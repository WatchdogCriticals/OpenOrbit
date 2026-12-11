// FUN_14045c3a0 @ 14045c3a0 size=125

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14045c3a0(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined1 auStack_448 [32];
  undefined1 local_428 [64];
  undefined1 local_3e8 [960];
  ulonglong local_28;
  
  local_28 = DAT_1405c9740 ^ (ulonglong)auStack_448;
  FUN_14045b490(local_3e8,param_3);
  FUN_14045c004(local_428,param_1,1);
  FUN_14045b3c0(local_3e8,*(undefined4 *)(param_3 + 0xf0),local_428);
  FUN_14045b524(param_2,1,local_428);
}


