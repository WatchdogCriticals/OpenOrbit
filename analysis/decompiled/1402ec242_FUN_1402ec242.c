// FUN_1402ec242 @ 1402ec242 size=147

void FUN_1402ec242(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined4 *param_4)

{
  ulonglong uVar1;
  undefined4 *local_60;
  ulonglong local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_38 = *param_4;
  uStack_34 = param_4[1];
  uStack_30 = param_4[2];
  uStack_2c = param_4[3];
  uVar1 = param_3[3];
  local_60 = (undefined4 *)
             (uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 | (uVar1 & 0xff0000000000) >> 0x18
              | (uVar1 & 0xff00000000) >> 8 | (uVar1 & 0xff000000) << 8 | (uVar1 & 0xff0000) << 0x18
              | (uVar1 & 0xff00) << 0x28 | uVar1 << 0x38);
  uVar1 = param_3[4];
  local_58 = uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 | (uVar1 & 0xff0000000000) >> 0x18 |
             (uVar1 & 0xff00000000) >> 8 | (uVar1 & 0xff000000) << 8 | (uVar1 & 0xff0000) << 0x18 |
             (uVar1 & 0xff00) << 0x28 | uVar1 << 0x38;
  FUN_140443260(param_3 + 1,*param_3,&local_60,0x10);
  local_48 = *(undefined4 *)(param_3 + 1);
  uStack_44 = *(undefined4 *)((longlong)param_3 + 0xc);
  uStack_40 = *(undefined4 *)(param_3 + 2);
  uStack_3c = *(undefined4 *)((longlong)param_3 + 0x14);
  local_60 = &local_48;
  local_58 = 0x10;
  local_50 = 0;
  FUN_1402eaa71(param_2,&local_60,&local_38);
  *param_1 = CONCAT44(uStack_44,local_48);
  param_1[1] = CONCAT44(uStack_3c,uStack_40);
  return;
}


