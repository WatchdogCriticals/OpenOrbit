// FUN_14026763c @ 14026763c size=899

void FUN_14026763c(undefined8 *param_1)

{
  UINT UVar1;
  longlong lVar2;
  HWND hWnd;
  code *pcVar3;
  BOOL BVar4;
  DWORD DVar5;
  WCHAR *pWVar6;
  longlong *wParam;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 local_518;
  longlong local_510;
  ulonglong local_508;
  longlong local_500;
  longlong local_4f8;
  undefined2 local_4f0;
  undefined4 local_4e8;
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
  
  uVar10 = param_1[0x1c];
  lVar7 = param_1[0x1d];
  lVar2 = param_1[0x1e];
  FUN_140469a10(local_4e0,param_1 + 2,0xd0);
  if (*(longlong *)(local_418 + 0x10) != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1404e4160);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *(undefined8 *)(local_418 + 0x10) = 0xffffffffffffffff;
  hWnd = *(HWND *)(local_418 + 0x28);
  UVar1 = *(UINT *)(local_418 + 0x30);
  pWVar6 = local_410.szTip;
  FUN_14046a0b0(pWVar6,0,0x100);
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
  local_410.uFlags = 4;
  local_410.uCallbackMessage = 0;
  local_410.hIcon = (HICON)0x0;
  local_2e8 = 0;
  local_e0 = 0;
  local_5c = 0;
  local_48 = 0;
  local_410.hWnd = hWnd;
  local_410.uID = UVar1;
  if (uVar10 == 0xffffffffffffffff) {
    BVar4 = Shell_NotifyIconW(1,&local_410);
    if (BVar4 == 0) goto LAB_140267840;
    lVar11 = -1;
  }
  else {
    local_4f8 = lVar7 + lVar2;
    local_4f0 = 0;
    local_4e8 = 1;
    local_500 = lVar7;
    FUN_140057947(&local_518);
    uVar12 = 0x80;
    if (local_508 < 0x80) {
      uVar12 = local_508;
    }
    if (local_508 != 0) {
      uVar8 = 0;
      do {
        local_410.szTip[uVar8] = *(WCHAR *)(local_510 + uVar8 * 2);
        uVar8 = uVar8 + 1;
      } while (uVar12 != uVar8);
    }
    FUN_1400011d8(local_518,local_510,2,2);
    BVar4 = Shell_NotifyIconW(1,&local_410);
    if (BVar4 == 0) {
LAB_140267840:
      DVar5 = GetLastError();
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_14053f0d8) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_14053f0d8;
      }
      uVar12 = (ulonglong)DVar5 << 0x20 | 2;
      uVar9 = 1;
      if (uVar10 != 0xffffffffffffffff) {
        FUN_1400011d8(uVar10,lVar7,1,1);
      }
      goto LAB_140267918;
    }
    if (lVar2 < 0) {
      uVar9 = 0;
LAB_140267810:
      FUN_14046a627(uVar9,lVar2);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    if (lVar2 == 0) {
      pWVar6 = (WCHAR *)0x1;
      lVar11 = 0;
    }
    else {
      pWVar6 = (WCHAR *)FUN_140361f10(0,lVar2);
      if (pWVar6 == (WCHAR *)0x0) {
        uVar9 = 1;
        goto LAB_140267810;
      }
      FUN_140469a10(pWVar6,lVar7,lVar2);
      lVar11 = lVar2;
    }
    FUN_1400011d8(uVar10,lVar7,1,1);
    lVar7 = lVar2;
  }
  wParam = (longlong *)FUN_140361f10(0,0x18);
  if (wParam == (longlong *)0x0) {
    FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *wParam = lVar11;
  wParam[1] = (longlong)pWVar6;
  wParam[2] = lVar7;
  uVar9 = 0;
  SendMessageW(hWnd,0x1776,(WPARAM)wParam,0);
  uVar12 = uVar10;
LAB_140267918:
  *(longlong *)(local_418 + 0x10) = *(longlong *)(local_418 + 0x10) + 1;
  FUN_140225b7a(local_4e0);
  uVar10 = param_1[1];
  lVar7 = FUN_140266583(*param_1,uVar10,uVar9,uVar12);
  if (((uVar10 != 0 && lVar7 == 1) && (1 < ((uint)uVar10 & 3) - 2)) && ((uVar10 & 3) != 0)) {
    (**(code **)(uVar10 + 0x17))(uVar10 - 1);
  }
  FUN_140266e0e(*param_1,param_1[1]);
  return;
}


