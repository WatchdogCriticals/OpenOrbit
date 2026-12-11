// FUN_14046b510 @ 14046b510 size=356

bool FUN_14046b510(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  longlong lVar1;
  code *pcVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  undefined **ppuVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint uVar17;
  bool bVar18;
  
  lVar15 = *(longlong *)(param_1 + 0x170);
  if (*(int *)(param_1 + 0x2d8) == 0xff) {
    uVar17 = (int)lVar15 - 1;
    iVar5 = 7;
    do {
      iVar6 = iVar5;
      iVar5 = iVar6 + 1;
    } while (uVar17 >> ((byte)iVar5 & 0x1f) != 0);
    iVar6 = iVar6 + -7;
    *(int *)(param_1 + 0x2d8) = iVar6;
    bVar4 = (byte)iVar6 & 0x1f;
    uVar9 = 1 << bVar4;
    lVar8 = 0;
    uVar10 = 0;
    do {
      if (uVar17 < uVar10) break;
      lVar12 = lVar8 + -1;
      do {
        if (0xf < lVar12 + 2U) {
          ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404afab8;
          uVar13 = 0x10;
          goto LAB_14046b642;
        }
        lVar8 = lVar12 + 1;
        lVar1 = lVar12 * 4;
        lVar12 = lVar8;
      } while (*(uint *)(param_1 + 0x280 + lVar1) < uVar10);
      uVar3 = uVar10 >> bVar4;
      uVar13 = (ulonglong)uVar3;
      if (0xff < uVar3) {
        ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404afad0;
        goto LAB_14046b661;
      }
      *(char *)(param_1 + 0x178 + uVar13) = (char)lVar8;
      bVar18 = CARRY4(uVar10,uVar9);
      uVar10 = uVar10 + uVar9;
    } while (!bVar18);
  }
  uVar16 = lVar15 - param_2;
  if (param_3 <= uVar16) {
    uVar13 = param_2 >> (*(byte *)(param_1 + 0x2d8) & 0x3f);
    if (0xff < uVar13) {
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404afa88;
LAB_14046b661:
      uVar7 = 0x100;
LAB_14046b647:
      FUN_14046c139(uVar13,uVar7,ppuVar11);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar14 = (ulonglong)*(byte *)(param_1 + 0x178 + uVar13);
    uVar13 = 0xf;
    if (0xf < uVar14) {
      uVar13 = uVar14;
    }
    lVar15 = uVar14 - 1;
    do {
      if (lVar15 - uVar13 == -1) {
        uVar13 = uVar13 + 1;
        ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404afaa0;
LAB_14046b642:
        uVar7 = 0x10;
        goto LAB_14046b647;
      }
      lVar8 = lVar15 + 1;
      lVar12 = lVar15 * 4;
      lVar15 = lVar8;
    } while (*(uint *)(param_1 + 0x280 + lVar12) <= (uint)param_2);
    *(longlong *)(param_1 + 0x2b8) = lVar8;
    *(ulonglong *)(param_1 + 0x2c0) = param_2 - *(uint *)(param_1 + 0x278 + lVar8 * 4);
    *(ulonglong *)(param_1 + 0x2c8) = param_3;
    *(undefined8 *)(param_1 + 0x2d0) = 0;
  }
  return param_3 <= uVar16;
}


