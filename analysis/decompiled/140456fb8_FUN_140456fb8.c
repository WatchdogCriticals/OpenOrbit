// FUN_140456fb8 @ 140456fb8 size=451

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_140456fb8(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  LPCWSTR lpOutputString;
  undefined1 auStack_68 [32];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong local_28;
  
  local_28 = DAT_1405c9740 ^ (ulonglong)auStack_68;
  FUN_140458b22(param_2,0x104);
  FUN_140458bb6(param_2,param_1);
  puVar3 = (ushort *)FUN_140458dd2(param_2);
  uVar4 = FUN_140458d8a(param_2);
  if (uVar4 < 3) {
LAB_14045703c:
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_140458aa0(&local_48);
    iVar2 = FUN_140456eeb(0,&local_48);
    if (iVar2 < 0) {
      OutputDebugStringA("WebView2: Failed to find the app exe path.\n");
    }
    else {
      uVar5 = FUN_140458d8a(&local_48);
      uVar6 = FUN_140458dd2(&local_48);
      FUN_140458be8(param_2,uVar6,uVar5);
      uVar5 = FUN_140458dd2(&local_48);
      lVar7 = FUN_140465930(uVar5,0x5c);
      if (lVar7 != 0) {
        lVar8 = FUN_140458dd2(&local_48);
        uVar5 = FUN_140458dd2(&local_48);
        FUN_140458be8(param_2,uVar5,(lVar7 - lVar8) + 2 >> 1);
        FUN_140458caa(param_2,param_1);
        thunk_FUN_140458ab8(&local_48);
        goto LAB_1404570ef;
      }
      iVar2 = -0x7fffbffb;
    }
    thunk_FUN_140458ab8(&local_48);
  }
  else {
    if (puVar3[1] == 0x3a) {
      if ((puVar3[2] != 0x5c) || (0x19 < (ushort)((*puVar3 & 0xffdf) - 0x41))) goto LAB_14045703c;
    }
    else if ((puVar3[1] != 0x5c) || (*puVar3 != 0x5c)) goto LAB_14045703c;
LAB_1404570ef:
    cVar1 = FUN_140456e38(param_2);
    iVar2 = 0;
    if (cVar1 == '\0') {
      OutputDebugStringA("WebView2: Failed to find the WebView2 client dll at: ");
      lpOutputString = (LPCWSTR)FUN_140458dd2(param_2);
      OutputDebugStringW(lpOutputString);
      OutputDebugStringA("\n");
      iVar2 = -0x7ff8fffe;
    }
  }
  if (DAT_1405c9740 != (local_28 ^ (ulonglong)auStack_68)) {
  }
  return iVar2;
}


