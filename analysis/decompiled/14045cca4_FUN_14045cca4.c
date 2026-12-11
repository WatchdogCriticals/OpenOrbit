// FUN_14045cca4 @ 14045cca4 size=71

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14045cca4(undefined8 param_1,undefined8 param_2)

{
  undefined1 auStack_58 [32];
  undefined1 local_38 [31];
  byte local_19;
  ulonglong local_18;
  
  local_18 = DAT_1405c9740 ^ (ulonglong)auStack_58;
  FUN_140469a10(local_38,param_2,0x20);
  local_19 = local_19 & 0x7f;
  FUN_14045ccf4(param_1,local_38);
}


