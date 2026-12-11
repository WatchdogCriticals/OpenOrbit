// FUN_1404595ad @ 1404595ad size=690

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1404595ad(HKEY param_1,wchar_t *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  LSTATUS LVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  size_t sVar7;
  LPCWSTR lpSubKey;
  char in_stack_00000048;
  undefined1 auStackY_108 [32];
  HKEY local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong local_60;
  
  local_60 = DAT_1405c9740 ^ (ulonglong)auStackY_108;
  local_88 = 0;
  local_98 = 0;
  uStack_90 = 0;
  FUN_140458aa0(&local_98);
  FUN_140458e8c(&local_98);
  local_a8 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  FUN_140458aa0();
  local_68 = 0;
  local_78 = 0;
  uStack_70 = 0;
  FUN_140458aa0(&local_78);
  iVar2 = FUN_140456eeb(0,&local_78);
  if (iVar2 < 0) {
    FUN_140458c66(&local_b8);
  }
  else {
    uVar5 = FUN_140458dd2(&local_78);
    lVar6 = FUN_140465930(uVar5,0x5c);
    if (lVar6 == 0) {
      lVar6 = FUN_140458dd2(&local_78);
    }
    FUN_140458bb6(&local_b8,lVar6 + 2);
  }
  thunk_FUN_140458ab8(&local_78);
  local_c0 = (HKEY)0x0;
  if ((param_2 == (wchar_t *)0x0) || (*param_2 == L'\0')) {
    uVar4 = 0;
  }
  else {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    sVar7 = wcslen(param_2);
    FUN_140458afe(&local_78,sVar7 + 0x2a);
    FUN_140458caa(&local_78,L"Software\\Policies\\Microsoft\\Edge\\WebView2\\");
    FUN_140458caa(&local_78,param_2);
    lpSubKey = (LPCWSTR)FUN_140458dd2(&local_78);
    uVar4 = 0;
    LVar3 = RegOpenKeyExW(param_1,lpSubKey,0,1,&local_c0);
    thunk_FUN_140458ab8(&local_78);
    if (LVar3 == 0) {
      uVar5 = FUN_140458dd2(&local_98);
      cVar1 = FUN_140459860(local_c0,uVar5,param_3,param_4);
      uVar4 = 1;
      if (cVar1 == '\0') {
        uVar5 = FUN_140458dd2(&local_b8);
        uVar4 = FUN_140459860(local_c0,uVar5,param_3,param_4);
        if (in_stack_00000048 == '\0' && (char)uVar4 == '\0') {
          uVar4 = FUN_140459860(local_c0,&DAT_1405b6cd8,param_3,param_4);
        }
      }
      RegCloseKey(local_c0);
    }
  }
  thunk_FUN_140458ab8(&local_b8);
  thunk_FUN_140458ab8(&local_98);
  if (DAT_1405c9740 != (local_60 ^ (ulonglong)auStackY_108)) {
  }
  return uVar4;
}


