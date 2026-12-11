// FUN_1401f2349 @ 1401f2349 size=524

void FUN_1401f2349(undefined8 *param_1,longlong param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar1 = *(undefined1 *)(param_2 + 0xf0);
  uVar3 = *(undefined8 *)(param_2 + 0xd8);
  uVar4 = *(undefined8 *)(param_2 + 0xe0);
  FUN_140004610(&local_90,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
  FUN_140004610(&local_78,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28));
  FUN_140004610(&local_60,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40));
  FUN_140004610(&local_48,*(undefined8 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58));
  if (*(longlong *)(param_2 + 0x90) == -1) {
    local_d8 = 0xffffffffffffffff;
  }
  else {
    FUN_140004610(&local_d8,*(undefined8 *)(param_2 + 0x98),*(undefined8 *)(param_2 + 0xa0));
  }
  if (*(longlong *)(param_2 + 0xa8) == -1) {
    local_c0 = 0xffffffffffffffff;
  }
  else {
    FUN_140004610(&local_c0,*(undefined8 *)(param_2 + 0xb0),*(undefined8 *)(param_2 + 0xb8));
  }
  if (*(longlong *)(param_2 + 0xc0) == -1) {
    local_a8 = 0xffffffffffffffff;
  }
  else {
    FUN_140004610(&local_a8,*(undefined8 *)(param_2 + 200),*(undefined8 *)(param_2 + 0xd0));
  }
  FUN_140004610(param_1 + 0xc,*(undefined8 *)(param_2 + 0x68),*(undefined8 *)(param_2 + 0x70));
  uVar5 = *(undefined8 *)(param_2 + 0xe8);
  FUN_140004610(param_1 + 0xf,*(undefined8 *)(param_2 + 0x80),*(undefined8 *)(param_2 + 0x88));
  uVar2 = *(undefined2 *)(param_2 + 0xf1);
  *(undefined1 *)(param_1 + 0x1e) = uVar1;
  param_1[0x1b] = uVar3;
  param_1[0x1c] = uVar4;
  param_1[2] = local_80;
  *param_1 = local_90;
  param_1[1] = uStack_88;
  param_1[5] = local_68;
  param_1[3] = local_78;
  param_1[4] = uStack_70;
  param_1[8] = local_50;
  param_1[6] = local_60;
  param_1[7] = uStack_58;
  param_1[0xb] = local_38;
  param_1[9] = local_48;
  param_1[10] = uStack_40;
  param_1[0x12] = local_d8;
  param_1[0x13] = uStack_d0;
  param_1[0x14] = local_c8;
  param_1[0x17] = local_b0;
  param_1[0x15] = local_c0;
  param_1[0x16] = uStack_b8;
  param_1[0x1a] = local_98;
  param_1[0x18] = local_a8;
  param_1[0x19] = uStack_a0;
  param_1[0x1d] = uVar5;
  *(undefined2 *)((longlong)param_1 + 0xf1) = uVar2;
  return;
}


