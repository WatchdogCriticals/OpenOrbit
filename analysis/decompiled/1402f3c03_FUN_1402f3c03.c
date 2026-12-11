// FUN_1402f3c03 @ 1402f3c03 size=241

void FUN_1402f3c03(undefined8 param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_1d8 [4];
  int local_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  int local_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int local_1a4;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  uint local_f8;
  undefined4 local_f4 [17];
  int *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  if (*param_2 != 1) {
    local_1a4 = param_2[0xe];
    iStack_1a0 = param_2[0xf];
    iStack_19c = param_2[0x10];
    iStack_198 = param_2[0x11];
    local_1b4 = param_2[10];
    iStack_1b0 = param_2[0xb];
    iStack_1ac = param_2[0xc];
    iStack_1a8 = param_2[0xd];
    iStack_1c4 = param_2[6];
    iStack_1c0 = param_2[7];
    iStack_1bc = param_2[8];
    iStack_1b8 = param_2[9];
    local_1d8[1] = (undefined4)*(undefined8 *)(param_2 + 2);
    local_1d8[2] = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20);
    local_1d8[3] = (undefined4)*(undefined8 *)(param_2 + 4);
    local_1c8 = (int)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20);
  }
  else {
    local_1c8 = param_2[5];
    iStack_1c4 = param_2[6];
    iStack_1c0 = param_2[7];
    iStack_1bc = param_2[8];
    local_1d8[0] = (undefined4)*(undefined8 *)(param_2 + 1);
    local_1d8[1] = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 1) >> 0x20);
    local_1d8[2] = (undefined4)*(undefined8 *)(param_2 + 3);
    local_1d8[3] = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 3) >> 0x20);
  }
  local_30 = 0;
  uStack_28 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_f8 = (uint)(*param_2 == 1);
  puVar2 = local_1d8;
  puVar3 = local_f4;
  for (lVar1 = 0x11; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_a8 = 0;
  local_20 = 0;
  local_b0 = param_2;
  FUN_1402e9f84(&local_f8,param_3,param_4);
  FUN_140469a10(local_1d8,&local_f8,0xe0);
  FUN_1402ea165(param_1,local_1d8);
  return;
}


