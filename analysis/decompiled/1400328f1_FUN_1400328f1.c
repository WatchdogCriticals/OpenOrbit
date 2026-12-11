// FUN_1400328f1 @ 1400328f1 size=870

void FUN_1400328f1(undefined8 *param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined2 uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int *piVar19;
  ulonglong uVar20;
  int *piVar21;
  ulonglong uVar22;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar3 = *(undefined2 *)(param_1 + 0xb);
  uVar15 = param_1[10];
  uVar10 = FUN_140032c6f(param_1[9]);
  uVar5 = param_1[5];
  uVar22 = uVar5 * 0x60;
  if (uVar5 < 0x155555555555556) {
    if (uVar22 == 0) {
      lVar11 = 8;
      uVar20 = 0;
    }
    else {
      piVar19 = (int *)param_1[4];
      lVar11 = FUN_140361f10(0,uVar22);
      if (lVar11 == 0) {
        uVar15 = 8;
        goto LAB_140032aec;
      }
      uVar20 = uVar5;
      if (uVar5 != 0) {
        piVar21 = piVar19 + 0x14;
        uVar16 = 0;
        uVar18 = uVar5;
        do {
          if (uVar22 == uVar16) break;
          iVar9 = piVar19[0x16];
          if (*(undefined8 **)(piVar19 + 0xe) == (undefined8 *)0x0) {
            uStack_e0 = CONCAT71(uStack_e0._1_7_,(char)piVar21[-4]);
            local_e8 = 0;
          }
          else {
            (*(code *)**(undefined8 **)(piVar19 + 0xe))
                      (&local_e8,piVar21,*(undefined8 *)(piVar21 + -4),*(undefined8 *)(piVar21 + -2)
                      );
          }
          puVar14 = &local_60;
          uVar12 = (*(code *)**(undefined8 **)(piVar19 + 6))
                             (puVar14,piVar19 + 0xc,*(undefined8 *)(piVar19 + 8),
                              *(undefined8 *)(piVar19 + 10));
          iVar4 = *piVar19;
          if (iVar4 == 1) {
            uVar12 = *(undefined8 *)(piVar21 + -0x12);
            puVar14 = *(undefined8 **)(piVar21 + -0x10);
          }
          uVar18 = uVar18 - 1;
          piVar19 = piVar19 + 0x18;
          local_98 = local_d8;
          uStack_90 = uStack_d0;
          local_a8 = local_e8;
          uVar6 = local_a8;
          uStack_a0 = uStack_e0;
          uVar7 = uStack_a0;
          local_78 = local_50;
          uStack_70 = uStack_48;
          local_88 = local_60;
          uStack_80 = uStack_58;
          *(ulonglong *)(lVar11 + uVar16) = (ulonglong)(iVar4 == 1);
          *(undefined8 *)(lVar11 + 8 + uVar16) = uVar12;
          *(undefined8 **)(lVar11 + 0x10 + uVar16) = puVar14;
          puVar14 = (undefined8 *)(lVar11 + 0x18 + uVar16);
          *puVar14 = local_60;
          puVar14[1] = uStack_58;
          puVar14 = (undefined8 *)(lVar11 + 0x28 + uVar16);
          *puVar14 = local_50;
          puVar14[1] = uStack_48;
          local_a8._0_4_ = (undefined4)local_e8;
          local_a8._4_4_ = (undefined4)((ulonglong)local_e8 >> 0x20);
          uStack_a0._0_4_ = (undefined4)uStack_e0;
          uStack_a0._4_4_ = (undefined4)((ulonglong)uStack_e0 >> 0x20);
          puVar1 = (undefined4 *)(lVar11 + 0x38 + uVar16);
          *puVar1 = (undefined4)local_a8;
          puVar1[1] = local_a8._4_4_;
          puVar1[2] = (undefined4)uStack_a0;
          puVar1[3] = uStack_a0._4_4_;
          puVar14 = (undefined8 *)(lVar11 + 0x48 + uVar16);
          *puVar14 = local_d8;
          puVar14[1] = uStack_d0;
          *(short *)(lVar11 + 0x58 + uVar16) = (short)iVar9;
          piVar21 = piVar21 + 0x18;
          uVar16 = uVar16 + 0x60;
          local_a8 = uVar6;
          uStack_a0 = uVar7;
        } while (uVar18 != 0);
      }
    }
    uVar18 = param_1[8];
    uVar22 = uVar18 * 0x40;
    if (uVar22 < 0x7ffffffffffffff9 && uVar18 >> 0x3a == 0) {
      if (uVar22 == 0) {
        lVar13 = 8;
        uVar22 = 0;
      }
      else {
        puVar14 = (undefined8 *)param_1[7];
        lVar13 = FUN_140361f10(0,uVar22);
        if (lVar13 == 0) {
          uVar15 = 8;
          goto LAB_140032aec;
        }
        if (uVar18 != 0) {
          uVar17 = 0;
          uVar16 = uVar18;
          do {
            if (uVar22 == uVar17) break;
            (**(code **)puVar14[4])(&local_c8,puVar14 + 7,puVar14[5],puVar14[6]);
            local_e8 = *puVar14;
            uStack_e0 = puVar14[1];
            uVar12 = puVar14[2];
            uVar6 = puVar14[3];
            puVar2 = (undefined8 *)(lVar13 + 0x30 + uVar17);
            *puVar2 = local_b8;
            puVar2[1] = uStack_b0;
            puVar2 = (undefined8 *)(lVar13 + 0x20 + uVar17);
            *puVar2 = local_c8;
            puVar2[1] = uStack_c0;
            *(undefined8 *)(lVar13 + uVar17) = local_e8;
            ((undefined8 *)(lVar13 + uVar17))[1] = uStack_e0;
            local_d8._0_4_ = (undefined4)uVar12;
            local_d8._4_4_ = (undefined4)((ulonglong)uVar12 >> 0x20);
            uStack_d0._0_4_ = (undefined4)uVar6;
            uStack_d0._4_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
            puVar1 = (undefined4 *)(lVar13 + 0x10 + uVar17);
            *puVar1 = (undefined4)local_d8;
            puVar1[1] = local_d8._4_4_;
            puVar1[2] = (undefined4)uStack_d0;
            puVar1[3] = uStack_d0._4_4_;
            uVar17 = uVar17 + 0x40;
            uVar16 = uVar16 - 1;
            puVar14 = puVar14 + 8;
            local_d8 = uVar12;
            uStack_d0 = uVar6;
          } while (uVar16 != 0);
        }
        uVar22 = uVar18;
      }
      uVar12 = *param_1;
      uVar6 = param_1[1];
      uVar7 = param_1[2];
      puVar14 = (undefined8 *)FUN_140361f10(0,0x60);
      if (puVar14 == (undefined8 *)0x0) {
        FUN_14046a644(8,0x60);
                    /* WARNING: Does not return */
        pcVar8 = (code *)invalidInstructionException();
        (*pcVar8)();
      }
      *puVar14 = uVar12;
      puVar14[1] = uVar6;
      puVar14[2] = uVar7;
      puVar14[3] = uVar20;
      puVar14[4] = lVar11;
      puVar14[5] = uVar5;
      puVar14[6] = uVar22;
      puVar14[7] = lVar13;
      puVar14[8] = uVar18;
      puVar14[9] = uVar10;
      puVar14[10] = uVar15;
      *(undefined2 *)(puVar14 + 0xb) = uVar3;
      return;
    }
    uVar15 = 0;
  }
  else {
    uVar15 = 0;
  }
LAB_140032aec:
  FUN_14046a627(uVar15,uVar22);
                    /* WARNING: Does not return */
  pcVar8 = (code *)invalidInstructionException();
  (*pcVar8)();
}


