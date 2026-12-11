// FUN_1404599ee @ 1404599ee size=204

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1404599ee(HKEY param_1,LPCWSTR param_2,undefined8 *param_3,undefined8 param_4)

{
  LSTATUS LVar1;
  undefined8 uVar2;
  undefined1 auStackY_278 [32];
  DWORD local_23c;
  undefined1 local_238 [520];
  ulonglong local_30;
  
  local_30 = DAT_1405c9740 ^ (ulonglong)auStackY_278;
  FUN_14046a0b0(local_238,0,0x208);
  local_23c = 0x208;
  LVar1 = RegGetValueW(param_1,(LPCWSTR)0x0,param_2,2,(LPDWORD)0x0,local_238,&local_23c);
  if (LVar1 == 0) {
    FUN_140458bb6(param_4,local_238);
    uVar2 = FUN_140458dd2(param_4);
    *param_3 = uVar2;
  }
  if (DAT_1405c9740 != (local_30 ^ (ulonglong)auStackY_278)) {
  }
  return LVar1 == 0;
}


