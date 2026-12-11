// FUN_14028e88d @ 14028e88d size=188

void FUN_14028e88d(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  longlong lVar18;
  
  uVar16 = param_2[10];
  uVar17 = param_2[0xb];
  uVar8 = *(undefined4 *)(param_2 + 8);
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x44);
  uVar10 = param_2[0xc];
  uVar4 = param_2[1];
  uVar11 = param_2[2];
  uVar5 = param_2[3];
  uVar12 = param_2[4];
  uVar6 = param_2[5];
  uVar13 = param_2[6];
  uVar7 = param_2[7];
  uVar9 = *(undefined4 *)(param_2 + 9);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x4c);
  lVar14 = *(longlong *)(param_1 + 8);
  lVar15 = *(longlong *)(param_1 + 0x10);
  lVar18 = lVar14 * 0x68;
  *(undefined8 *)(lVar15 + lVar18) = *param_2;
  *(undefined8 *)(lVar15 + 8 + lVar18) = uVar4;
  *(undefined8 *)(lVar15 + 0x10 + lVar18) = uVar11;
  *(undefined8 *)(lVar15 + 0x18 + lVar18) = uVar5;
  *(undefined8 *)(lVar15 + 0x20 + lVar18) = uVar12;
  *(undefined8 *)(lVar15 + 0x28 + lVar18) = uVar6;
  *(undefined8 *)(lVar15 + 0x30 + lVar18) = uVar13;
  *(undefined8 *)(lVar15 + 0x38 + lVar18) = uVar7;
  *(undefined4 *)(lVar15 + 0x40 + lVar18) = uVar8;
  *(undefined4 *)(lVar15 + 0x44 + lVar18) = uVar2;
  *(undefined4 *)(lVar15 + 0x48 + lVar18) = uVar9;
  *(undefined4 *)(lVar15 + 0x4c + lVar18) = uVar3;
  puVar1 = (undefined8 *)(lVar15 + 0x50 + lVar18);
  *puVar1 = uVar16;
  puVar1[1] = uVar17;
  *(undefined8 *)(lVar15 + 0x60 + lVar18) = uVar10;
  *(longlong *)(param_1 + 8) = lVar14 + 1;
  return;
}


