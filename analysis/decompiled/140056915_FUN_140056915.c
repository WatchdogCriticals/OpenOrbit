// FUN_140056915 @ 140056915 size=364

void FUN_140056915(longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong local_d8;
  longlong local_d0;
  undefined8 local_c8;
  LPWSTR local_c0;
  longlong local_b0;
  undefined1 local_a8 [8];
  undefined8 local_a0;
  longlong *plStack_98;
  HMENU local_90;
  HBITMAP pHStack_88;
  HBITMAP local_80;
  ULONG_PTR UStack_78;
  LPWSTR local_70;
  undefined8 uStack_68;
  HBITMAP local_60;
  undefined1 local_58 [24];
  
  local_d8 = param_2;
  local_d0 = param_3;
  if (param_4 == 0) {
    local_a0 = (undefined1 *)(param_3 + param_2);
    plStack_98 = (longlong *)((ulonglong)plStack_98 & 0xffffffffffff0000);
    local_90 = (HMENU)CONCAT44(local_90._4_4_,1);
    local_a8 = (undefined1  [8])param_2;
    FUN_140057947(&local_c8,local_a8);
  }
  else {
    plStack_98 = &local_b0;
    local_a8 = (undefined1  [8])&local_d8;
    local_a0 = &LAB_1402fc805;
    local_90 = (HMENU)FUN_140056ac4;
    local_b0 = param_4;
    FUN_140004220(local_58,&DAT_1404e1e08);
    FUN_1400578f8(&local_c8,local_58);
  }
  uStack_68._0_4_ = 0;
  uStack_68._4_4_ = 0;
  local_80 = (HBITMAP)0x0;
  UStack_78 = 0;
  local_90 = (HMENU)0x0;
  pHStack_88 = (HBITMAP)0x0;
  local_a0._0_4_ = 0;
  local_a0._4_4_ = 0;
  plStack_98 = (longlong *)0x0;
  local_60 = (HBITMAP)0x0;
  local_a8._0_4_ = 0x50;
  local_a8._4_4_ = 0x40;
  local_70 = local_c0;
  lVar1 = *(longlong *)(param_1 + 0x18);
  lVar2 = *(longlong *)(param_1 + 0x20);
  if (lVar2 != 0) {
    uVar4 = *(ulonglong *)(param_1 + 0xd0);
    if (uVar4 == 0) {
      uVar4 = (ulonglong)*(uint *)(param_1 + 0xe0);
    }
    lVar3 = 0;
    do {
      SetMenuItemInfoW(*(HMENU *)(lVar1 + lVar3),(UINT)uVar4,0,(LPCMENUITEMINFOW)local_a8);
      lVar3 = lVar3 + 0x10;
    } while (lVar2 * 0x10 != lVar3);
  }
  FUN_140057cdf(lVar1,lVar2);
  FUN_1400011d8(local_c8,local_c0,2,2);
  return;
}


