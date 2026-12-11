// FUN_1403c1341 @ 1403c1341 size=38

void FUN_1403c1341(ulonglong *param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = 4;
  if (2 < *param_1) {
    lVar1 = *param_1 - 3;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403c1364. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_14058712c + *(int *)(&DAT_14058712c + lVar1 * 4)))
            (param_1,param_2,&DAT_14058712c + *(int *)(&DAT_14058712c + lVar1 * 4));
  return;
}


