// FUN_1402fd43e @ 1402fd43e size=246

undefined8 * FUN_1402fd43e(undefined8 *param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 local_148 [4];
  int local_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int local_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int local_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  int local_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined8 local_a0 [16];
  undefined8 local_20;
  
  iVar1 = *param_2;
  if (iVar1 != 1) {
    local_114 = param_2[0xe];
    iStack_110 = param_2[0xf];
    iStack_10c = param_2[0x10];
    iStack_108 = param_2[0x11];
    local_124 = param_2[10];
    iStack_120 = param_2[0xb];
    iStack_11c = param_2[0xc];
    iStack_118 = param_2[0xd];
    iStack_134 = param_2[6];
    iStack_130 = param_2[7];
    iStack_12c = param_2[8];
    iStack_128 = param_2[9];
    local_148[1] = (undefined4)*(undefined8 *)(param_2 + 2);
    local_148[2] = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20);
    local_148[3] = (undefined4)*(undefined8 *)(param_2 + 4);
    local_138 = (int)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20);
  }
  else {
    local_138 = param_2[5];
    iStack_134 = param_2[6];
    iStack_130 = param_2[7];
    iStack_12c = param_2[8];
    local_148[0] = (undefined4)*(undefined8 *)(param_2 + 1);
    local_148[1] = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 1) >> 0x20);
    local_148[2] = (undefined4)*(undefined8 *)(param_2 + 3);
    local_148[3] = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 3) >> 0x20);
  }
  local_b0 = param_2[0x12];
  iStack_ac = param_2[0x13];
  iStack_a8 = param_2[0x14];
  iStack_a4 = param_2[0x15];
  piVar3 = param_2 + 0x16;
  puVar5 = local_a0;
  for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar5 = *(undefined8 *)piVar3;
    piVar3 = piVar3 + 2;
    puVar5 = puVar5 + 1;
  }
  local_20 = *(undefined8 *)(param_2 + 0x36);
  local_f8 = CONCAT44(local_f8._4_4_,(uint)(iVar1 == 1));
  puVar4 = local_148;
  puVar6 = (undefined4 *)((longlong)&local_f8 + 4);
  for (lVar2 = 0x11; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_1402ea0cd(local_148,&local_f8);
  local_b8 = (ulonglong)*(byte *)(CONCAT44(local_148[1],local_148[0]) + 0x59);
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  FUN_140469a10(&local_f8,local_148 + 2);
  puVar5 = &local_f8;
  puVar7 = param_1;
  for (lVar2 = 9; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  return param_1;
}


