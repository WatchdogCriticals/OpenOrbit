// FUN_1400e0df6 @ 1400e0df6 size=416

void FUN_1400e0df6(undefined8 *param_1,longlong param_2,longlong *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  longlong local_c8 [11];
  undefined1 local_70 [48];
  
  if (param_3[6] != -1) {
    FUN_14007b6b9(local_c8,param_3[7],param_3[8]);
    if (local_c8[0] != -1) {
      lVar7 = local_c8[0];
      lVar10 = local_c8[1];
      lVar11 = local_c8[2];
      goto LAB_1400e0e56;
    }
  }
  lVar11 = 0;
  lVar10 = 8;
  lVar7 = 0;
LAB_1400e0e56:
  FUN_140004610(local_70,*(undefined8 *)(param_2 + 0x12b0),*(undefined8 *)(param_2 + 0x12b8));
  plVar8 = local_c8;
  for (lVar6 = 0xb; lVar6 != 0; lVar6 = lVar6 + -1) {
    *plVar8 = *param_3;
    param_3 = param_3 + 1;
    plVar8 = plVar8 + 1;
  }
  uVar2 = *(undefined8 *)(param_2 + 0x12d0);
  uVar3 = *(undefined8 *)(param_2 + 0x12d8);
  uVar1 = *(undefined8 *)(param_2 + 0x12e0);
  uVar4 = FUN_14034d4f5(*(undefined8 *)(param_2 + 0x12c0));
  uVar5 = FUN_14034d4f5(*(undefined8 *)(param_2 + 0x12c8));
  *(undefined2 *)(param_1 + 0xb) = 0;
  param_1[9] = 2;
  param_1[10] = 0;
  param_1[3] = 0;
  param_1[4] = 8;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 8;
  param_1[8] = 0;
  *param_1 = 0;
  param_1[0x3c] = uVar4;
  param_1[0x3d] = uVar5;
  param_1[0x3e] = uVar2;
  param_1[0x3f] = uVar3;
  param_1[0x40] = uVar1;
  param_1[0x41] = 0;
  param_1[0x25] = 0xffffffffffffffff;
  param_1[0x29] = 0xffffffffffffffff;
  param_1[0x2c] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x3b) = 0xffffffff;
  param_1[0x2f] = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x43) = 0;
  plVar8 = local_c8;
  plVar9 = param_1 + 0xc;
  for (lVar6 = 0xe; lVar6 != 0; lVar6 = lVar6 + -1) {
    *plVar9 = *plVar8;
    plVar8 = plVar8 + 1;
    plVar9 = plVar9 + 1;
  }
  param_1[0x1a] = lVar7;
  param_1[0x1b] = lVar10;
  param_1[0x1c] = lVar11;
  param_1[0x1d] = 0;
  param_1[0x1e] = 8;
  param_1[0x22] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}


