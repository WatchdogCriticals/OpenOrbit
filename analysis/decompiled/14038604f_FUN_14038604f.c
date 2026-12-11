// FUN_14038604f @ 14038604f size=601

ulonglong FUN_14038604f(byte param_1,HWND param_2)

{
  undefined8 uVar1;
  char cVar2;
  LONG LVar3;
  bool bVar4;
  BOOL BVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  DWORD DVar10;
  HWND pHVar11;
  ulonglong uVar12;
  RECT *lpRect;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  byte bVar17;
  tagRECT local_98;
  uint local_7c;
  uint local_78;
  int local_74;
  HWND local_70;
  tagPOINT local_68;
  uint local_60;
  uint local_54;
  RECT local_50;
  
  local_98.left = 0;
  local_98.top = 0;
  local_98.right = 0;
  local_98.bottom = 0;
  local_68.x = 0;
  local_68.y = 0;
  BVar5 = ClientToScreen(param_2,&local_68);
  if ((BVar5 != 0) && (BVar5 = GetClientRect(param_2,&local_98), BVar5 != 0)) {
    local_98.top = local_98.top + local_68.y;
    uVar13 = local_98.right + local_68.x;
    iVar16 = local_98.left + local_68.x;
    uVar15 = local_68.y + local_98.bottom;
    uVar1._4_4_ = uVar13;
    uVar1._0_4_ = local_98.top;
    local_98.right = uVar13;
    pHVar11 = GetActiveWindow();
    if (param_2 != pHVar11) goto LAB_1403860d1;
    bVar4 = (param_1 & 1) != 0;
    if (bVar4) {
      local_70 = (HWND)(ulonglong)uVar13;
      local_50.left = iVar16;
      local_50._4_8_ = uVar1;
      local_50.bottom = uVar15;
    }
    else {
      local_70 = pHVar11;
    }
    uVar13 = (uint)bVar4;
    local_98.left = 0;
    local_98.top = 0;
    local_98.right = 0;
    local_98.bottom = 0;
    local_54 = uVar13;
    BVar5 = GetClipCursor(&local_98);
    LVar3 = local_98.right;
    if (BVar5 == 0) goto LAB_140386247;
    local_74 = local_98.left;
    local_78 = local_98.bottom;
    local_7c = local_98.top;
    _local_60 = uVar1;
    iVar6 = GetSystemMetrics(0x4c);
    uVar7 = GetSystemMetrics(0x4d);
    iVar8 = GetSystemMetrics(0x4e);
    iVar9 = GetSystemMetrics(0x4f);
    if ((((iVar6 == local_74) && (uVar7 == local_7c)) && (iVar8 + iVar6 == LVar3)) &&
       (bVar17 = (byte)(iVar9 + uVar7), iVar9 + uVar7 == local_78)) {
      uVar14 = 0;
      uVar7 = local_7c;
      uVar15 = local_78;
    }
    else {
      uVar7 = (uint)(local_60 != local_7c);
      bVar17 = (uint)local_70 != LVar3;
      uVar15 = (uint)(local_78 != uVar15);
      uVar14 = 1;
    }
    if ((uVar13 & uVar14) == 0) {
      if (uVar14 == 0 && uVar13 == 0) goto LAB_1403860d1;
    }
    else if (((bVar17 | (byte)uVar15 | local_74 != iVar16 | (byte)uVar7) & 1) == 0)
    goto LAB_1403860d1;
    lpRect = (RECT *)0x0;
    if (bVar4) {
      lpRect = &local_50;
    }
    BVar5 = ClipCursor(lpRect);
    if (BVar5 != 0) {
LAB_1403860d1:
      cVar2 = DAT_1405cbc04;
      if ((param_1 & 4) == 0) {
        LOCK();
        DAT_1405cbc04 = false;
        UNLOCK();
        if (cVar2 == '\0') {
          DAT_1405cbc04 = 0;
          return 0;
        }
        uVar13 = 1;
      }
      else {
        bVar4 = (bool)((param_1 & 2) >> 1);
        LOCK();
        UNLOCK();
        if (bVar4 == (DAT_1405cbc04 != '\0')) {
          DAT_1405cbc04 = bVar4;
          return 0;
        }
        uVar13 = (uint)((param_1 & 2) == 0);
        DAT_1405cbc04 = bVar4;
      }
      ShowCursor(uVar13);
      return 0;
    }
  }
LAB_140386247:
  DVar10 = GetLastError();
  uVar13 = DVar10 & 0xffff | 0x80070000;
  if ((int)DVar10 < 1) {
    uVar13 = DVar10;
  }
  uVar15 = 0x535f4f4b;
  if (uVar13 != 0) {
    uVar15 = uVar13;
  }
  if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140574ab8) {
    PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140574ab8;
  }
  uVar12 = 0;
  if (uVar15 != 0x535f4f4b) {
    uVar12 = (ulonglong)uVar15;
  }
  return uVar12 << 0x20 | 2;
}


