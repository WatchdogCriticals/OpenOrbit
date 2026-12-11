// FUN_14020dd6a @ 14020dd6a size=167

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_14020dd6a(undefined8 param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong local_1018;
  longlong local_1010;
  longlong local_1008;
  undefined8 uStack_20;
  
  uStack_20 = 0x14020dd77;
  uVar1 = param_2 - (param_2 >> 1);
  uVar2 = 100000;
  if (param_2 < 100000) {
    uVar2 = param_2;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  if (uVar2 < 0x34) {
    FUN_14020e807(param_1,param_2,&local_1018,0x33,param_2 < 0x41);
  }
  else {
    FUN_14020e79b(&local_1018);
    FUN_14020e807(param_1,param_2,local_1008 * 0x50 + local_1010,local_1018 - local_1008,
                  param_2 < 0x41);
    FUN_14020e319(&local_1018);
  }
  return;
}


