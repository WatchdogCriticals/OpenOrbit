// FUN_140459860 @ 140459860 size=397

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_140459860(HKEY param_1,LPCWSTR param_2,undefined8 *param_3,undefined8 param_4,uint *param_5,
             longlong param_6,undefined8 param_7,undefined1 *param_8)

{
  char cVar1;
  LSTATUS LVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined1 auStackY_88 [32];
  DWORD local_50;
  int local_4c;
  ulonglong local_48;
  
  local_48 = DAT_1405c9740 ^ (ulonglong)auStackY_88;
  if (param_6 == 0) {
    if (param_5 == (uint *)0x0) {
      if (DAT_1405c9740 != (local_48 ^ (ulonglong)auStackY_88)) {
      }
      uVar3 = FUN_1404599ee(param_1,param_2,param_3,param_4);
      return uVar3;
    }
    local_4c = 0;
    local_50 = 4;
    LVar2 = RegGetValueW(param_1,(LPCWSTR)0x0,param_2,0x10,(LPDWORD)0x0,&local_4c,&local_50);
    if (LVar2 == 0) {
LAB_1404599c5:
      bVar4 = local_4c == 1;
    }
    else {
      cVar1 = FUN_1404599ee(param_1,param_2,param_3,param_4);
      if (cVar1 == '\0') goto LAB_140459964;
      if ((wchar_t *)*param_3 != (wchar_t *)0x0) {
        local_4c = _wtoi((wchar_t *)*param_3);
        goto LAB_1404599c5;
      }
      bVar4 = false;
    }
    *param_5 = (uint)bVar4;
    uVar3 = 1;
    if (param_8 != (undefined1 *)0x0) {
      *param_8 = 1;
    }
  }
  else {
    cVar1 = FUN_1404599ee(param_1,param_2,param_3,param_4);
    if ((cVar1 != '\0') && (cVar1 = FUN_140458d8e(param_4), cVar1 == '\0')) {
      FUN_140459480(param_6,*param_3,param_7);
      uVar3 = 1;
      goto LAB_140459966;
    }
LAB_140459964:
    uVar3 = 0;
  }
LAB_140459966:
  if (DAT_1405c9740 != (local_48 ^ (ulonglong)auStackY_88)) {
  }
  return uVar3;
}


