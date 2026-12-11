// FUN_1402ed8c2 @ 1402ed8c2 size=172

void FUN_1402ed8c2(uint *param_1,undefined8 param_2,uint *param_3,ulonglong param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  if (0x3fffffffc0 < param_4) {
    *(ulonglong *)(param_1 + 2) = param_4;
  }
  else {
    local_60 = &local_48;
    local_38 = 0;
    uStack_30 = 0;
    local_48 = 0;
    uStack_40 = 0;
    uVar1 = *param_3;
    uVar2 = param_3[1];
    uVar3 = param_3[2];
    local_70 = 0;
    local_58 = 0x20;
    local_50 = 0;
    local_6c = uVar1;
    local_68 = uVar2;
    local_64 = uVar3;
    FUN_1402eae64(param_2,&local_70);
    *(undefined8 *)(param_1 + 9) = local_38;
    *(undefined8 *)(param_1 + 0xb) = uStack_30;
    *(undefined8 *)(param_1 + 5) = local_48;
    *(undefined8 *)(param_1 + 7) = uStack_40;
    param_1[1] = 1;
    param_1[2] = uVar1;
    param_1[3] = uVar2;
    param_1[4] = uVar3;
  }
  *param_1 = (uint)(0x3fffffffc0 < param_4);
  return;
}


