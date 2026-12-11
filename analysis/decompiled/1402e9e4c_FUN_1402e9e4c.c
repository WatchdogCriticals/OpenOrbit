// FUN_1402e9e4c @ 1402e9e4c size=312

void FUN_1402e9e4c(undefined8 param_1,int *param_2,longlong *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_1f8 [4];
  int local_1e8;
  int iStack_1e4;
  int iStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  int local_1d4;
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int local_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  uint local_110;
  undefined4 local_10c [17];
  int *local_c8;
  undefined8 local_c0;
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
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (*param_2 != 1) {
    local_1c4 = param_2[0xe];
    iStack_1c0 = param_2[0xf];
    iStack_1bc = param_2[0x10];
    iStack_1b8 = param_2[0x11];
    local_1d4 = param_2[10];
    iStack_1d0 = param_2[0xb];
    iStack_1cc = param_2[0xc];
    iStack_1c8 = param_2[0xd];
    iStack_1e4 = param_2[6];
    iStack_1e0 = param_2[7];
    iStack_1dc = param_2[8];
    iStack_1d8 = param_2[9];
    local_1f8[1] = (undefined4)*(undefined8 *)(param_2 + 2);
    local_1f8[2] = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20);
    local_1f8[3] = (undefined4)*(undefined8 *)(param_2 + 4);
    local_1e8 = (int)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20);
  }
  else {
    local_1e8 = param_2[5];
    iStack_1e4 = param_2[6];
    iStack_1e0 = param_2[7];
    iStack_1dc = param_2[8];
    local_1f8[0] = (undefined4)*(undefined8 *)(param_2 + 1);
    local_1f8[1] = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 1) >> 0x20);
    local_1f8[2] = (undefined4)*(undefined8 *)(param_2 + 3);
    local_1f8[3] = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 3) >> 0x20);
  }
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_110 = (uint)(*param_2 == 1);
  puVar2 = local_1f8;
  puVar3 = local_10c;
  for (lVar1 = 0x11; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_c0 = 0;
  local_38 = 0;
  local_c8 = param_2;
  FUN_1402e9f84(&local_110,&DAT_140568208,8);
  FUN_1402e9f84(&local_110,param_3 + 1,*(undefined1 *)(*param_3 + 0x59));
  FUN_1402e9f84(&local_110,param_4,param_5);
  FUN_140469a10(local_1f8,&local_110,0xe0);
  FUN_1402ea0cd(param_1,local_1f8);
  return;
}


