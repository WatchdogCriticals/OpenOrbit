// FUN_14020e109 @ 14020e109 size=528

void FUN_14020e109(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  code *pcVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 local_88 [3];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  lVar8 = param_3 * 0x50;
  if (0x199999999999999 < param_3) {
    uVar13 = 0;
LAB_14020e138:
    FUN_14046a627(uVar13,lVar8);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  if (lVar8 == 0) {
    uVar9 = 8;
    uVar12 = 0;
  }
  else {
    uVar9 = FUN_140361f10(0,lVar8);
    if (uVar9 == 0) {
      uVar13 = 8;
      goto LAB_14020e138;
    }
    uVar12 = param_3;
    if (param_3 != 0) {
      lVar18 = 0;
      uVar14 = param_3;
      lVar17 = param_2;
      do {
        if (lVar8 == lVar18) break;
        FUN_140004610(&local_b8,*(undefined8 *)(lVar17 + 8),*(undefined8 *)(lVar17 + 0x10));
        FUN_140004610(&local_a0,*(undefined8 *)(lVar17 + 0x20),*(undefined8 *)(lVar17 + 0x28));
        uVar1 = *(undefined1 *)(lVar17 + 0x4d);
        uVar2 = *(undefined1 *)(lVar17 + 0x4a);
        uVar3 = *(undefined1 *)(lVar17 + 0x4b);
        uVar4 = *(undefined1 *)(lVar17 + 0x4c);
        uVar5 = *(undefined1 *)(lVar17 + 0x48);
        uVar6 = *(undefined1 *)(lVar17 + 0x49);
        if (*(longlong *)(lVar17 + 0x30) == -1) {
          local_d0 = 0xffffffffffffffff;
        }
        else {
          FUN_140004610(&local_d0,*(undefined8 *)(param_2 + 0x38 + lVar18),
                        *(undefined8 *)(param_2 + 0x40 + lVar18));
        }
        uVar14 = uVar14 - 1;
        lVar17 = lVar17 + 0x50;
        puVar10 = (undefined1 *)(uVar9 + 0x4d + lVar18);
        local_88[2] = local_a8;
        local_88[0] = local_b8;
        local_88[1] = uStack_b0;
        local_60 = local_90;
        local_70 = local_a0;
        uStack_6c = uStack_9c;
        uStack_68 = uStack_98;
        uStack_64 = uStack_94;
        local_48 = local_c0;
        local_58 = local_d0;
        local_50 = local_c8;
        puVar15 = local_88;
        puVar16 = (undefined8 *)(puVar10 + -0x4d);
        for (lVar11 = 9; lVar11 != 0; lVar11 = lVar11 + -1) {
          *puVar16 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar16 = puVar16 + 1;
        }
        puVar10[-5] = uVar5;
        puVar10[-4] = uVar6;
        puVar10[-3] = uVar2;
        puVar10[-2] = uVar3;
        puVar10[-1] = uVar4;
        *puVar10 = uVar1;
        lVar18 = lVar18 + 0x50;
      } while (uVar14 != 0);
    }
  }
  *param_1 = uVar12;
  param_1[1] = uVar9;
  param_1[2] = param_3;
  return;
}


