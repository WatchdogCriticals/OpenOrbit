// FUN_14045bc10 @ 14045bc10 size=124

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14045bc10(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auStack_78 [32];
  undefined8 local_58 [4];
  undefined8 local_38;
  ulonglong local_18;
  
  local_18 = DAT_1405c9740 ^ (ulonglong)auStack_78;
  FUN_14046a0b0(local_58,0,0x40);
  local_58[0] = *param_2;
  local_38 = param_2[1];
  FUN_14045c07c(local_58);
  FUN_14045bc9c(local_58);
  FUN_14045c07c(local_58);
  *param_1 = local_58[0];
  param_1[1] = local_38;
}


