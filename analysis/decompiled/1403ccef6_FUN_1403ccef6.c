// FUN_1403ccef6 @ 1403ccef6 size=153

void FUN_1403ccef6(longlong *param_1)

{
  longlong lVar1;
  
  if ((short)param_1[0x17] != 2) {
    lVar1 = *param_1;
    *param_1 = 0;
                    /* WARNING: Could not recover jumptable at 0x0001403ccf3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_1405872f8 + *(int *)(&DAT_1405872f8 + lVar1 * 4)))();
    return;
  }
  if (param_1[4] != -1) {
    FUN_1400011d8(param_1[4],param_1[5],1,1);
  }
  if ((short)param_1[0x17] != 2) {
    FUN_1403c60ad(param_1 + 7);
  }
  FUN_1403cf870(*param_1,param_1[1]);
  return;
}


