// FUN_140324281 @ 140324281 size=1308

void FUN_140324281(undefined8 *param_1,longlong param_2)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  longlong lVar5;
  ushort uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined *puVar16;
  undefined8 uVar17;
  ulonglong *puVar18;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulonglong local_68;
  undefined8 *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  FUN_14032485e(&local_58);
  if (local_48 != 0) {
    lVar5 = CONCAT44(uStack_4c,uStack_50);
    lVar9 = *(longlong *)(param_2 + 8);
    lVar12 = *(longlong *)(param_2 + 0x10);
    uVar8 = 0;
LAB_1403242d2:
    uVar6 = *(ushort *)(lVar5 + uVar8 * 4);
    if ((0x2a < (ulonglong)uVar6) || ((0x60001000000U >> ((ulonglong)uVar6 & 0x3f) & 1) == 0))
    goto LAB_1403242e4;
LAB_14032431a:
    uVar14 = uVar8 + 1;
    if (uVar14 < local_48) {
      do {
        uVar6 = *(ushort *)(lVar5 + uVar14 * 4);
        if ((0x2a < (ulonglong)uVar6) || ((0x60001000000U >> ((ulonglong)uVar6 & 0x3f) & 1) == 0)) {
          if (lVar12 != 0) {
            lVar13 = 0;
            do {
              if ((*(ushort *)(lVar9 + lVar13) == uVar6) &&
                 ((uVar6 != 0x2b ||
                  (*(short *)(lVar9 + 2 + lVar13) == *(short *)(lVar5 + 2 + uVar14 * 4)))))
              goto LAB_140324335;
              lVar13 = lVar13 + 4;
            } while (lVar12 * 4 != lVar13);
          }
          *(undefined4 *)(lVar5 + uVar8 * 4) = *(undefined4 *)(lVar5 + uVar14 * 4);
          uVar8 = uVar8 + 1;
        }
LAB_140324335:
        uVar14 = uVar14 + 1;
      } while (uVar14 != local_48);
    }
    local_48 = uVar8;
LAB_140324383:
    uVar8 = local_48;
    if (1 < local_48) {
      if (local_48 >> 0x20 == 0) {
        uVar14 = local_48 * 8;
        local_60 = param_1;
        lVar9 = FUN_140361f10(0,uVar14);
        if (lVar9 == 0) {
          uVar15 = 4;
          goto LAB_1403244f2;
        }
        iVar2 = *(int *)(param_2 + 0x224);
        lVar12 = 8;
        uVar14 = 0;
        do {
          uVar10 = uVar14;
          uVar6 = FUN_1403031bd(*(undefined2 *)(lVar5 + uVar10 * 4),
                                *(undefined2 *)(lVar5 + 2 + uVar10 * 4));
          uVar7 = ((uint)uVar6 | iVar2 << 0x10) * 0x1001 + 0x7ed55d16;
          uVar7 = uVar7 >> 0x13 ^ uVar7 ^ 0xc761c23c;
          uVar7 = (uVar7 * 0x4200 + 0xaccf6200 ^ uVar7 * 0x21 + 0xe9f8cc1d) * 9 + 0xfd7046c5;
          *(uint *)(lVar9 + uVar10 * 8) = uVar7 >> 0x10 ^ uVar7 ^ 0xb55a4f09;
          *(int *)(lVar9 + 4 + uVar10 * 8) = (int)uVar10;
          uVar14 = uVar10 + 1;
          lVar12 = lVar12 + -8;
        } while (uVar8 != uVar14);
        if (uVar10 < 0x14) {
          lVar12 = -lVar12;
          lVar13 = lVar9;
          do {
            lVar13 = lVar13 + 8;
            FUN_14030f34a(lVar9,lVar13);
            lVar12 = lVar12 + -8;
          } while (lVar12 != 0);
        }
        else {
          FUN_14030d48c(lVar9,uVar14);
        }
        uVar10 = 0;
        do {
          if (uVar10 == uVar14) {
            puVar16 = &DAT_14054fcc0;
            uVar8 = uVar14;
            goto LAB_140324782;
          }
          uVar1 = uVar10 + 1;
          uVar11 = uVar10;
          do {
            uVar7 = *(uint *)(lVar9 + 4 + uVar11 * 8);
            uVar11 = (ulonglong)uVar7;
          } while (uVar11 < uVar10);
          *(uint *)(lVar9 + 4 + uVar10 * 8) = uVar7;
          if (uVar8 <= uVar11) {
            puVar16 = &DAT_14054fcc0;
LAB_14032477f:
            uVar14 = uVar11;
LAB_140324782:
            FUN_14046c139(uVar14,uVar8,puVar16);
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          uVar3 = *(undefined4 *)(lVar5 + uVar10 * 4);
          *(undefined4 *)(lVar5 + uVar10 * 4) = *(undefined4 *)(lVar5 + uVar11 * 4);
          *(undefined4 *)(lVar5 + uVar11 * 4) = uVar3;
          uVar10 = uVar1;
        } while (uVar1 != uVar8);
        uVar15 = 4;
        uVar17 = 8;
        param_1 = local_60;
      }
      else {
        uVar14 = local_48 * 0x10;
        if (0x7ffffffffffffff8 < uVar14 || local_48 >> 0x3c != 0) {
          uVar15 = 0;
LAB_1403244f2:
          FUN_14046a627(uVar15,uVar14);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        lVar9 = FUN_140361f10(0,uVar14);
        if (lVar9 == 0) {
          uVar15 = 8;
          goto LAB_1403244f2;
        }
        iVar2 = *(int *)(param_2 + 0x224);
        puVar18 = (ulonglong *)(lVar9 + 8);
        uVar14 = 0;
        do {
          uVar6 = FUN_1403031bd(*(undefined2 *)(lVar5 + uVar14 * 4),
                                *(undefined2 *)(lVar5 + 2 + uVar14 * 4));
          uVar7 = ((uint)uVar6 | iVar2 << 0x10) * 0x1001 + 0x7ed55d16;
          uVar7 = uVar7 >> 0x13 ^ uVar7 ^ 0xc761c23c;
          uVar7 = (uVar7 * 0x4200 + 0xaccf6200 ^ uVar7 * 0x21 + 0xe9f8cc1d) * 9 + 0xfd7046c5;
          *(uint *)(puVar18 + -1) = uVar7 >> 0x10 ^ uVar7 ^ 0xb55a4f09;
          *puVar18 = uVar14;
          uVar14 = uVar14 + 1;
          puVar18 = puVar18 + 2;
        } while (uVar8 != uVar14);
        FUN_14030c9e2(lVar9,uVar14);
        uVar10 = 0;
        do {
          if (uVar10 == uVar14) {
            puVar16 = &DAT_14054fca8;
            uVar8 = uVar14;
            goto LAB_140324782;
          }
          uVar1 = uVar10 + 1;
          uVar11 = uVar10;
          do {
            uVar11 = *(ulonglong *)(lVar9 + 8 + uVar11 * 0x10);
          } while (uVar11 < uVar10);
          *(ulonglong *)(lVar9 + 8 + uVar10 * 0x10) = uVar11;
          if (uVar8 <= uVar11) {
            puVar16 = &DAT_14054fca8;
            goto LAB_14032477f;
          }
          uVar3 = *(undefined4 *)(lVar5 + uVar10 * 4);
          *(undefined4 *)(lVar5 + uVar10 * 4) = *(undefined4 *)(lVar5 + uVar11 * 4);
          *(undefined4 *)(lVar5 + uVar11 * 4) = uVar3;
          uVar10 = uVar1;
        } while (uVar1 != uVar8);
        uVar15 = 8;
        uVar17 = 0x10;
      }
      FUN_1400011d8(uVar8,lVar9,uVar15,uVar17);
    }
  }
  local_68 = local_48;
  local_78 = local_58;
  uStack_74 = uStack_54;
  uStack_70 = uStack_50;
  uStack_6c = uStack_4c;
  uVar15 = *(undefined8 *)(param_2 + 8);
  uVar8 = *(ulonglong *)(param_2 + 0x10);
  if (CONCAT44(uStack_54,local_58) - local_48 < uVar8) {
    FUN_14046c962(&local_78,local_48,uVar8,2,4);
  }
  else {
    uVar14 = local_48;
    if (uVar8 == 0) goto LAB_140324660;
  }
  uVar14 = local_68;
  FUN_140469a10(local_68 * 4 + CONCAT44(uStack_6c,uStack_70),uVar15,uVar8 * 4);
LAB_140324660:
  lVar9 = uVar14 + uVar8;
  local_68 = lVar9;
  if (*(longlong *)(param_2 + 0x138) != -1) {
    if (lVar9 == CONCAT44(uStack_74,local_78)) {
      FUN_14031d808(&local_78);
    }
    *(undefined2 *)(CONCAT44(uStack_6c,uStack_70) + lVar9 * 4) = 0x2a;
    local_68 = lVar9 + 1;
  }
  uVar8 = local_68;
  if (*(longlong *)(param_2 + 0x1b0) != -2) {
    if (local_68 == CONCAT44(uStack_74,local_78)) {
      FUN_14031d808(&local_78);
    }
    *(undefined2 *)(CONCAT44(uStack_6c,uStack_70) + uVar8 * 4) = 0x29;
    local_68 = uVar8 + 1;
  }
  uVar8 = local_68;
  if (*(longlong *)(param_2 + 0xa8) != -1) {
    if (local_68 == CONCAT44(uStack_74,local_78)) {
      FUN_14031d808(&local_78);
    }
    *(undefined2 *)(CONCAT44(uStack_6c,uStack_70) + uVar8 * 4) = 0x18;
    local_68 = uVar8 + 1;
  }
  param_1[2] = local_68;
  *param_1 = CONCAT44(uStack_74,local_78);
  param_1[1] = CONCAT44(uStack_6c,uStack_70);
  return;
LAB_1403242e4:
  if (lVar12 != 0) {
    lVar13 = 0;
    do {
      if ((*(ushort *)(lVar9 + lVar13) == uVar6) &&
         ((uVar6 != 0x2b || (*(short *)(lVar9 + 2 + lVar13) == *(short *)(lVar5 + 2 + uVar8 * 4)))))
      goto LAB_14032431a;
      lVar13 = lVar13 + 4;
    } while (lVar12 * 4 != lVar13);
  }
  uVar8 = uVar8 + 1;
  if (uVar8 == local_48) goto LAB_140324383;
  goto LAB_1403242d2;
}


