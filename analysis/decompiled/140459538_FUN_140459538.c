// FUN_140459538 @ 140459538 size=116

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140459538(HKEY param_1)

{
  LSTATUS LVar1;
  LSTATUS LVar2;
  undefined4 extraout_var;
  undefined1 auStackY_48 [32];
  HKEY local_20;
  ulonglong local_18;
  
  local_18 = DAT_1405c9740 ^ (ulonglong)auStackY_48;
  local_20 = (HKEY)0x0;
  LVar1 = RegOpenKeyExW(param_1,L"Software\\Policies\\Microsoft\\Edge\\WebView2\\",0,0x20019,
                        &local_20);
  LVar2 = RegCloseKey(local_20);
  if (DAT_1405c9740 != (local_18 ^ (ulonglong)auStackY_48)) {
  }
  return CONCAT71((int7)(CONCAT44(extraout_var,LVar2) >> 8),LVar1 == 0);
}


