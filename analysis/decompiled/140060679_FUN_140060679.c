// FUN_140060679 @ 140060679 size=1096

void FUN_140060679(ulonglong *param_1,longlong param_2)

{
  LPCWSTR pWVar1;
  WCHAR WVar2;
  undefined8 *puVar3;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong *puVar8;
  BOOL BVar9;
  UINT UVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  byte bVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  bool bVar19;
  uint uVar20;
  ulonglong uVar21;
  byte bVar22;
  byte bVar23;
  LPCWSTR pWVar24;
  LPWSTR pWVar25;
  longlong local_c0;
  longlong local_b8;
  ulonglong local_b0;
  LPCWSTR local_a8;
  ulonglong local_a0;
  ulonglong *local_98;
  tagMENUITEMINFOW local_90;
  
  if (*(longlong *)(param_2 + 0x20) != 0) {
    puVar3 = *(undefined8 **)(param_2 + 0x18);
    uVar21 = *(ulonglong *)(param_2 + 0xd0);
    if (uVar21 == 0) {
      uVar21 = (ulonglong)*(uint *)(param_2 + 0xe0);
    }
    local_90.dwTypeData = (LPCWSTR)0x0;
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
    local_90.hbmpItem = (HBITMAP)0x0;
    local_90.cbSize = 0x50;
    local_90.fMask = 0x40;
    BVar9 = GetMenuItemInfoW((HMENU)*puVar3,(UINT)uVar21,0,&local_90);
    if (BVar9 != 0) {
      uVar14 = (ulonglong)(local_90.cch + 1);
      UVar10 = local_90.cch + 1;
      local_90.cch = UVar10;
      if (UVar10 == 0) {
        uVar14 = 0;
        pWVar24 = (LPCWSTR)0x2;
      }
      else {
        uVar18 = uVar14 * 2;
        pWVar24 = (LPCWSTR)FUN_140361f10(0,uVar18);
        if (pWVar24 == (LPCWSTR)0x0) {
          uVar15 = 2;
          goto LAB_1400609f6;
        }
      }
      local_90.dwTypeData = pWVar24;
      BVar9 = GetMenuItemInfoW((HMENU)*puVar3,(UINT)uVar21,0,&local_90);
      pWVar25 = local_90.dwTypeData;
      if (BVar9 != 0) {
        local_a8 = pWVar24;
        local_a0 = uVar14;
        local_98 = param_1;
        iVar11 = lstrlenW(local_90.dwTypeData);
        uVar21 = (ulonglong)iVar11;
        local_c0 = 0;
        local_b8 = 1;
        local_b0 = 0;
        if (iVar11 != 0) {
          FUN_14047ca14(&local_c0,0,uVar21 - (uVar21 >> 1),1,1);
        }
        pWVar1 = pWVar25 + uVar21;
        bVar19 = false;
        do {
          puVar8 = local_98;
          uVar14 = local_a0;
          pWVar24 = local_a8;
          uVar18 = local_b0;
          lVar7 = local_b8;
          lVar6 = local_c0;
          if (bVar19) {
            uVar20 = (uint)param_1;
          }
          else {
            if (pWVar25 == pWVar1) goto LAB_140060949;
            uVar20 = (uint)(ushort)*pWVar25;
            pWVar25 = pWVar25 + 1;
          }
          if ((uVar20 & 0xf800) == 0xd800) {
            if ((uVar20 & 0xffff) < 0xdc00) {
              if (pWVar25 == pWVar1) {
                bVar19 = false;
                pWVar25 = pWVar1;
              }
              else {
                WVar2 = *pWVar25;
                pWVar25 = pWVar25 + 1;
                bVar19 = true;
                if (0xfbff < (ushort)(WVar2 + L'\x2000')) {
                  uVar20 = (uVar20 & 0x3ff) * 0x400 + ((ushort)WVar2 & 0x3ff) + 0x10000;
                  goto LAB_1400607e3;
                }
                param_1 = (ulonglong *)(ulonglong)(ushort)WVar2;
              }
            }
            else {
              bVar19 = false;
            }
            uVar21 = 3;
            uVar20 = 0xfffd;
LAB_140060862:
            bVar5 = false;
          }
          else {
            uVar20 = uVar20 & 0xffff;
LAB_1400607e3:
            if (0x7f < uVar20) {
              if (uVar20 < 0x800) {
                uVar21 = 2;
              }
              else {
                uVar21 = 4 - (ulonglong)(uVar20 < 0x10000);
              }
              bVar19 = false;
              goto LAB_140060862;
            }
            uVar21 = 1;
            bVar5 = true;
            bVar19 = false;
          }
          if (local_c0 - local_b0 < uVar21) {
            FUN_14047ca14(&local_c0,local_b0,uVar21,1,1);
          }
          if (bVar5) {
            *(byte *)(local_b8 + uVar18) = (byte)uVar20;
          }
          else {
            bVar23 = (byte)uVar20 & 0x3f | 0x80;
            bVar16 = (byte)(uVar20 >> 6);
            if (uVar20 < 0x800) {
              *(byte *)(local_b8 + uVar18) = bVar16 | 0xc0;
              *(byte *)(local_b8 + 1 + uVar18) = bVar23;
            }
            else {
              bVar16 = bVar16 & 0x3f | 0x80;
              bVar22 = (byte)(uVar20 >> 0xc);
              if (uVar20 < 0x10000) {
                *(byte *)(local_b8 + uVar18) = bVar22 | 0xe0;
                *(byte *)(local_b8 + 1 + uVar18) = bVar16;
                *(byte *)(local_b8 + 2 + uVar18) = bVar23;
              }
              else {
                *(byte *)(local_b8 + uVar18) = (byte)(uVar20 >> 0x12) | 0xf0;
                *(byte *)(local_b8 + 1 + uVar18) = bVar22 & 0x3f | 0x80;
                *(byte *)(local_b8 + 2 + uVar18) = bVar16;
                *(byte *)(local_b8 + 3 + uVar18) = bVar23;
              }
            }
          }
          local_b0 = uVar21 + uVar18;
        } while( true );
      }
      *param_1 = 0xffffffffffffffff;
      goto LAB_140060a64;
    }
  }
  *param_1 = 0xffffffffffffffff;
  return;
LAB_140060949:
  uVar21 = 0;
  do {
    while( true ) {
      uVar13 = lVar7 + uVar21;
      if (uVar18 - uVar21 < 0x10) {
        if (uVar18 == uVar21) goto LAB_1400609ec;
        uVar17 = 0;
        while (*(char *)(uVar13 + uVar17) != '\t') {
          uVar17 = uVar17 + 1;
          if (uVar18 - uVar21 == uVar17) goto LAB_1400609ec;
        }
      }
      else {
        uVar12 = FUN_140017b30(9);
        uVar17 = uVar13;
        if ((uVar12 & 1) == 0) goto LAB_1400609ec;
      }
      uVar13 = uVar17 + uVar21 + 1;
      uVar17 = uVar17 + uVar21;
      uVar21 = uVar13;
      if (uVar17 < uVar18) break;
      if (uVar18 < uVar13) goto LAB_1400609ec;
    }
  } while ((*(char *)(lVar7 + uVar17) != '\t') && (uVar13 <= uVar18));
  if (*(char *)(lVar7 + uVar17) == '\t') {
    uVar18 = uVar17;
  }
LAB_1400609ec:
  if ((longlong)uVar18 < 0) {
    uVar15 = 0;
LAB_1400609f6:
    FUN_14046a627(uVar15,uVar18);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if (uVar18 == 0) {
    uVar13 = 1;
    uVar21 = 0;
  }
  else {
    uVar13 = FUN_140361f10(0,uVar18);
    if (uVar13 == 0) {
      uVar15 = 1;
      goto LAB_1400609f6;
    }
    FUN_140469a10(uVar13,lVar7,uVar18);
    uVar21 = uVar18;
  }
  *puVar8 = uVar21;
  puVar8[1] = uVar13;
  puVar8[2] = uVar18;
  FUN_1400011d8(lVar6,lVar7,1,1);
LAB_140060a64:
  FUN_1400011d8(uVar14,pWVar24,2,2);
  return;
}


