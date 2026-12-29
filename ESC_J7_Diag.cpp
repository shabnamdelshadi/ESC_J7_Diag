#include "ESC_J7_Diag.h"//Delshadi
#include "MSG_ESC_J7_Diag.h"
#include "ArrayTools.h"
#include "OtherHeader\ESC_J7_Diag_OH.h"
#include "UsefulMethods.h"
#include <string>
#include <cstdlib>

ESC_J7_Diag::ESC_J7_Diag(void)
{
}
ESC_J7_Diag::~ESC_J7_Diag(void)
{
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
bool ESC_J7_Diag::YAWTMUCalbration(CommandAdorner* Command)
{     
    byte response[255] = {};
		byte start [2]={0x10,0x03};
		if ((OBDii.Send_Receive(sizeof(start), start, response, sizeof(response)) == null) || (response[0] == 0x7F))
		    return false;
		if (!OBDii.Security_Pass(Command, 1))
				{
						Manager.BreakFlag = true;
						Command->State.IsFaulty = true;
						return false;
				} 
    byte frame1 [4]={0x31,0x01 ,0xF1,0x06};	
		if ((OBDii.Send_Receive(sizeof(frame1), frame1, response, sizeof(response)) == null) || (response[0] == 0x7F))
						return false;					
		byte frame2 [4]={0x31,0x03 ,0xF1,0x06};	
		if ((OBDii.Send_Receive(sizeof(frame2), frame2, response, sizeof(response)) == null) || (response[0] == 0x7F))
						return false;		
		if (response [4]==1)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Success, Yes, true))
			return false;
		}
		else if (response [4]==2)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_OperationFailed, Yes, true))
			return false;
		}	
		else if (response [4]==3)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Processing, Yes, true))
			return false;		
		}	
		else 
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Unknown, Yes, true))
			return false;
		}					
    return true;
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
bool ESC_J7_Diag::SASCalibration(CommandAdorner* Command)
{
 
    byte response[255] = {};
		byte start [2]={0x10,0x03};
		if ((OBDii.Send_Receive(sizeof(start), start, response, sizeof(response)) == null) || (response[0] == 0x7F))
		    return false;
		if (!OBDii.Security_Pass(Command, 1))
				{
						Manager.BreakFlag = true;
						Command->State.IsFaulty = true;
						return false;
				} 
    byte frame1 [4]={0x31,0x01 ,0xF1,0x05};	
		if ((OBDii.Send_Receive(sizeof(frame1), frame1, response, sizeof(response)) == null) || (response[0] == 0x7F))
						return false;					
		byte frame2 [4]={0x31,0x03 ,0xF1,0x05};	
		if ((OBDii.Send_Receive(sizeof(frame2), frame2, response, sizeof(response)) == null) || (response[0] == 0x7F))
						return false;		
		if (response [4]==1)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Success, Yes, true))
			return false;
		}
		else if (response [4]==2)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_OperationFailed, Yes, true))
			return false;
		}	
		else if (response [4]==3)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Processing, Yes, true))
			return false;		
		}	
		else 
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Unknown, Yes, true))
			return false;
		}					
    return true;

}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
bool ESC_J7_Diag::Calibmastercylinder(CommandAdorner* Command)
{

    byte response[255] = {};
		byte start [2]={0x10,0x03};
		if ((OBDii.Send_Receive(sizeof(start), start, response, sizeof(response)) == null) || (response[0] == 0x7F))
		    return false;
		if (!OBDii.Security_Pass(Command, 1))
				{
						Manager.BreakFlag = true;
						Command->State.IsFaulty = true;
						return false;
				} 
    byte frame1 [4]={0x31,0x01 ,0xF1,0x07};	
		if ((OBDii.Send_Receive(sizeof(frame1), frame1, response, sizeof(response)) == null) || (response[0] == 0x7F))
						return false;					
		byte frame2 [4]={0x31,0x03 ,0xF1,0x07};	
		if ((OBDii.Send_Receive(sizeof(frame2), frame2, response, sizeof(response)) == null) || (response[0] == 0x7F))
						return false;		
		if (response [4]==1)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Success, Yes, true))
			return false;
		}
		else if (response [4]==2)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_OperationFailed, Yes, true))
			return false;
		}	
		else if (response [4]==3)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Processing, Yes, true))
			return false;		
		}	
		else 
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Unknown, Yes, true))
			return false;
		}					
    return true;
}
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
bool ESC_J7_Diag::WriteVariableCode(CommandAdorner* Command)
{
	 byte response [255]={};
	 byte start [2]={0x10,0x03};
	 if ((OBDii.Send_Receive(sizeof(start), start, response, sizeof(response)) == null) || (response[0] == 0x7F))
	 return false;
	 if (!OBDii.Security_Pass(Command, 1))
	 {
			Manager.BreakFlag = true;
			Command->State.IsFaulty = true;
			return false;
	 } 
		
		byte input[1] = {};
		for (u8 i = 0; i < 1; i++)
			{
					char MSG[30]={};
					sprintf(MSG, "Enter byte %d (00-FF)", i + 1);
					input[i] = GetHexDataDialog(MSG, 0, 0xFF);
			}
  	byte write[4]={0x2E ,0xFD ,0x06 ,input[0] };
	  if ((OBDii.Send_Receive(sizeof(write), write, response, sizeof(response)) == null) || (response[0] == 0x7F))
 	    	return false;
	  return true;

}
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
bool ESC_J7_Diag::Enteringthepadchangingmode(CommandAdorner* Command)
{
    byte response[255] = {};
		byte start [2]={0x10,0x03};
		if ((OBDii.Send_Receive(sizeof(start), start, response, sizeof(response)) == null) || (response[0] == 0x7F))
		    return false;
		if (!OBDii.Security_Pass(Command, 1))
				{
						Manager.BreakFlag = true;
						Command->State.IsFaulty = true;
						return false;
				} 
    byte frame1 [4]={0x31,0x01 ,0xC2,0x0D};	
		if ((OBDii.Send_Receive(sizeof(frame1), frame1, response, sizeof(response)) == null) || (response[0] == 0x7F))
						return false;					
				
		if (response [4]==1)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Success, Yes, true))
			return false;
		}		
		else 
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_OperationFailed, Yes, true))
			return false;
		}					
    return true;
}
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
bool ESC_J7_Diag::Exitingthepadchangingmode(CommandAdorner* Command)
{
   byte response[255] = {};
		byte start [2]={0x10,0x03};
		if ((OBDii.Send_Receive(sizeof(start), start, response, sizeof(response)) == null) || (response[0] == 0x7F))
		    return false;
		if (!OBDii.Security_Pass(Command, 1))
				{
						Manager.BreakFlag = true;
						Command->State.IsFaulty = true;
						return false;
				} 
    byte frame1 [4]={0x31,0x01 ,0xC2,0x0E};	
		if ((OBDii.Send_Receive(sizeof(frame1), frame1, response, sizeof(response)) == null) || (response[0] == 0x7F))
						return false;					
				
		if (response [4]==1)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Success, Yes, true))
			return false;
		}		
		else 
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_OperationFailed, Yes, true))
			return false;
		}					
    return true;
}
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
bool ESC_J7_Diag::Releasingrightbrakecaliper(CommandAdorner* Command)
{
    byte response[255] = {};
		byte start [2]={0x10,0x03};
		if ((OBDii.Send_Receive(sizeof(start), start, response, sizeof(response)) == null) || (response[0] == 0x7F))
		    return false;
		if (!OBDii.Security_Pass(Command, 1))
				{
						Manager.BreakFlag = true;
						Command->State.IsFaulty = true;
						return false;
				} 
    byte frame1 [4]={0x31,0x01 ,0x05,0x09};	
		if ((OBDii.Send_Receive(sizeof(frame1), frame1, response, sizeof(response)) == null) || (response[0] == 0x7F))
						return false;					
				
		if (response [4]==1)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Success, Yes, true))
			return false;
		}		
		else 
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_OperationFailed, Yes, true))
			return false;
		}					
    return true;
}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
bool ESC_J7_Diag::Releasingleftbrakecaliper(CommandAdorner* Command)
{
    byte response[255] = {};
		byte start [2]={0x10,0x03};
		if ((OBDii.Send_Receive(sizeof(start), start, response, sizeof(response)) == null) || (response[0] == 0x7F))
		    return false;
		if (!OBDii.Security_Pass(Command, 1))
				{
						Manager.BreakFlag = true;
						Command->State.IsFaulty = true;
						return false;
				} 
    byte frame1 [4]={0x31,0x01 ,0x05,0x08};	
		if ((OBDii.Send_Receive(sizeof(frame1), frame1, response, sizeof(response)) == null) || (response[0] == 0x7F))
						return false;					
				
		if (response [4]==1)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Success, Yes, true))
			return false;
		}		
		else 
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_OperationFailed, Yes, true))
			return false;
		}					
    return true;
}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
bool ESC_J7_Diag::Rightcalipersticking(CommandAdorner* Command)
{
    byte response[255] = {};
		byte start [2]={0x10,0x03};
		if ((OBDii.Send_Receive(sizeof(start), start, response, sizeof(response)) == null) || (response[0] == 0x7F))
		    return false;
		if (!OBDii.Security_Pass(Command, 1))
				{
						Manager.BreakFlag = true;
						Command->State.IsFaulty = true;
						return false;
				} 
    byte frame1 [4]={0x31,0x01 ,0x05,0x07};	
		if ((OBDii.Send_Receive(sizeof(frame1), frame1, response, sizeof(response)) == null) || (response[0] == 0x7F))
						return false;					
				
		if (response [4]==1)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Success, Yes, true))
			return false;
		}		
		else 
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_OperationFailed, Yes, true))
			return false;
		}					
    return true;
}
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
bool ESC_J7_Diag::Leftcalipersticking(CommandAdorner* Command)
{
    byte response[255] = {};
		byte start [2]={0x10,0x03};
		if ((OBDii.Send_Receive(sizeof(start), start, response, sizeof(response)) == null) || (response[0] == 0x7F))
		    return false;
		if (!OBDii.Security_Pass(Command, 1))
				{
						Manager.BreakFlag = true;
						Command->State.IsFaulty = true;
						return false;
				} 
    byte frame1 [4]={0x31,0x01 ,0x05,0x06};	
		if ((OBDii.Send_Receive(sizeof(frame1), frame1, response, sizeof(response)) == null) || (response[0] == 0x7F))
						return false;					
				
		if (response [4]==1)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Success, Yes, true))
			return false;
		}		
		else 
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_OperationFailed, Yes, true))
			return false;
		}					
    return true;
}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
bool ESC_J7_Diag::DefinitionBrakePadCalipers(CommandAdorner* Command)
{
    byte response[255] = {};
		byte start [2]={0x10,0x03};
		if ((OBDii.Send_Receive(sizeof(start), start, response, sizeof(response)) == null) || (response[0] == 0x7F))
		    return false;
		if (!OBDii.Security_Pass(Command, 1))
				{
						Manager.BreakFlag = true;
						Command->State.IsFaulty = true;
						return false;
				} 
    byte frame1 [4]={0x31,0x01 ,0x05,0x03};	
		if ((OBDii.Send_Receive(sizeof(frame1), frame1, response, sizeof(response)) == null) || (response[0] == 0x7F))
						return false;					
				
		if (response [4]==1)
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_Success, Yes, true))
			return false;
		}		
		else 
		{
			if(!OnShowMessage_Messages(ESC_J7_Diag_OperationFailed, Yes, true))
			return false;
		}					
    return true;
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////