#ifndef __ESC_J7_DIAG_H
#define __ESC_J7_DIAG_H

#include "rayanmessage.h"
#include "Algorithm.h"

class ESC_J7_Diag : public BaseAlgorithm
{
public:
	virtual bool InternalSwitchCase(CommandAdorner* Command);
	const static u16 Class_ID;
	ESC_J7_Diag(void);
	~ESC_J7_Diag(void);
  
  bool YAWTMUCalbration(CommandAdorner* Command);
  bool SASCalibration (CommandAdorner* Command);
  bool Calibmastercylinder(CommandAdorner* Command);
  bool WriteVariableCode(CommandAdorner* Command);

  bool Enteringthepadchangingmode(CommandAdorner* Command);
  bool Exitingthepadchangingmode (CommandAdorner* Command);
  bool Releasingrightbrakecaliper(CommandAdorner* Command);
  bool Releasingleftbrakecaliper(CommandAdorner* Command);

  bool Rightcalipersticking (CommandAdorner* Command);
  bool Leftcalipersticking(CommandAdorner* Command);
  bool DefinitionBrakePadCalipers(CommandAdorner* Command);
private:
bool delay_exitsuported(u32 delay, char* msg, bool show_timer);	
};
#endif //__ESC_J7_Diag_H
