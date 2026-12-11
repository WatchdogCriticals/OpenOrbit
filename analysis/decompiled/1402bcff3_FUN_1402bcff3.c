// FUN_1402bcff3 @ 1402bcff3 size=327

void FUN_1402bcff3(longlong param_1,ulonglong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined **ppuVar20;
  
  uVar19 = *(ulonglong *)(param_1 + 0x28);
  if (uVar19 <= param_2) {
    ppuVar20 = &PTR_s____cargo_registry_src_index_crat_14054aa80;
LAB_1402bd133:
    FUN_14046c139(param_2,uVar19,ppuVar20);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x20) + param_2 * 0x68);
  if (*(int *)(*(longlong *)(param_1 + 0x20) + param_2 * 0x68) == 1) {
    uVar4 = puVar1[2];
    uVar5 = *(ulonglong *)(param_1 + 0x40);
    if (uVar5 == *(ulonglong *)(param_1 + 0x30)) {
      FUN_140031387(param_1 + 0x30);
    }
    lVar6 = *(longlong *)(param_1 + 0x38);
    *(undefined8 *)(lVar6 + uVar5 * 0x48) = 1;
    *(ulonglong *)(lVar6 + 8 + uVar5 * 0x48) = uVar4;
    *(undefined8 *)(lVar6 + 0x10 + uVar5 * 0x48) = 0;
    *(ulonglong *)(lVar6 + 0x18 + uVar5 * 0x48) = param_2;
    uVar9 = *(undefined4 *)((longlong)param_3 + 4);
    uVar10 = *(undefined4 *)(param_3 + 1);
    uVar11 = *(undefined4 *)((longlong)param_3 + 0xc);
    uVar12 = *(undefined4 *)(param_3 + 2);
    uVar13 = *(undefined4 *)((longlong)param_3 + 0x14);
    uVar14 = *(undefined4 *)(param_3 + 3);
    uVar15 = *(undefined4 *)((longlong)param_3 + 0x1c);
    puVar2 = (undefined4 *)(lVar6 + 0x20 + uVar5 * 0x48);
    *puVar2 = *(undefined4 *)param_3;
    puVar2[1] = uVar9;
    puVar2[2] = uVar10;
    puVar2[3] = uVar11;
    puVar2 = (undefined4 *)(lVar6 + 0x30 + uVar5 * 0x48);
    *puVar2 = uVar12;
    puVar2[1] = uVar13;
    puVar2[2] = uVar14;
    puVar2[3] = uVar15;
    *(undefined8 *)(lVar6 + 0x40 + uVar5 * 0x48) = param_3[4];
    uVar19 = uVar5 + 1;
    *(ulonglong *)(param_1 + 0x40) = uVar19;
    if (uVar5 < uVar4) {
      ppuVar20 = &PTR_s____cargo_registry_src_index_crat_140566d60;
      param_2 = uVar4;
      goto LAB_1402bd133;
    }
    lVar6 = *(longlong *)(param_1 + 0x38);
    *(undefined8 *)(lVar6 + 0x10 + uVar4 * 0x48) = 1;
    *(ulonglong *)(lVar6 + 0x18 + uVar4 * 0x48) = uVar5;
    *puVar1 = 1;
    puVar1[2] = uVar5;
  }
  else {
    lVar6 = *(longlong *)(param_1 + 0x40);
    if (lVar6 == *(longlong *)(param_1 + 0x30)) {
      FUN_140031387(param_1 + 0x30);
    }
    lVar7 = *(longlong *)(param_1 + 0x38);
    *(undefined8 *)(lVar7 + lVar6 * 0x48) = 0;
    *(ulonglong *)(lVar7 + 8 + lVar6 * 0x48) = param_2;
    *(undefined8 *)(lVar7 + 0x10 + lVar6 * 0x48) = 0;
    *(ulonglong *)(lVar7 + 0x18 + lVar6 * 0x48) = param_2;
    uVar16 = param_3[1];
    uVar17 = param_3[2];
    uVar18 = param_3[3];
    puVar3 = (undefined8 *)(lVar7 + 0x20 + lVar6 * 0x48);
    *puVar3 = *param_3;
    puVar3[1] = uVar16;
    puVar3 = (undefined8 *)(lVar7 + 0x30 + lVar6 * 0x48);
    *puVar3 = uVar17;
    puVar3[1] = uVar18;
    *(undefined8 *)(lVar7 + 0x40 + lVar6 * 0x48) = param_3[4];
    *(longlong *)(param_1 + 0x40) = lVar6 + 1;
    *puVar1 = 1;
    puVar1[1] = lVar6;
    puVar1[2] = lVar6;
  }
  return;
}


