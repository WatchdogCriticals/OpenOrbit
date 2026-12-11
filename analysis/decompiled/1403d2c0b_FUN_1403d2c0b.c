// FUN_1403d2c0b @ 1403d2c0b size=1141

void FUN_1403d2c0b(undefined8 *param_1,longlong *param_2,ulonglong param_3,ulonglong param_4,
                  int param_5,ulonglong param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  undefined1 auVar15 [16];
  char *pcVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined1 *lpMem;
  HANDLE hHeap;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  char *pcVar25;
  ulonglong uVar26;
  undefined2 uStack_c3;
  undefined1 local_c1;
  undefined8 local_78;
  undefined5 local_70;
  undefined3 uStack_6b;
  undefined5 uStack_68;
  uint3 local_63;
  undefined *local_60;
  undefined8 local_58;
  undefined **local_50;
  undefined1 *local_48;
  
  if (param_4 < param_3) {
    *param_1 = 0;
    return;
  }
  lVar22 = 0;
  if (param_4 <= param_6) {
    lVar22 = param_6 - param_4;
  }
  uVar24 = param_2[1];
  uVar20 = uVar24;
  if (param_4 < uVar24) {
    uVar20 = param_4;
  }
  if (uVar24 - uVar20 < 0x38) {
    param_2[2] = uVar24;
    local_50 = &local_60;
    local_60 = &DAT_1405640e2;
    local_58 = 0x22;
    local_48 = &LAB_1402fc805;
    FUN_140004220(&local_78,&DAT_1405647b8);
    pcVar16 = (char *)CONCAT35(uStack_6b,local_70);
    uVar24 = CONCAT53(uStack_68,uStack_6b);
    uVar20 = (ulonglong)local_63;
LAB_1403d2de4:
    lVar21 = (ulonglong)CONCAT12(local_c1,uStack_c3) * 0x10000 + 1;
    uVar19 = uVar20 << 0x28 | uVar24 >> 0x18;
    pcVar25 = (char *)(uVar24 << 0x28 | (ulonglong)pcVar16 & 0xffffffffff);
LAB_1403d2e09:
    pcVar16 = (char *)((ulonglong)((uint)pcVar16 & 0xffffff) |
                      (ulonglong)pcVar25 & 0xffffffffff000000);
LAB_1403d2e18:
    param_1[2] = lVar21;
    param_1[3] = local_78;
    param_1[4] = pcVar16;
    param_1[5] = uVar19;
  }
  else {
    lVar21 = *param_2;
    iVar9 = *(int *)(lVar21 + uVar20);
    uVar14 = *(ulonglong *)(lVar21 + 4 + uVar20);
    uVar5 = *(undefined2 *)(lVar21 + 0xc + uVar20);
    uVar6 = *(undefined2 *)(lVar21 + 0xe + uVar20);
    iVar10 = *(int *)(lVar21 + 0x10 + uVar20);
    iVar11 = *(int *)(lVar21 + 0x14 + uVar20);
    uVar7 = *(undefined2 *)(lVar21 + 0x18 + uVar20);
    uVar1 = *(undefined1 *)(lVar21 + 0x1a + uVar20);
    uVar12 = *(undefined4 *)(lVar21 + 0x1b + uVar20);
    uVar2 = *(undefined1 *)(lVar21 + 0x1f + uVar20);
    uVar8 = *(undefined2 *)(lVar21 + 0x20 + uVar20);
    uVar3 = *(undefined1 *)(lVar21 + 0x22 + uVar20);
    uVar13 = *(undefined4 *)(lVar21 + 0x23 + uVar20);
    uVar4 = *(undefined1 *)(lVar21 + 0x27 + uVar20);
    uVar17 = *(undefined8 *)(lVar21 + 0x28 + uVar20);
    uVar20 = *(ulonglong *)(lVar21 + 0x30 + uVar20);
    param_2[2] = param_4 + 0x38;
    if (iVar9 != 0x6064b50) {
      local_c1 = 0;
      uStack_c3 = 0;
      pcVar16 = "Invalid ZIP64 Central Directory End header";
      local_78 = 0xffffffffffffffff;
      uVar24 = 0x2a000000;
      uVar20 = 0;
      goto LAB_1403d2de4;
    }
    local_78 = 0xffffffffffffffff;
    lVar21 = 1;
    if (uVar14 < 0x28) {
      pcVar16 = "Low EOCD64 record size";
      uVar19 = 0x16;
LAB_1403d2d2e:
      pcVar25 = pcVar16;
      goto LAB_1403d2e09;
    }
    pcVar16 = "Inv";
    uVar19 = 0x23;
    if (0xfffffffffffffff3 < uVar14) goto LAB_1403d2d2e;
    pcVar25 = "Inv";
    if (uVar14 + 0xc != lVar22) goto LAB_1403d2e09;
    if (iVar11 != param_5) {
      uVar19 = 0x2f;
      pcVar16 = "Invalid EOCD64: inconsistency with Locator data";
LAB_1403d2f41:
      lVar21 = 1;
      local_78 = 0xffffffffffffffff;
      goto LAB_1403d2e18;
    }
    uVar19 = 0x26;
    pcVar16 = "Multi-disk ZIP files are not supported";
    if (iVar10 != 0) goto LAB_1403d2f41;
    uVar23 = CONCAT53(CONCAT14(uVar4,uVar13),CONCAT12(uVar3,uVar8));
    uVar26 = CONCAT53(CONCAT14(uVar2,uVar12),CONCAT12(uVar1,uVar7));
    if (uVar26 != uVar23) goto LAB_1403d2f41;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = uVar26;
    uVar19 = SUB168(auVar15 * ZEXT816(0x2e),0);
    uVar18 = uVar19 + uVar20;
    if (CARRY8(uVar19,uVar20)) {
      uVar18 = 0xffffffffffffffff;
    }
    if (SUB168(auVar15 * ZEXT816(0x2e),8) != 0) {
      uVar18 = 0xffffffffffffffff;
    }
    if (param_4 < uVar18) {
      uVar17 = 0;
      goto LAB_1403d2e2d;
    }
    if (uVar14 < 0x2d) {
      lpMem = (undefined1 *)0x0;
LAB_1403d3036:
      param_1[1] = lpMem;
      param_1[2] = uVar23;
      param_1[3] = uVar14;
      param_1[4] = uVar26;
      param_1[5] = uVar26;
      param_1[6] = uVar17;
      param_1[7] = uVar20;
      *(undefined4 *)(param_1 + 8) = 0;
      *(int *)((longlong)param_1 + 0x44) = param_5;
      param_1[9] = (ulonglong)CONCAT22(uVar6,uVar5);
      *param_1 = 1;
      param_1[10] = param_4;
      param_1[0xb] = param_4 - param_3;
      return;
    }
    uVar23 = uVar14 - 0x2c;
    FUN_1400012cd(&local_78);
    lpMem = (undefined1 *)FUN_140001321(&local_78);
    uVar19 = uVar24;
    if (param_4 + 0x38 < uVar24) {
      uVar19 = param_4 + 0x38;
    }
    if (uVar23 <= uVar24 - uVar19) {
      if (uVar23 == 1) {
        *lpMem = *(undefined1 *)(uVar19 + *param_2);
      }
      else {
        FUN_140469a10(lpMem,(undefined1 *)(uVar19 + *param_2),uVar23);
      }
      param_2[2] = param_4 + 0x38 + uVar23;
      goto LAB_1403d3036;
    }
    param_2[2] = uVar24;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
    param_1[3] = 0xffffffffffffffff;
    param_1[4] = "EOCD64 extensible data sector exceeds file boundary";
    param_1[5] = 0x33;
    *(undefined2 *)(param_1 + 2) = 1;
  }
  uVar17 = 2;
LAB_1403d2e2d:
  *param_1 = uVar17;
  return;
}


