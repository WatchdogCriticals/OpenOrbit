// FUN_14032d614 @ 14032d614 size=551

void FUN_14032d614(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,char *param_6,undefined4 *param_7,undefined8 *param_8)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 **ppuVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined8 *local_190;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 local_118 [4];
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  ulonglong local_d0;
  char local_c8;
  undefined8 local_c7;
  undefined8 uStack_bf;
  undefined8 local_b7;
  undefined8 uStack_af;
  undefined8 local_a7;
  undefined7 uStack_9f;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  local_128 = 0;
  uStack_120 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_188 = *param_7;
  uStack_184 = param_7[1];
  uStack_180 = param_7[2];
  uStack_17c = param_7[3];
  local_178 = param_7[4];
  uStack_174 = param_7[5];
  uStack_170 = param_7[6];
  uStack_16c = param_7[7];
  local_168 = param_7[8];
  uStack_164 = param_7[9];
  uStack_160 = param_7[10];
  uStack_15c = param_7[0xb];
  local_158 = param_7[0xc];
  uStack_154 = param_7[0xd];
  uStack_150 = param_7[0xe];
  uStack_14c = param_7[0xf];
  local_190 = param_8;
  puVar7 = (undefined4 *)(local_118 + 1);
  if (*param_6 == '\0') {
    local_88 = *param_7;
    uStack_114 = param_7[1];
    uStack_110 = param_7[2];
    uStack_10c = param_7[3];
    local_108 = param_7[4];
    uStack_104 = param_7[5];
    uStack_100 = param_7[6];
    uStack_fc = param_7[7];
    local_68 = param_7[8];
    uStack_64 = param_7[9];
    uStack_60 = param_7[10];
    uStack_5c = param_7[0xb];
    local_58 = param_7[0xc];
    uStack_54 = param_7[0xd];
    uStack_50 = param_7[0xe];
    uStack_4c = param_7[0xf];
    local_118._1_3_ = SUB43((uint)local_88 >> 8,0);
    local_118[0] = 1;
    uStack_84 = uStack_114;
    uStack_80 = uStack_110;
    uStack_7c = uStack_10c;
    local_78 = local_108;
    uStack_74 = uStack_104;
    uStack_70 = uStack_100;
    uStack_6c = uStack_fc;
    FUN_140469a10(puVar7,&local_88,0x4f);
    uVar2 = *param_8;
    lVar3 = param_8[1];
    local_d0 = 0x40;
    uVar4 = 0xd;
    pcVar6 = "master secret";
  }
  else {
    FUN_140469a10((longlong)&uStack_84 + 3,param_6 + 8,0x48);
    local_118 = (undefined1  [4])((uint)local_118 & 0xffffff00);
    FUN_140469a10(puVar7,&local_88,0x4f);
    if (0x40 < local_d0) {
      FUN_14046c060(0,local_d0,0x40,&PTR_s____cargo_registry_src_index_crat_140555a18);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    puVar7 = &uStack_110;
    uVar2 = *param_8;
    lVar3 = param_8[1];
    uVar4 = 0x16;
    pcVar6 = "extended master secret";
  }
  (**(code **)(lVar3 + 0x18))
            (&local_c8,uVar2,&local_148,param_2,param_3,param_4,param_5,pcVar6,uVar4,puVar7,local_d0
            );
  if (local_c8 == -1) {
    ppuVar5 = &local_190;
    for (lVar3 = 0xf; lVar3 != 0; lVar3 = lVar3 + -1) {
      *param_1 = *ppuVar5;
      ppuVar5 = ppuVar5 + 1;
      param_1 = param_1 + 1;
    }
  }
  else {
    param_1[7] = CONCAT71(uStack_97,uStack_98);
    param_1[8] = uStack_90;
    *(undefined8 *)((longlong)param_1 + 0x29) = local_a7;
    *(ulonglong *)((longlong)param_1 + 0x31) = CONCAT17(uStack_98,uStack_9f);
    *(undefined8 *)((longlong)param_1 + 0x19) = local_b7;
    *(undefined8 *)((longlong)param_1 + 0x21) = uStack_af;
    *(undefined8 *)((longlong)param_1 + 9) = local_c7;
    *(undefined8 *)((longlong)param_1 + 0x11) = uStack_bf;
    *(char *)(param_1 + 1) = local_c8;
    *param_1 = 0;
    lVar3 = 0;
    do {
      local_118[lVar3 + -0x30] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x30);
  }
  return;
}


