// FUN_1402fe5ef @ 1402fe5ef size=545

undefined8 *
FUN_1402fe5ef(undefined8 *param_1,int *param_2,undefined8 param_3,undefined8 param_4,
             undefined8 *param_5,longlong param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined4 local_318 [4];
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  int local_2f4;
  int iStack_2f0;
  int iStack_2ec;
  int iStack_2e8;
  int local_2e4;
  int iStack_2e0;
  int iStack_2dc;
  int iStack_2d8;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  ulonglong local_288;
  uint local_190;
  undefined4 local_18c [17];
  undefined8 local_148;
  undefined8 local_140;
  undefined1 local_138 [136];
  uint local_b0;
  undefined4 local_ac [17];
  undefined8 local_68;
  undefined8 uStack_60;
  
  if (*param_2 != 1) {
    local_2e4 = param_2[0xe];
    iStack_2e0 = param_2[0xf];
    iStack_2dc = param_2[0x10];
    iStack_2d8 = param_2[0x11];
    local_2f4 = param_2[10];
    iStack_2f0 = param_2[0xb];
    iStack_2ec = param_2[0xc];
    iStack_2e8 = param_2[0xd];
    uStack_304 = (undefined4)*(undefined8 *)(param_2 + 6);
    uStack_300 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 6) >> 0x20);
    uStack_2fc = (undefined4)*(undefined8 *)(param_2 + 8);
    uStack_2f8 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 8) >> 0x20);
    local_318[1] = (undefined4)*(undefined8 *)(param_2 + 2);
    local_318[2] = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20);
    local_318[3] = (undefined4)*(undefined8 *)(param_2 + 4);
    local_308 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20);
  }
  else {
    local_308 = (undefined4)*(undefined8 *)(param_2 + 5);
    uStack_304 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 5) >> 0x20);
    uStack_300 = (undefined4)*(undefined8 *)(param_2 + 7);
    uStack_2fc = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 7) >> 0x20);
    local_318[0] = (undefined4)*(undefined8 *)(param_2 + 1);
    local_318[1] = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 1) >> 0x20);
    local_318[2] = (undefined4)*(undefined8 *)(param_2 + 3);
    local_318[3] = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 3) >> 0x20);
  }
  uVar2 = *(undefined8 *)(param_2 + 0x12);
  uVar3 = *(undefined8 *)(param_2 + 0x14);
  iVar1 = param_2[0x16];
  if (iVar1 != 1) {
    uStack_290 = *(undefined8 *)(param_2 + 0x25);
    local_288 = CONCAT44(local_288._4_4_,param_2[0x27]);
    uStack_2a0 = *(undefined8 *)(param_2 + 0x21);
    local_298 = *(undefined8 *)(param_2 + 0x23);
    uStack_2b0 = *(undefined8 *)(param_2 + 0x1d);
    local_2a8 = *(undefined8 *)(param_2 + 0x1f);
    local_2c8 = CONCAT44(param_2[0x18],(undefined4)local_2c8);
    uStack_2c0 = *(undefined8 *)(param_2 + 0x19);
    local_2b8 = *(undefined8 *)(param_2 + 0x1b);
  }
  else {
    local_2b8 = *(undefined8 *)(param_2 + 0x1b);
    uStack_2b0 = *(undefined8 *)(param_2 + 0x1d);
    local_2c8 = *(undefined8 *)(param_2 + 0x17);
    uStack_2c0 = *(undefined8 *)(param_2 + 0x19);
  }
  uVar4 = *(undefined8 *)(param_2 + 0x28);
  uVar5 = *(undefined8 *)(param_2 + 0x2a);
  local_190 = (uint)(*param_2 == 1);
  puVar8 = local_318;
  puVar9 = local_18c;
  for (lVar7 = 0x11; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  local_148 = uVar2;
  local_140 = uVar3;
  FUN_14046a0b0(local_138,0,0x88);
  local_b0 = (uint)(iVar1 == 1);
  puVar6 = &local_2c8;
  puVar8 = local_ac;
  for (lVar7 = 0x11; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar8 = *(undefined4 *)puVar6;
    puVar6 = (undefined8 *)((longlong)puVar6 + 4);
    puVar8 = puVar8 + 1;
  }
  local_68 = uVar4;
  uStack_60 = uVar5;
  FUN_1402e9f84(&local_190,param_3,param_4);
  if (param_6 != 0) {
    puVar6 = param_5;
    do {
      puVar10 = puVar6 + 2;
      FUN_1402e9f84(&local_190,*puVar6,puVar6[1]);
      puVar6 = puVar10;
    } while (puVar10 != param_5 + param_6 * 2);
  }
  FUN_1402e9f84(&local_190,param_7,param_8);
  FUN_140469a10(&local_2c8,&local_190,0x138);
  FUN_1402f5733(local_318,&local_2c8);
  local_288 = (ulonglong)*(byte *)(CONCAT44(local_318[1],local_318[0]) + 0x59);
  local_298 = 0;
  uStack_290 = 0;
  local_2a8 = 0;
  uStack_2a0 = 0;
  local_2b8 = 0;
  uStack_2b0 = 0;
  local_2c8 = 0;
  uStack_2c0 = 0;
  FUN_140469a10(&local_2c8,local_318 + 2);
  puVar6 = &local_2c8;
  puVar10 = param_1;
  for (lVar7 = 9; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar10 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar10 = puVar10 + 1;
  }
  return param_1;
}


