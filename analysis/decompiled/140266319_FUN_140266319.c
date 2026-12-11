// FUN_140266319 @ 140266319 size=618

void FUN_140266319(undefined8 *param_1)

{
  UINT UVar1;
  longlong *plVar2;
  code *pcVar3;
  BOOL BVar4;
  DWORD DVar5;
  undefined8 *wParam;
  longlong lVar6;
  ulonglong uVar7;
  HWND hWnd;
  undefined8 uVar8;
  undefined1 local_4e0 [200];
  longlong local_418;
  _NOTIFYICONDATAW local_410;
  undefined8 local_2e8;
  undefined1 local_2e0 [512];
  undefined4 local_e0;
  undefined8 local_dc;
  undefined8 uStack_d4;
  undefined8 local_cc;
  undefined8 uStack_c4;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined8 local_8c;
  undefined8 uStack_84;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  plVar2 = (longlong *)param_1[0x1c];
  FUN_140469a10(local_4e0,param_1 + 2,0xd0);
  if (*(longlong *)(local_418 + 0x10) != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_14056b890);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *(undefined8 *)(local_418 + 0x10) = 0xffffffffffffffff;
  hWnd = *(HWND *)(local_418 + 0x28);
  UVar1 = *(UINT *)(local_418 + 0x30);
  FUN_14046a0b0(local_410.szTip,0,0x100);
  FUN_14046a0b0(local_2e0,0,0x200);
  local_dc = 0;
  uStack_d4 = 0;
  local_cc = 0;
  uStack_c4 = 0;
  local_bc = 0;
  uStack_b4 = 0;
  local_ac = 0;
  uStack_a4 = 0;
  local_9c = 0;
  uStack_94 = 0;
  local_8c = 0;
  uStack_84 = 0;
  local_7c = 0;
  uStack_74 = 0;
  local_6c = 0;
  uStack_64 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_410.cbSize = 0x3d0;
  local_410.uFlags = 2;
  local_410.uCallbackMessage = 0;
  local_410.hIcon = (HICON)0x0;
  local_2e8 = 0;
  local_e0 = 0;
  local_5c = 0;
  local_48 = 0;
  if (plVar2 != (longlong *)0x0) {
    local_410.hIcon = (HICON)plVar2[2];
  }
  if (*(int *)(local_418 + 0x34) == 1) {
    local_410.uFlags = 0x22;
    local_410.uCallbackMessage = 0;
    local_58 = *(undefined8 *)(local_418 + 0x38);
    uStack_50 = *(undefined8 *)(local_418 + 0x40);
  }
  local_410.hWnd = hWnd;
  local_410.uID = UVar1;
  BVar4 = Shell_NotifyIconW(1,&local_410);
  if (BVar4 == 0) {
    DVar5 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_14056b848) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_14056b848;
    }
    hWnd = (HWND)((ulonglong)DVar5 << 0x20 | 2);
    uVar8 = 1;
    if (plVar2 != (longlong *)0x0) {
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_1403fc6c9(plVar2);
      }
    }
  }
  else {
    wParam = (undefined8 *)FUN_140361f10(0,8);
    if (wParam == (undefined8 *)0x0) {
      FUN_14046a644(8,8);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    *wParam = plVar2;
    uVar8 = 0;
    SendMessageW(hWnd,0x1774,(WPARAM)wParam,0);
  }
  *(longlong *)(local_418 + 0x10) = *(longlong *)(local_418 + 0x10) + 1;
  FUN_140225b7a(local_4e0);
  uVar7 = param_1[1];
  lVar6 = FUN_140266583(*param_1,uVar7,uVar8,hWnd);
  if (((uVar7 != 0 && lVar6 == 1) && (1 < ((uint)uVar7 & 3) - 2)) && ((uVar7 & 3) != 0)) {
    (**(code **)(uVar7 + 0x17))(uVar7 - 1);
  }
  FUN_140266e0e(*param_1,param_1[1]);
  return;
}


