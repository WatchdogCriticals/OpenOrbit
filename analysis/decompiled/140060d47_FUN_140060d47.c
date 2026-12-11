// FUN_140060d47 @ 140060d47 size=242

void FUN_140060d47(ulonglong *param_1,HBITMAP param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  MENUITEMINFOW local_90;
  
  uVar3 = FUN_14005f41e(param_2);
  local_90.hbmpItem = (HBITMAP)0x0;
  if ((uVar3 & 1) != 0) {
    local_90.hbmpItem = param_2;
  }
  local_90.dwTypeData = (LPWSTR)0x0;
  local_90.cch = 0;
  local_90._68_4_ = 0;
  local_90.hbmpUnchecked = (HBITMAP)0x0;
  local_90.dwItemData = 0;
  local_90.hSubMenu = (HMENU)0x0;
  local_90.hbmpChecked = (HBITMAP)0x0;
  local_90.fType = 0;
  local_90.fState = 0;
  local_90.wID = 0;
  local_90._20_4_ = 0;
  local_90.cbSize = 0x50;
  local_90.fMask = 0x80;
  uVar1 = param_1[3];
  uVar2 = param_1[4];
  if (uVar2 != 0) {
    uVar5 = param_1[0x1a];
    if (uVar5 == 0) {
      uVar5 = (ulonglong)(uint)param_1[0x1c];
    }
    lVar4 = 0;
    do {
      SetMenuItemInfoW(*(HMENU *)(uVar1 + lVar4),(UINT)uVar5,0,&local_90);
      lVar4 = lVar4 + 0x10;
    } while (uVar2 * 0x10 != lVar4);
  }
  if ((*param_1 != 0) && ((HGDIOBJ)param_1[1] != (HGDIOBJ)0x0)) {
    DeleteObject((HGDIOBJ)param_1[1]);
  }
  *param_1 = uVar3;
  param_1[1] = (ulonglong)param_2;
  FUN_140057cdf(uVar1,uVar2);
  return;
}


