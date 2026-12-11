// FUN_1403386bd @ 1403386bd size=3006

void FUN_1403386bd(undefined8 *param_1,undefined8 *param_2,longlong param_3,ulonglong *param_4,
                  longlong *param_5,undefined8 param_6,undefined8 param_7,char *param_8,
                  longlong param_9)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  code *pcVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  char cVar19;
  longlong lVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  longlong lVar23;
  longlong *plVar24;
  byte bVar25;
  undefined8 *puVar26;
  ulonglong uVar27;
  ulonglong *puVar28;
  ulonglong *puVar29;
  undefined **ppuVar30;
  longlong lVar31;
  ulonglong local_308;
  longlong local_2d8 [3];
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 *local_2a8;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  ulonglong local_290;
  undefined8 local_288 [3];
  undefined8 local_270;
  ulonglong uStack_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 local_248;
  longlong local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  longlong local_210;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined3 uStack_1f8;
  undefined4 uStack_1f5;
  undefined1 uStack_1f1;
  undefined7 local_1f0;
  undefined1 uStack_1e9;
  ulonglong auStack_1e8 [4];
  ulonglong uStack_1c8;
  ulonglong local_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  longlong local_1a0;
  ulonglong local_198;
  undefined8 uStack_190;
  longlong local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined2 local_168;
  undefined8 local_160;
  undefined2 local_158;
  undefined2 local_156;
  undefined2 local_154;
  undefined2 local_152;
  undefined1 local_150;
  undefined1 local_14f;
  undefined1 local_14e;
  undefined1 local_14d;
  undefined1 local_14c;
  undefined1 local_14b;
  undefined1 local_14a;
  undefined1 local_149;
  undefined1 local_148;
  undefined1 local_147;
  undefined1 local_146;
  undefined1 local_145;
  longlong local_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  longlong local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  ulonglong local_108 [3];
  ulonglong uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  ulonglong local_c8;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  longlong local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  longlong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  if (*(char *)((longlong)param_2 + 0xe9) == '\0') {
    uStack_1f1 = (undefined1)param_2[0xc];
    local_1f0 = (undefined7)((ulonglong)param_2[0xc] >> 8);
    uStack_1f5 = *(undefined4 *)((longlong)param_2 + 0x5c);
    uStack_204._3_1_ = (undefined1)*(undefined4 *)(param_2 + 10);
    uStack_200._3_1_ = (undefined1)*(undefined4 *)((longlong)param_2 + 0x54);
    uStack_200 = CONCAT13(uStack_200._3_1_,(int3)((uint)*(undefined4 *)(param_2 + 10) >> 8));
    uStack_1fc._3_1_ = (undefined1)*(undefined4 *)(param_2 + 0xb);
    uStack_1fc = CONCAT13(uStack_1fc._3_1_,
                          (int3)((uint)*(undefined4 *)((longlong)param_2 + 0x54) >> 8));
    uStack_1f8 = (undefined3)((uint)*(undefined4 *)(param_2 + 0xb) >> 8);
    if ((*param_8 == '\0') && (*(longlong *)(param_8 + 8) != -1)) {
      FUN_1400011d8(*(longlong *)(param_8 + 8),*(undefined8 *)(param_8 + 0x10),1,1);
    }
    *param_8 = '\0';
    *(undefined4 *)(param_8 + 1) = local_208;
    *(undefined4 *)(param_8 + 5) = uStack_204;
    *(undefined4 *)(param_8 + 9) = uStack_200;
    *(undefined4 *)(param_8 + 0xd) = uStack_1fc;
    *(ulonglong *)(param_8 + 0x10) = CONCAT44(uStack_1f5,CONCAT31(uStack_1f8,uStack_1fc._3_1_));
    *(ulonglong *)(param_8 + 0x18) = CONCAT71(local_1f0,uStack_1f1);
    *param_1 = 0xffffffffffffffff;
    lVar20 = param_2[0x16];
    if (lVar20 != 0) {
      puVar26 = (undefined8 *)param_2[0x17];
      if ((code *)*puVar26 != (code *)0x0) {
        (*(code *)*puVar26)(lVar20);
      }
      if (puVar26[1] != 0) {
        FUN_140006e1f(lVar20,puVar26[2]);
      }
    }
    FUN_1400011d8(*param_2,param_2[1],1,1);
    uVar21 = param_2[0x14];
    puVar26 = (undefined8 *)param_2[0x15];
    if ((code *)*puVar26 != (code *)0x0) {
      (*(code *)*puVar26)(uVar21);
    }
    if (puVar26[1] != 0) {
      FUN_140006e1f(uVar21,puVar26[2]);
    }
    if ((*(char *)(param_2 + 0xe) == '\0') && (param_2[0xf] != -1)) {
      FUN_1400011d8(param_2[0xf],param_2[0x10],1,1);
    }
    FUN_1400011d8(param_2[4],param_2[5],1,1);
    FUN_1400011d8(param_2[7],param_2[8],2,4);
    return;
  }
  puVar26 = param_2;
  FUN_14032d14e(&local_240,param_2,param_6,param_7);
  uVar18 = local_220;
  uVar21 = uStack_228;
  local_2b0 = (**(code **)(local_210 + 0x20))(uStack_218);
  if (local_240 == -1) {
    local_208 = 0xffffffff;
    uStack_204 = 0xffffffff;
  }
  else {
    FUN_1403de402(&local_208,uStack_238,local_230);
  }
  local_2c0 = uVar21;
  local_2b8 = uVar18;
  local_2d8[0] = CONCAT44(uStack_204,local_208);
  lVar20 = param_5[2];
  local_2a8 = puVar26;
  if (*param_5 == -1) {
    uStack_200 = (undefined4)param_5[1];
    uStack_1fc = (undefined4)((ulonglong)param_5[1] >> 0x20);
    uStack_1f8 = (undefined3)lVar20;
    uStack_1f5 = (undefined4)((ulonglong)lVar20 >> 0x18);
    uStack_1f1 = (undefined1)((ulonglong)lVar20 >> 0x38);
    local_208 = 0xffffffff;
    uStack_204 = 0xffffffff;
  }
  else {
    FUN_1403de402(&local_208);
  }
  FUN_140304445(&local_2a0,&local_208);
  if (local_290 < 0x26) {
    ppuVar30 = &PTR_s____cargo_registry_src_index_crat_1405518d8;
    uVar21 = 0x1e;
    uVar27 = 0x26;
LAB_140339255:
    FUN_14046c060(uVar21,uVar27,local_290,ppuVar30);
                    /* WARNING: Does not return */
    pcVar14 = (code *)invalidInstructionException();
    (*pcVar14)();
  }
  *(undefined8 *)(CONCAT44(uStack_294,uStack_298) + 0x1e) = 0;
  uVar22 = param_4[0xb];
  uVar27 = param_4[10];
  lVar20 = FUN_140361f10(0,200);
  if (lVar20 == 0) {
    FUN_14046a644(8,200);
                    /* WARNING: Does not return */
    pcVar14 = (code *)invalidInstructionException();
    (*pcVar14)();
  }
  plVar24 = (longlong *)param_4[9];
  uVar1 = *(undefined1 *)((longlong)plVar24 + 0xc3);
  uVar2 = *(undefined1 *)((longlong)plVar24 + 0xbe);
  uVar3 = *(undefined1 *)((longlong)plVar24 + 0xbf);
  if (*plVar24 == -1) {
    local_288[0] = 0xffffffffffffffff;
  }
  else {
    FUN_1403de402(local_288,plVar24[1],plVar24[2]);
  }
  if (plVar24[3] == -1) {
    local_270 = 0xffffffffffffffff;
  }
  else {
    FUN_1403de402(&local_270,plVar24[4],plVar24[5]);
  }
  if (plVar24[6] == -1) {
    local_308 = 0xffffffffffffffff;
  }
  else {
    lVar23 = plVar24[9];
    FUN_1403de402(local_108,plVar24[7],plVar24[8]);
    uStack_f0 = CONCAT44(uStack_f0._4_4_,(int)lVar23);
    local_308 = local_108[0];
  }
  lVar15 = plVar24[0x16];
  uVar11 = *(undefined2 *)((longlong)plVar24 + 0xb2);
  uVar4 = *(undefined1 *)((longlong)plVar24 + 0xba);
  uVar5 = *(undefined1 *)((longlong)plVar24 + 0xbb);
  uVar6 = *(undefined1 *)((longlong)plVar24 + 0xbc);
  uVar7 = *(undefined1 *)((longlong)plVar24 + 0xbd);
  lVar16 = plVar24[0x18];
  uVar8 = *(undefined1 *)((longlong)plVar24 + 0xc1);
  uVar12 = *(undefined2 *)((longlong)plVar24 + 0xb4);
  uVar13 = *(undefined2 *)((longlong)plVar24 + 0xb6);
  lVar23 = plVar24[0xd];
  if (lVar23 != -2) {
    if (lVar23 == -1) {
      local_130 = (undefined4)plVar24[0xe];
      uStack_12c = *(undefined4 *)((longlong)plVar24 + 0x74);
      uStack_128 = (undefined4)plVar24[0xf];
      uStack_124 = *(undefined4 *)((longlong)plVar24 + 0x7c);
      lVar23 = -1;
    }
    else {
      FUN_1403de402(&local_138,plVar24[0xe],plVar24[0xf]);
      lVar23 = local_138;
    }
  }
  lVar31 = plVar24[0x10];
  if (lVar31 != -2) {
    if (lVar31 == -1) {
      local_118 = (undefined4)plVar24[0x11];
      uStack_114 = *(undefined4 *)((longlong)plVar24 + 0x8c);
      uStack_110 = (undefined4)plVar24[0x12];
      uStack_10c = *(undefined4 *)((longlong)plVar24 + 0x94);
      lVar31 = -1;
    }
    else {
      FUN_1403de402(&local_120,plVar24[0x11],plVar24[0x12]);
      lVar31 = local_120;
    }
  }
  uVar9 = *(undefined1 *)((longlong)plVar24 + 0xc2);
  lVar17 = plVar24[0x17];
  uVar10 = *(undefined1 *)((longlong)plVar24 + 0xb9);
  if (plVar24[10] == -1) {
    local_258 = 0xffffffffffffffff;
  }
  else {
    FUN_14031dca1(&local_258,plVar24[0xb],plVar24[0xc]);
  }
  if (plVar24[0x15] == 0) {
    local_170 = 0;
    local_160 = 0;
  }
  else {
    if (plVar24[0x13] == 0) {
      FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140567ba0);
                    /* WARNING: Does not return */
      pcVar14 = (code *)invalidInstructionException();
      (*pcVar14)();
    }
    FUN_14030f3a1(&local_170,plVar24[0x13],plVar24[0x14]);
  }
  local_208 = (undefined4)local_288[0];
  uStack_204 = (undefined4)((ulonglong)local_288[0] >> 0x20);
  uStack_200 = (undefined4)local_288[1];
  uStack_1fc = (undefined4)((ulonglong)local_288[1] >> 0x20);
  uStack_1f8 = (undefined3)local_288[2];
  uStack_1f5 = (undefined4)((ulonglong)local_288[2] >> 0x18);
  uStack_1f1 = (undefined1)((ulonglong)local_288[2] >> 0x38);
  auStack_1e8[1] = local_260;
  local_1f0 = (undefined7)local_270;
  uStack_1e9 = (undefined1)((ulonglong)local_270 >> 0x38);
  auStack_1e8[0] = uStack_268;
  auStack_1e8[2] = local_308;
  local_1c0 = uStack_f0;
  auStack_1e8[3] = local_108[1];
  uStack_1c8 = local_108[2];
  local_198 = CONCAT44(uStack_12c,local_130);
  uStack_190 = CONCAT44(uStack_124,uStack_128);
  local_180 = CONCAT44(uStack_114,local_118);
  uStack_178 = CONCAT44(uStack_10c,uStack_110);
  local_1a8 = local_248;
  local_1b8 = (undefined4)local_258;
  uStack_1b4 = local_258._4_4_;
  uStack_1b0 = uStack_250;
  uStack_1ac = uStack_24c;
  local_1a0 = lVar23;
  local_188 = lVar31;
  local_158 = (short)lVar15;
  local_156 = uVar11;
  local_154 = uVar12;
  local_152 = uVar13;
  local_150 = (char)lVar17;
  local_14f = uVar10;
  local_14e = uVar4;
  local_14d = uVar5;
  local_14c = uVar6;
  local_14b = uVar7;
  local_14a = uVar2;
  local_149 = uVar3;
  local_148 = (char)lVar16;
  local_147 = uVar8;
  local_146 = uVar9;
  local_145 = uVar1;
  FUN_140469a10(lVar20,&local_208,200);
  local_108[0] = *param_4;
  local_108[1] = param_4[1];
  local_108[2] = param_4[2];
  uStack_f0 = param_4[3];
  local_e8 = param_4[4];
  uStack_e0 = param_4[5];
  local_d8 = (int)param_4[6];
  uStack_d4 = *(undefined4 *)((longlong)param_4 + 0x34);
  uStack_d0 = (int)param_4[7];
  uStack_cc = *(undefined4 *)((longlong)param_4 + 0x3c);
  local_c8 = param_4[8];
  local_208 = local_2a0;
  uStack_204 = uStack_29c;
  uStack_200 = uStack_298;
  uStack_1fc = uStack_294;
  uStack_1f8 = (undefined3)local_290;
  uStack_1f5 = (undefined4)(local_290 >> 0x18);
  uStack_1f1 = (undefined1)(local_290 >> 0x38);
  local_168 = 5;
  local_1f0 = 2;
  uStack_1e9 = 0x80;
  puVar28 = local_108;
  puVar29 = auStack_1e8;
  for (lVar23 = 9; lVar23 != 0; lVar23 = lVar23 + -1) {
    *puVar29 = *puVar28;
    puVar28 = puVar28 + 1;
    puVar29 = puVar29 + 1;
  }
  uStack_190 = CONCAT62(uStack_190._2_6_,(short)uVar22);
  local_1a0 = lVar20;
  local_198 = uVar27;
  FUN_14032d23d(local_2d8,&local_208);
  FUN_140300b17(&local_208);
  (*(code *)local_2a8[3])(&local_208);
  puVar26 = (undefined8 *)0x0;
  uVar21 = (**(code **)(*(longlong *)(param_3 + 0x18) + 0x20))(*(undefined8 *)(param_3 + 0x10));
  if (0x40 < uStack_1c8) {
    ppuVar30 = &PTR_s____cargo_registry_src_index_crat_140555a18;
    local_290 = 0x40;
    uVar21 = 0;
    uVar27 = uStack_1c8;
    goto LAB_140339255;
  }
  uVar27 = puVar26[3];
  uVar22 = FUN_1403365a3(uVar21,uVar27,"ech accept confirmation",0x17,&local_208,uStack_1c8);
  if ((code *)*puVar26 != (code *)0x0) {
    (*(code *)*puVar26)(uVar21);
  }
  if (puVar26[1] != 0) {
    uVar27 = puVar26[2];
    FUN_140006e1f(uVar21,uVar27);
  }
  local_108[0] = uVar22;
  uVar22 = CONCAT71((int7)((ulonglong)uVar21 >> 8),1);
  lVar20 = 0;
  do {
    lVar23 = lVar20 + 1;
    bVar25 = *(byte *)((longlong)param_4 + lVar20 + 0x18) ^ *(byte *)((longlong)local_108 + lVar20);
    uVar27 = CONCAT71((int7)(uVar27 >> 8),bVar25);
    bVar25 = FUN_140300646(CONCAT71((int7)((uVar27 & 0xffffffff) >> 8),
                                    (byte)~(-(char)(uVar27 & 0xffffffff) | bVar25) >> 7));
    uVar22 = CONCAT71((int7)(uVar22 >> 8),(byte)uVar22 & bVar25);
    lVar20 = lVar23;
  } while (lVar23 != 8);
  cVar19 = FUN_140300646(uVar22 & 0xffffffff);
  if (cVar19 == '\0') {
    if (*(char *)((longlong)param_2 + 0xe9) != '\x01') {
      uStack_1f1 = (undefined1)param_2[0xc];
      local_1f0 = (undefined7)((ulonglong)param_2[0xc] >> 8);
      uStack_1f5 = *(undefined4 *)((longlong)param_2 + 0x5c);
      uStack_204._3_1_ = (undefined1)*(undefined4 *)(param_2 + 10);
      uStack_200._3_1_ = (undefined1)*(undefined4 *)((longlong)param_2 + 0x54);
      uStack_200 = CONCAT13(uStack_200._3_1_,(int3)((uint)*(undefined4 *)(param_2 + 10) >> 8));
      uStack_1fc._3_1_ = (undefined1)*(undefined4 *)(param_2 + 0xb);
      uStack_1fc = CONCAT13(uStack_1fc._3_1_,
                            (int3)((uint)*(undefined4 *)((longlong)param_2 + 0x54) >> 8));
      uStack_1f8 = (undefined3)((uint)*(undefined4 *)(param_2 + 0xb) >> 8);
      if ((*param_8 == '\0') && (*(longlong *)(param_8 + 8) != -1)) {
        FUN_1400011d8(*(longlong *)(param_8 + 8),*(undefined8 *)(param_8 + 0x10),1,1);
      }
      *param_8 = '\0';
      *(undefined4 *)(param_8 + 1) = local_208;
      *(undefined4 *)(param_8 + 5) = uStack_204;
      *(undefined4 *)(param_8 + 9) = uStack_200;
      *(undefined4 *)(param_8 + 0xd) = uStack_1fc;
      *(ulonglong *)(param_8 + 0x10) = CONCAT44(uStack_1f5,CONCAT31(uStack_1f8,uStack_1fc._3_1_));
      *(ulonglong *)(param_8 + 0x18) = CONCAT71(local_1f0,uStack_1f1);
      *param_1 = 0xffffffffffffffff;
      FUN_14032d1e3(local_2d8);
      FUN_14032d1e3(&local_240);
      lVar20 = param_2[0x16];
      if (lVar20 != 0) {
        puVar26 = (undefined8 *)param_2[0x17];
        if ((code *)*puVar26 != (code *)0x0) {
          (*(code *)*puVar26)(lVar20);
        }
        if (puVar26[1] != 0) {
          FUN_140006e1f(lVar20,puVar26[2]);
        }
      }
      uVar21 = param_2[0x14];
      puVar26 = (undefined8 *)param_2[0x15];
      if ((code *)*puVar26 != (code *)0x0) {
        (*(code *)*puVar26)(uVar21);
      }
      if (puVar26[1] != 0) {
        FUN_140006e1f(uVar21,puVar26[2]);
      }
      if ((*(char *)(param_2 + 0xe) == '\0') && (param_2[0xf] != -1)) {
        FUN_1400011d8(param_2[0xf],param_2[0x10],1,1);
      }
      FUN_1400011d8(param_2[4],param_2[5],1,1);
      goto LAB_140339205;
    }
    local_168 = 4;
    local_208 = 0;
    uStack_204 = 0x80000000;
    uStack_200 = 0xd0001;
    FUN_1403007d8(param_9,&local_208,*(char *)(param_9 + 0x49) == '\x02');
    *(undefined1 *)(param_9 + 0x339) = 1;
    *(undefined2 *)(param_1 + 1) = 0xd09;
    *param_1 = 0xfffffffffffffffe;
    FUN_14032d1e3(local_2d8);
    plVar24 = &local_240;
  }
  else {
    local_70 = local_210;
    local_80 = local_220;
    uStack_78 = uStack_218;
    local_90 = local_230;
    uStack_88 = uStack_228;
    local_a0 = local_240;
    uStack_98 = uStack_238;
    local_68 = param_2[0x19];
    uStack_60 = param_2[0x1a];
    local_58 = param_2[0x1b];
    uStack_50 = param_2[0x1c];
    local_b8._0_4_ = *(undefined4 *)(param_2 + 7);
    local_b8._4_4_ = *(undefined4 *)((longlong)param_2 + 0x3c);
    uStack_b0 = *(undefined4 *)(param_2 + 8);
    uStack_ac = *(undefined4 *)((longlong)param_2 + 0x44);
    local_a8 = param_2[9];
    puVar26 = &local_b8;
    for (lVar20 = 0xe; lVar20 != 0; lVar20 = lVar20 + -1) {
      *param_1 = *puVar26;
      puVar26 = puVar26 + 1;
      param_1 = param_1 + 1;
    }
    plVar24 = local_2d8;
  }
  FUN_14032d1e3(plVar24);
  if (param_2[10] != -1) {
    FUN_1400011d8(param_2[10],param_2[0xb],1,1);
  }
  lVar20 = param_2[0x16];
  if (lVar20 != 0) {
    puVar26 = (undefined8 *)param_2[0x17];
    if ((code *)*puVar26 != (code *)0x0) {
      (*(code *)*puVar26)(lVar20);
    }
    if (puVar26[1] != 0) {
      FUN_140006e1f(lVar20,puVar26[2]);
    }
  }
  uVar21 = param_2[0x14];
  puVar26 = (undefined8 *)param_2[0x15];
  if ((code *)*puVar26 != (code *)0x0) {
    (*(code *)*puVar26)(uVar21);
  }
  if (puVar26[1] != 0) {
    FUN_140006e1f(uVar21,puVar26[2]);
  }
  if ((*(char *)(param_2 + 0xe) == '\0') && (param_2[0xf] != -1)) {
    FUN_1400011d8(param_2[0xf],param_2[0x10],1,1);
  }
  FUN_1400011d8(param_2[4],param_2[5],1,1);
  if (cVar19 != '\0') {
    return;
  }
LAB_140339205:
  FUN_1400011d8(param_2[7],param_2[8],2,4);
  return;
}


