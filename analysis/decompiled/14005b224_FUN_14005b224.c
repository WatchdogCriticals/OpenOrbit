// FUN_14005b224 @ 14005b224 size=824

void FUN_14005b224(HWND param_1,int param_2,longlong param_3)

{
  uint uVar1;
  code *pcVar2;
  BOOL BVar3;
  UINT UVar4;
  HDC pHVar5;
  HBRUSH pHVar6;
  LPCWSTR lpchText;
  ulonglong uVar7;
  COLORREF color;
  tagRECT local_c8;
  tagRECT local_b8;
  RECT local_a8;
  tagMENUITEMINFOW local_98;
  
  if (param_2 - 0x85U < 2) {
    local_98.cbSize = 0x30;
    local_98.fMask = 0;
    local_98.fType = 0;
    local_98.fState = 0;
    local_98.wID = 0;
    local_98.hSubMenu = (HMENU)0x0;
    local_98.hbmpChecked = (HBITMAP)0x0;
    local_98.hbmpUnchecked = (HBITMAP)((ulonglong)local_98.hbmpUnchecked._4_4_ << 0x20);
    GetMenuBarInfo(param_1,-3,0,(PMENUBARINFO)&local_98);
    local_c8.left = 0;
    local_c8.top = 0;
    local_c8.right = 0;
    local_c8.bottom = 0;
    GetClientRect(param_1,&local_c8);
    MapWindowPoints(param_1,(HWND)0x0,(LPPOINT)&local_c8,2);
    local_b8.left = 0;
    local_b8.top = 0;
    local_b8.right = 0;
    local_b8.bottom = 0;
    GetWindowRect(param_1,&local_b8);
    OffsetRect(&local_c8,-local_b8.left,-local_b8.top);
    local_a8.left = local_c8.left;
    local_a8.right = local_c8.right;
    local_a8.bottom = local_c8.top;
    local_a8.top = local_c8.top + -1;
    pHVar5 = GetWindowDC(param_1);
    pHVar6 = (HBRUSH)FUN_14005b55c();
    FillRect(pHVar5,&local_a8,pHVar6);
    ReleaseDC(param_1,pHVar5);
    return;
  }
  if (param_2 == 0x91) {
    local_98.cbSize = 0x30;
    local_98.fMask = 0;
    local_98.fType = 0;
    local_98.fState = 0;
    local_98.wID = 0;
    local_98.hSubMenu = (HMENU)0x0;
    local_98.hbmpChecked = (HBITMAP)0x0;
    local_98.hbmpUnchecked = (HBITMAP)((ulonglong)local_98.hbmpUnchecked._4_4_ << 0x20);
    GetMenuBarInfo(param_1,-3,0,(PMENUBARINFO)&local_98);
    local_b8.left = 0;
    local_b8.top = 0;
    local_b8.right = 0;
    local_b8.bottom = 0;
    GetWindowRect(param_1,&local_b8);
    local_a8.left = local_98.fMask;
    local_a8.top = local_98.fType;
    local_a8.right = local_98.fState;
    local_a8.bottom = local_98.wID;
    OffsetRect(&local_a8,-local_b8.left,-local_b8.top);
    local_a8.top = local_a8.top - 1;
    local_c8.top = local_a8.top;
    local_c8.left = local_a8.left;
    local_c8.bottom = local_a8.bottom;
    local_c8.right = local_a8.right;
    pHVar5 = *(HDC *)(param_3 + 8);
    pHVar6 = (HBRUSH)FUN_14005b55c();
    FillRect(pHVar5,&local_c8,pHVar6);
    return;
  }
  if (param_2 != 0x92) {
    return;
  }
  local_98.dwTypeData = (LPWSTR)0x0;
  local_98.cch = 0;
  local_98._68_4_ = 0;
  local_98.hbmpUnchecked = (HBITMAP)0x0;
  local_98.dwItemData = 0;
  local_98.hSubMenu = (HMENU)0x0;
  local_98.hbmpChecked = (HBITMAP)0x0;
  local_98.fType = 0;
  local_98.fState = 0;
  local_98.wID = 0;
  local_98._20_4_ = 0;
  local_98.hbmpItem = (HBITMAP)0x0;
  local_98.cbSize = 0x50;
  local_98.fMask = 0x40;
  BVar3 = GetMenuItemInfoW(*(HMENU *)(param_3 + 0x40),*(UINT *)(param_3 + 0x58),1,&local_98);
  if (BVar3 == 0) {
    return;
  }
  uVar7 = (ulonglong)(local_98.cch + 1);
  UVar4 = local_98.cch + 1;
  local_98.cch = UVar4;
  if (UVar4 == 0) {
    uVar7 = 0;
    lpchText = (LPCWSTR)0x2;
  }
  else {
    lpchText = (LPCWSTR)FUN_140361f10(8,uVar7 * 2);
    if (lpchText == (LPCWSTR)0x0) {
      FUN_14046a627(2,uVar7 * 2);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
  local_98.dwTypeData = lpchText;
  BVar3 = GetMenuItemInfoW(*(HMENU *)(param_3 + 0x40),*(UINT *)(param_3 + 0x58),1,&local_98);
  if (BVar3 == 0) goto LAB_14005b511;
  UVar4 = local_98.cch;
  uVar1 = *(uint *)(param_3 + 0x10);
  if ((uVar1 & 0x41) == 0) {
    if ((uVar1 & 6) != 0) goto LAB_14005b4b2;
    color = 0xffffff;
LAB_14005b4b8:
    pHVar6 = (HBRUSH)FUN_14005b55c();
  }
  else {
    if ((uVar1 & 6) != 0) {
LAB_14005b4b2:
      color = 0x6d6d6d;
      goto LAB_14005b4b8;
    }
    color = 0xffffff;
    pHVar6 = (HBRUSH)FUN_14005b5c7();
  }
  FillRect(*(HDC *)(param_3 + 0x48),(RECT *)(param_3 + 0x28),pHVar6);
  SetBkMode(*(HDC *)(param_3 + 0x48),0);
  SetTextColor(*(HDC *)(param_3 + 0x48),color);
  DrawTextW(*(HDC *)(param_3 + 0x48),lpchText,UVar4,(RECT *)(param_3 + 0x28),
            (uVar1 & 0x100) << 0xc | 0x25);
LAB_14005b511:
  FUN_1400011d8(uVar7,lpchText,2,2);
  return;
}


