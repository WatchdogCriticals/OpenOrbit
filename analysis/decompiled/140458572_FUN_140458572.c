// FUN_140458572 @ 140458572 size=508

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_140458572(LPCWSTR param_1,char param_2,uint param_3,longlong param_4,undefined8 param_5)

{
  char cVar1;
  LSTATUS LVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  wchar_t *lpValueName;
  undefined1 auStackY_298 [32];
  HKEY local_268;
  DWORD local_25c;
  undefined8 local_258;
  undefined8 uStack_250;
  WCHAR local_248 [260];
  ulonglong local_40;
  
  local_40 = DAT_1405c9740 ^ (ulonglong)auStackY_298;
  uVar3 = 0;
  FUN_14046a0b0(local_248,0,0x208);
  local_25c = 0x208;
  local_268 = (HKEY)0x0;
  LVar2 = RegOpenKeyExW((HKEY)(-0x7ffffffe - (ulonglong)(param_3 & 0xff)),param_1,0,0x20219,
                        &local_268);
  if (LVar2 == 0) {
    lpValueName = L"EBWebView";
    if (param_2 != '\0') {
      lpValueName = L"location";
    }
    LVar2 = RegQueryValueExW(local_268,lpValueName,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)local_248,
                             &local_25c);
    if ((LVar2 == 0) && (2 < local_25c)) {
      FUN_140458bb6(param_5,local_248);
      LVar2 = 0;
      if (param_2 != '\0') {
        local_25c = 0x208;
        LVar2 = RegQueryValueExW(local_268,L"pv",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)local_248,
                                 &local_25c);
        if ((LVar2 == 0) && (2 < local_25c)) {
          FUN_140458caa(param_5,&DAT_1405b646a);
          FUN_140458caa(param_5,local_248);
          LVar2 = 0;
        }
      }
    }
    RegCloseKey(local_268);
    uVar3 = 0;
    if ((LVar2 == 0) && (2 < local_25c)) {
      uVar4 = FUN_140458dd2(param_5);
      lVar5 = FUN_140465930(uVar4,0x5c);
      if (lVar5 != 0) {
        local_258 = 0;
        uStack_250 = 0;
        cVar1 = FUN_140458480(lVar5 + 2);
        if (cVar1 != '\0') {
          if (param_4 != 0) {
            FUN_140458bb6(param_4,lVar5 + 2);
          }
          uVar3 = FUN_14045876f(&local_258,param_5);
          goto LAB_1404585f4;
        }
      }
      uVar3 = 0;
    }
  }
LAB_1404585f4:
  if (DAT_1405c9740 != (local_40 ^ (ulonglong)auStackY_298)) {
  }
  return uVar3;
}


