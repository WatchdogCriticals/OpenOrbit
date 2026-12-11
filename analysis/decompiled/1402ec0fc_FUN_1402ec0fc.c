// FUN_1402ec0fc @ 1402ec0fc size=179

void FUN_1402ec0fc(longlong *param_1,undefined8 param_2,longlong *param_3,undefined4 *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong *local_60;
  ulonglong local_58;
  undefined8 local_50;
  longlong local_48;
  longlong lStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_38 = *param_4;
  uStack_34 = param_4[1];
  uStack_30 = param_4[2];
  uStack_2c = param_4[3];
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  local_58 = (uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 | (uVar1 & 0xff0000000000) >> 0x18
              | (uVar1 & 0xff00000000) >> 8 | (uVar1 & 0xff000000) << 8 | (uVar1 & 0xff0000) << 0x18
              | (uVar1 & 0xff00) << 0x28 | uVar1 << 0x38) ^ param_3[3];
  local_60 = (longlong *)
             ((uVar2 >> 0x38 | (uVar2 & 0xff000000000000) >> 0x28 | (uVar2 & 0xff0000000000) >> 0x18
               | (uVar2 & 0xff00000000) >> 8 | (uVar2 & 0xff000000) << 8 |
               (uVar2 & 0xff0000) << 0x18 | (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38) ^ param_3[4]);
  FUN_1402ebb67(&local_60,*(undefined8 *)*param_3,((undefined8 *)*param_3)[1]);
  param_3[1] = local_58 >> 0x38 | (local_58 & 0xff000000000000) >> 0x28 |
               (local_58 & 0xff0000000000) >> 0x18 | (local_58 & 0xff00000000) >> 8 |
               (local_58 & 0xff000000) << 8 | (local_58 & 0xff0000) << 0x18 |
               (local_58 & 0xff00) << 0x28 | local_58 << 0x38;
  param_3[2] = (ulonglong)local_60 >> 0x38 | ((ulonglong)local_60 & 0xff000000000000) >> 0x28 |
               ((ulonglong)local_60 & 0xff0000000000) >> 0x18 |
               ((ulonglong)local_60 & 0xff00000000) >> 8 | ((ulonglong)local_60 & 0xff000000) << 8 |
               ((ulonglong)local_60 & 0xff0000) << 0x18 | ((ulonglong)local_60 & 0xff00) << 0x28 |
               (longlong)local_60 << 0x38;
  local_48 = param_3[1];
  lStack_40 = param_3[2];
  local_60 = &local_48;
  local_58 = 0x10;
  local_50 = 0;
  FUN_1402eab20(param_2,&local_60,&local_38);
  *param_1 = local_48;
  param_1[1] = lStack_40;
  return;
}


