using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using USILogicLayer.Protocol;
using Extensions.ByteArrayExtensions;
using DataAccessLayer;
using System.Threading;
using System.IO;
using Extensions.Loggers;
using USILogicLayer.Algorithms.Algorithm_Forms;
using System.Diagnostics;
using USILogicLayer.Algorithms;


namespace USILogicLayer.Algorithms
{
    public class ESC_J7_Diag : Algorithm
    {
        public ESC_J7_Diag(RayanDataModelDataSet.ECURow ECU, LogicManager logicManager)
                                                                            : base(ECU, logicManager)
        {
            Messages["ESC_J7_Diag_Canceled", Language.English] = "Operation canceled by user.";
            Messages["ESC_J7_Diag_Canceled", Language.Farsi] = "عملیات توسط کاربر لغو شد";

            Messages["ESC_J7_Diag_EnterDate", Language.English] = " EnterDate ";
            Messages["ESC_J7_Diag_EnterDate", Language.Farsi] = " تاریخ را وارد کنید ";

            Messages["ESC_J7_Diag_ECU_done", Language.English] = " Operation done ";
            Messages["ESC_J7_Diag_ECU_done", Language.Farsi] = " مقادیر وارد شده به درستی ثبت شد ";

            Messages["ESC_J7_Diag_OperationFailed", Language.English] = " Operation failed! ";
            Messages["ESC_J7_Diag_OperationFailed", Language.Farsi] = " عملیات با موفقیت انجام نشد! ";

            Messages["ESC_J7_Diag_tryagain", Language.English] = "Try again later";
            Messages["ESC_J7_Diag_tryagain", Language.Farsi] = "در فرصتی دیگر دوباره تلاش نمایید";

            Messages["ESC_J7_Diag_tryagain1", Language.English] = " The engine must be off and the ignition on. If you do not have sufficient information, refrain from doing this.";
            Messages["ESC_J7_Diag_tryagain1", Language.Farsi] = " موتور خاموش و سوییچ باز باشد. در صورت نداشتن اطلاعات کافی از انجام این کار خودداری کنید";

            Messages["ESC_J7_Diag_tryagain2", Language.English] = " Perform the operation only when the ECU is raw (unlocked). Otherwise, the check engine light may turn on. The engine must be off and the ignition on.";
            Messages["ESC_J7_Diag_tryagain2", Language.Farsi] = " تنها در صورتی عملیات را انجام دهید که ای‌سی‌یو خام باشد. در غیر این صورت ممکن است چراغ چک روشن شود. موتور خاموش و سوییچ باز باشد";

            Messages["ESC_J7_Diag_Canceled", Language.English] = "Operation canceled by user.";
            Messages["ESC_J7_Diag_Canceled", Language.Farsi] = "عملیات توسط کاربر لغو شد";

            Messages["ESC_J7_Diag_Unknown", Language.English] = "Unknown";
            Messages["ESC_J7_Diag_Unknown", Language.Farsi] = "نامشخص";

            Messages["ESC_J7_Diag_Success", Language.English] = "Success";
            Messages["ESC_J7_Diag_Success", Language.Farsi] = "موفق";

            Messages["ESC_J7_Diag_Processing", Language.English] = "Processing";
            Messages["ESC_J7_Diag_Processing", Language.Farsi] = "پردازش";
        }
    }
}