// FUN_1402ebd0d @ 1402ebd0d size=157

void FUN_1402ebd0d(uint *param_1,undefined8 param_2,longlong *param_3,undefined4 *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  local_48 = *param_4;
  uStack_44 = param_4[1];
  uStack_40 = param_4[2];
  uStack_3c = param_4[3];
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uStack_50 = (uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 | (uVar1 & 0xff0000000000) >> 0x18
               | (uVar1 & 0xff00000000) >> 8 | (uVar1 & 0xff000000) << 8 |
               (uVar1 & 0xff0000) << 0x18 | (uVar1 & 0xff00) << 0x28 | uVar1 << 0x38) ^ param_3[3];
  local_58 = (uVar2 >> 0x38 | (uVar2 & 0xff000000000000) >> 0x28 | (uVar2 & 0xff0000000000) >> 0x18
              | (uVar2 & 0xff00000000) >> 8 | (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18
              | (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38) ^ param_3[4];
  FUN_1402ebb67(&local_58,*(undefined8 *)*param_3,((undefined8 *)*param_3)[1]);
  param_3[1] = uStack_50 >> 0x38 | (uStack_50 & 0xff000000000000) >> 0x28 |
               (uStack_50 & 0xff0000000000) >> 0x18 | (uStack_50 & 0xff00000000) >> 8 |
               (uStack_50 & 0xff000000) << 8 | (uStack_50 & 0xff0000) << 0x18 |
               (uStack_50 & 0xff00) << 0x28 | uStack_50 << 0x38;
  param_3[2] = local_58 >> 0x38 | (local_58 & 0xff000000000000) >> 0x28 |
               (local_58 & 0xff0000000000) >> 0x18 | (local_58 & 0xff00000000) >> 8 |
               (local_58 & 0xff000000) << 8 | (local_58 & 0xff0000) << 0x18 |
               (local_58 & 0xff00) << 0x28 | local_58 << 0x38;
  uVar3 = *(uint *)(param_3 + 1);
  uVar4 = *(uint *)((longlong)param_3 + 0xc);
  uVar5 = *(uint *)(param_3 + 2);
  uVar6 = *(uint *)((longlong)param_3 + 0x14);
  FUN_14045c3a0(&local_48,&local_58,param_2);
  *param_1 = uVar3 ^ (uint)local_58;
  param_1[1] = uVar4 ^ local_58._4_4_;
  param_1[2] = uVar5 ^ (uint)uStack_50;
  param_1[3] = uVar6 ^ uStack_50._4_4_;
  return;
}


