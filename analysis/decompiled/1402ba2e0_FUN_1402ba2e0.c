// FUN_1402ba2e0 @ 1402ba2e0 size=471

void FUN_1402ba2e0(ulonglong *param_1,int *param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  int *piVar13;
  undefined8 local_d8;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48;
  undefined7 uStack_47;
  
  lVar10 = param_3 * 0x68;
  if (0x13b13b13b13b13b < param_3) {
    uVar7 = 0;
LAB_1402ba308:
    FUN_14046a627(uVar7,lVar10);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (lVar10 == 0) {
    uVar6 = 8;
    uVar8 = 0;
  }
  else {
    uVar6 = FUN_140361f10(0,lVar10);
    if (uVar6 == 0) {
      uVar7 = 8;
      goto LAB_1402ba308;
    }
    uVar8 = param_3;
    if (param_3 != 0) {
      piVar13 = param_2 + 0x16;
      lVar11 = 0;
      uVar12 = param_3;
      do {
        if (lVar10 == lVar11) break;
        iVar4 = param_2[0x18];
        if (*(undefined8 **)(param_2 + 0x10) == (undefined8 *)0x0) {
          uStack_d0 = (undefined1)piVar13[-4];
          local_d8 = 0;
        }
        else {
          (*(code *)**(undefined8 **)(param_2 + 0x10))
                    (&local_d8,piVar13,*(undefined8 *)(piVar13 + -4),*(undefined8 *)(piVar13 + -2));
        }
        puVar9 = &local_68;
        uVar7 = (*(code *)**(undefined8 **)(param_2 + 6))
                          (puVar9,param_2 + 0xc,*(undefined8 *)(param_2 + 8),
                           *(undefined8 *)(param_2 + 10));
        local_48 = (undefined1)param_2[0xe];
        uVar7 = CONCAT71((int7)((ulonglong)uVar7 >> 8),local_48);
        iVar2 = *param_2;
        if (iVar2 == 1) {
          uVar7 = *(undefined8 *)(piVar13 + -0x14);
          puVar9 = *(undefined8 **)(piVar13 + -0x12);
        }
        uVar12 = uVar12 - 1;
        param_2 = param_2 + 0x1a;
        local_78 = local_c8;
        uStack_70 = uStack_c0;
        local_88 = local_d8;
        uVar5 = local_88;
        local_98 = CONCAT71(uStack_47,local_48);
        local_a8 = local_58;
        uStack_a0 = uStack_50;
        local_b8 = local_68;
        uStack_b0 = uStack_60;
        *(ulonglong *)(uVar6 + lVar11) = (ulonglong)(iVar2 == 1);
        *(undefined8 *)(uVar6 + 8 + lVar11) = uVar7;
        *(undefined8 **)(uVar6 + 0x10 + lVar11) = puVar9;
        puVar9 = (undefined8 *)(uVar6 + 0x18 + lVar11);
        *puVar9 = local_68;
        puVar9[1] = uStack_60;
        puVar9 = (undefined8 *)(uVar6 + 0x28 + lVar11);
        *puVar9 = local_58;
        puVar9[1] = uStack_50;
        *(undefined8 *)(uVar6 + 0x38 + lVar11) = local_98;
        local_88._0_4_ = (undefined4)local_d8;
        local_88._4_4_ = (undefined4)((ulonglong)local_d8 >> 0x20);
        uStack_80._0_4_ = (undefined4)CONCAT71(uStack_cf,uStack_d0);
        uStack_80._4_4_ = (undefined4)((uint7)uStack_cf >> 0x18);
        puVar1 = (undefined4 *)(uVar6 + 0x40 + lVar11);
        *puVar1 = (undefined4)local_88;
        puVar1[1] = local_88._4_4_;
        puVar1[2] = (undefined4)uStack_80;
        puVar1[3] = uStack_80._4_4_;
        puVar9 = (undefined8 *)(uVar6 + 0x50 + lVar11);
        *puVar9 = local_c8;
        puVar9[1] = uStack_c0;
        *(short *)(uVar6 + 0x60 + lVar11) = (short)iVar4;
        piVar13 = piVar13 + 0x1a;
        lVar11 = lVar11 + 0x68;
        local_88 = uVar5;
        uStack_80 = CONCAT71(uStack_cf,uStack_d0);
      } while (uVar12 != 0);
    }
  }
  *param_1 = uVar8;
  param_1[1] = uVar6;
  param_1[2] = param_3;
  return;
}


