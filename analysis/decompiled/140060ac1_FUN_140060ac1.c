// FUN_140060ac1 @ 140060ac1 size=126

bool FUN_140060ac1(longlong param_1)

{
  BOOL BVar1;
  ulonglong uVar2;
  bool bVar3;
  tagMENUITEMINFOW local_58;
  
  if (*(longlong *)(param_1 + 0x20) == 0) {
    bVar3 = false;
  }
  else {
    local_58.dwTypeData = (LPWSTR)0x0;
    local_58.cch = 0;
    local_58._68_4_ = 0;
    local_58.hbmpUnchecked = (HBITMAP)0x0;
    local_58.dwItemData = 0;
    local_58.hSubMenu = (HMENU)0x0;
    local_58.hbmpChecked = (HBITMAP)0x0;
    local_58.fType = 0;
    local_58.fState = 0;
    local_58.wID = 0;
    local_58._20_4_ = 0;
    local_58.hbmpItem = (HBITMAP)0x0;
    local_58.cbSize = 0x50;
    local_58.fMask = 1;
    uVar2 = *(ulonglong *)(param_1 + 0xd0);
    if (uVar2 == 0) {
      uVar2 = (ulonglong)*(uint *)(param_1 + 0xe0);
    }
    BVar1 = GetMenuItemInfoW((HMENU)**(undefined8 **)(param_1 + 0x18),(UINT)uVar2,0,&local_58);
    bVar3 = BVar1 != 0;
  }
  return bVar3;
}


