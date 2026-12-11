// FUN_1402fd2e6 @ 1402fd2e6 size=329

undefined8 *
FUN_1402fd2e6(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  ulonglong local_1f8;
  longlong local_150;
  undefined1 local_148 [64];
  uint local_108;
  undefined4 local_104 [17];
  int *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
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
  
  local_c0 = (int *)*param_2;
  if (*local_c0 != 1) {
    uStack_200 = *(undefined8 *)(local_c0 + 0xf);
    local_1f8 = CONCAT44(local_1f8._4_4_,local_c0[0x11]);
    uStack_210 = *(undefined8 *)(local_c0 + 0xb);
    local_208 = *(undefined8 *)(local_c0 + 0xd);
    uStack_220 = *(undefined8 *)(local_c0 + 7);
    local_218 = *(undefined8 *)(local_c0 + 9);
    local_238 = CONCAT44(local_c0[2],(undefined4)local_238);
    uStack_230 = *(undefined8 *)(local_c0 + 3);
    local_228 = *(undefined8 *)(local_c0 + 5);
  }
  else {
    local_228 = *(undefined8 *)(local_c0 + 5);
    uStack_220 = *(undefined8 *)(local_c0 + 7);
    local_238 = *(undefined8 *)(local_c0 + 1);
    uStack_230 = *(undefined8 *)(local_c0 + 3);
  }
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
  local_b0 = 0;
  uStack_a8 = 0;
  local_108 = (uint)(*local_c0 == 1);
  puVar2 = &local_238;
  puVar3 = local_104;
  for (lVar1 = 0x11; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = *(undefined4 *)puVar2;
    puVar2 = (undefined8 *)((longlong)puVar2 + 4);
    puVar3 = puVar3 + 1;
  }
  local_b8 = 0;
  local_30 = 0;
  FUN_1402e9f84(&local_108,param_3,param_4);
  FUN_140469a10(&local_238,&local_108,0xe0);
  FUN_1402ea0cd(&local_150,&local_238);
  local_1f8 = (ulonglong)*(byte *)(local_150 + 0x59);
  local_208 = 0;
  uStack_200 = 0;
  local_218 = 0;
  uStack_210 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_238 = 0;
  uStack_230 = 0;
  FUN_140469a10(&local_238,local_148);
  puVar2 = &local_238;
  puVar4 = param_1;
  for (lVar1 = 9; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  return param_1;
}


