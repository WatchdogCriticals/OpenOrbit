// FUN_1403d3fb3 @ 1403d3fb3 size=497

void FUN_1403d3fb3(undefined8 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  longlong local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88 [4];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  FUN_1403d41a4(&local_118);
  if (local_118 == 2) {
    param_1[4] = local_f8;
    param_1[5] = uStack_f0;
    param_1[2] = local_108;
    param_1[3] = uStack_100;
    *param_1 = 1;
  }
  else {
    local_88[0] = local_108;
    local_88[1] = uStack_100;
    local_88[2] = local_f8;
    local_88[3] = uStack_f0;
    local_148 = (undefined4)local_e8;
    uStack_144 = (undefined4)((ulonglong)local_e8 >> 0x20);
    uStack_140 = (undefined4)uStack_e0;
    uStack_13c = (undefined4)((ulonglong)uStack_e0 >> 0x20);
    local_138 = (undefined4)local_d8;
    uStack_134 = (undefined4)((ulonglong)local_d8 >> 0x20);
    uStack_130 = (undefined4)uStack_d0;
    uStack_12c = (undefined4)((ulonglong)uStack_d0 >> 0x20);
    local_68 = local_148;
    uStack_64 = uStack_144;
    uStack_60 = uStack_140;
    uStack_5c = uStack_13c;
    local_58 = local_138;
    uStack_54 = uStack_134;
    uStack_50 = uStack_130;
    uStack_4c = uStack_12c;
    local_48 = local_c8;
    puVar3 = (undefined8 *)FUN_140361f10(0,0xa0);
    if (puVar3 == (undefined8 *)0x0) {
      FUN_14046a644(8,0xa0);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *puVar3 = 1;
    puVar3[1] = 1;
    puVar3[2] = local_118;
    puVar3[3] = local_110;
    puVar5 = local_88;
    puVar6 = puVar3 + 4;
    for (lVar4 = 9; lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar3[0xd] = local_a8;
    puVar3[0xe] = local_a0;
    puVar3[0xf] = local_c0;
    puVar3[0x10] = local_b8;
    puVar3[0x11] = local_b0;
    puVar3[0x12] = local_98;
    puVar3[0x13] = local_90;
    param_1[3] = param_2[2];
    uVar2 = param_2[1];
    param_1[1] = *param_2;
    param_1[2] = uVar2;
    param_1[4] = puVar3;
    *param_1 = 0;
  }
  return;
}


