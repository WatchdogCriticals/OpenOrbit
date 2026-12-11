// FUN_14004b48d @ 14004b48d size=80

void FUN_14004b48d(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  longlong lVar1;
  
  lVar1 = DAT_1405cbcc8;
  if (DAT_1405cbcc8 == 0) {
    lVar1 = FUN_14047f8e0();
  }
  if ((short)lVar1 < 0) {
    UNRECOVERED_JUMPTABLE = FUN_14004b67b;
  }
  else {
    UNRECOVERED_JUMPTABLE = FUN_14004b4dd;
  }
  PTR_FUN_1405c91b8 = UNRECOVERED_JUMPTABLE;
                    /* WARNING: Could not recover jumptable at 0x00014004b4d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}


