// FUN_14033954d @ 14033954d size=2819

char * FUN_14033954d(char *param_1,LPVOID param_2,longlong *param_3,longlong *param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  char cVar5;
  undefined4 uVar6;
  HANDLE hHeap;
  undefined **ppuVar7;
  undefined8 *puVar8;
  longlong lVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  undefined1 uVar17;
  longlong *plVar18;
  undefined8 local_2b8;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined8 local_2a8;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 uStack_288;
  undefined7 uStack_287;
  undefined1 uStack_280;
  undefined7 local_27f;
  undefined1 uStack_278;
  undefined7 uStack_277;
  undefined1 uStack_270;
  undefined7 uStack_26f;
  undefined8 local_268;
  undefined2 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  char local_d8;
  undefined4 local_d7;
  undefined3 uStack_d3;
  longlong *local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  
  if ((*param_4 < -0x7ffffffffffffffb) || (param_4[3] != -0x7ffffffffffffff0)) {
    FUN_14032d560(&local_d8,param_4,&DAT_140550ba0,1,&DAT_1405512b4,1);
    plVar13 = local_d0;
    if (local_d8 == -1) goto LAB_140339608;
    *(uint *)(param_1 + 4) = CONCAT31(uStack_d3,local_d7._3_1_);
    *(undefined4 *)(param_1 + 1) = local_d7;
    *(undefined4 *)(param_1 + 0x10) = local_c8;
    *(undefined4 *)(param_1 + 0x14) = uStack_c4;
    *(undefined4 *)(param_1 + 0x18) = uStack_c0;
    *(undefined4 *)(param_1 + 0x1c) = uStack_bc;
    *(undefined8 *)(param_1 + 0x20) = local_b8;
    *(undefined8 *)(param_1 + 0x28) = uStack_b0;
    *(undefined8 *)(param_1 + 0x30) = local_a8;
    *(undefined8 *)(param_1 + 0x38) = uStack_a0;
    *param_1 = local_d8;
    *(longlong **)(param_1 + 8) = local_d0;
  }
  else {
    plVar13 = param_4 + 4;
LAB_140339608:
    FUN_14032d23d((longlong)param_2 + 0xd0,param_4);
    lVar11 = *param_3;
    lVar12 = *plVar13;
    cVar5 = FUN_140336681(*(undefined8 *)((longlong)param_2 + 0x20),
                          *(undefined8 *)((longlong)param_2 + 0x28),lVar12,2,0);
    if (cVar5 == '\0') {
      cVar5 = FUN_14033a090(lVar12,&DAT_1405528f8,3);
      if (cVar5 == '\0') {
        cVar5 = FUN_14033a090(lVar12,&DAT_1405528e8,4);
        if (cVar5 == '\0') {
          lVar12 = 0;
          if (*(longlong *)(*plVar13 + 0x18) != -1) {
            lVar12 = *plVar13 + 0x18;
          }
          FUN_140336b8d(&local_2a0,lVar11,*(undefined8 *)((longlong)param_2 + 8),
                        *(undefined8 *)((longlong)param_2 + 0x10),lVar12,
                        *(undefined1 *)(*(longlong *)((longlong)param_2 + 0x128) + 0x160));
          if ((char)local_2a0 == -1) {
            lVar12 = *plVar13;
            cVar5 = *(char *)(lVar12 + 0xba);
            lVar9 = *(longlong *)(*(longlong *)((longlong)param_2 + 0x128) + 0x108);
            uVar6 = (**(code **)(lVar9 + 0x28))
                              (*(longlong *)(*(longlong *)((longlong)param_2 + 0x128) + 0x100) +
                               (*(longlong *)(lVar9 + 0x10) - 1U & 0xfffffffffffffff0) + 0x10);
            if (cVar5 == -1) {
              uVar17 = 0xff;
            }
            else {
              uVar17 = *(undefined1 *)(lVar12 + 0xba);
            }
            FUN_14033a20c(&local_2a0,lVar11,uVar6,uVar17,0x12);
            puVar1 = (undefined4 *)((longlong)param_2 + 0xd0);
            cVar5 = (char)local_2a0;
            if ((char)local_2a0 == -1) {
              lVar12 = 0;
              if (*(char *)(*plVar13 + 0xbc) != -1) {
                lVar12 = *plVar13 + 0xbc;
              }
              lVar9 = *(longlong *)(*(longlong *)((longlong)param_2 + 0x128) + 0x140);
              FUN_14033a2b3(&local_2a0,lVar11,
                            *(undefined8 *)(*(longlong *)((longlong)param_2 + 0x128) + 0x138),
                            *(undefined8 *)(lVar9 + 0x10),*(undefined8 *)(lVar9 + 0x40),lVar12);
              cVar5 = (char)local_2a0;
              if ((char)local_2a0 == -1) {
                lVar12 = param_3[1];
                cVar5 = *(char *)(lVar12 + 0x10);
                lVar9 = *plVar13;
                if (*(longlong *)(lVar9 + 0x50) == -1) {
LAB_14033997b:
                  local_2b8 = -1;
                }
                else {
                  if ((cVar5 == '\0') || (cVar5 == '\x03')) {
                    local_200 = 4;
                    local_2a0 = 0;
                    uStack_29c = 0x80000000;
                    uStack_298 = 0x1a0001;
                    FUN_1403007d8(lVar11,&local_2a0,*(char *)(lVar11 + 0x49) == '\x02');
                    *(undefined1 *)(lVar11 + 0x339) = 1;
                    param_1[0] = '\t';
                    param_1[1] = 'M';
                    goto LAB_1403396f9;
                  }
                  if (cVar5 != '\x04') goto LAB_14033997b;
                  FUN_14031dca1(&local_2b8,*(undefined8 *)(lVar9 + 0x58),
                                *(undefined8 *)(lVar9 + 0x60));
                }
                if (*(char *)(lVar11 + 0x33d) == '\0') {
LAB_140339adc:
                  if (*(longlong *)((longlong)param_2 + 0x50) == -1) {
                    cVar5 = '\v';
                    if (*(char *)(*plVar13 + 0xc2) != '\0') goto LAB_140339b4e;
                    if (*(char *)(lVar11 + 0x341) == -1) {
                      *(undefined1 *)(lVar11 + 0x341) = 0;
                    }
                    if (*(char *)((longlong)param_2 + 0x4a) == '\0') {
                      uVar2 = *(undefined8 *)((longlong)param_2 + 0x128);
                      local_108 = *(undefined8 *)((longlong)param_2 + 0x108);
                      uStack_100 = *(undefined8 *)((longlong)param_2 + 0x110);
                      local_f8 = *(undefined8 *)((longlong)param_2 + 0x118);
                      uStack_f0 = *(undefined8 *)((longlong)param_2 + 0x120);
                      local_1f8 = *(undefined8 *)((longlong)param_2 + 0x1e0);
                      uStack_1f0 = *(undefined8 *)((longlong)param_2 + 0x1e8);
                      local_1e8 = *(undefined8 *)((longlong)param_2 + 0x1f0);
                      uStack_1e0 = *(undefined8 *)((longlong)param_2 + 0x1f8);
                      local_1d8 = *(undefined8 *)((longlong)param_2 + 0x200);
                      uStack_1d0 = *(undefined8 *)((longlong)param_2 + 0x208);
                      uStack_1c8 = *(undefined4 *)((longlong)param_2 + 0x210);
                      uStack_1c4 = *(undefined4 *)((longlong)param_2 + 0x214);
                      local_1c0 = *(undefined8 *)((longlong)param_2 + 0x218);
                      uVar3 = *(undefined8 *)((longlong)param_2 + 0x130);
                      local_158._0_4_ = *puVar1;
                      local_158._4_4_ = *(undefined4 *)((longlong)param_2 + 0xd4);
                      uStack_150 = *(undefined4 *)((longlong)param_2 + 0xd8);
                      uStack_14c = *(undefined4 *)((longlong)param_2 + 0xdc);
                      local_148 = *(undefined4 *)((longlong)param_2 + 0xe0);
                      uStack_144 = *(undefined4 *)((longlong)param_2 + 0xe4);
                      uStack_140 = *(undefined4 *)((longlong)param_2 + 0xe8);
                      uStack_13c = *(undefined4 *)((longlong)param_2 + 0xec);
                      local_138 = *(undefined4 *)((longlong)param_2 + 0xf0);
                      uStack_134 = *(undefined4 *)((longlong)param_2 + 0xf4);
                      uStack_130 = *(undefined4 *)((longlong)param_2 + 0xf8);
                      uStack_12c = *(undefined4 *)((longlong)param_2 + 0xfc);
                      local_128 = *(undefined8 *)((longlong)param_2 + 0x100);
                      FUN_140469a10(&local_2a0,(longlong)param_2 + 0x138,0xa8);
                      uVar6 = *(undefined4 *)((longlong)param_2 + 0x220);
                      local_120 = (undefined4)local_2b8;
                      uStack_11c = local_2b8._4_4_;
                      uStack_118 = uStack_2b0;
                      uStack_114 = uStack_2ac;
                      local_110 = local_2a8;
                      puVar8 = (undefined8 *)FUN_1400738eb(0x170);
                      puVar14 = &local_158;
                      puVar15 = puVar8;
                      for (lVar11 = 0xe; lVar11 != 0; lVar11 = lVar11 + -1) {
                        *puVar15 = *puVar14;
                        puVar14 = puVar14 + 1;
                        puVar15 = puVar15 + 1;
                      }
                      puVar8[0xe] = uVar2;
                      puVar8[0xf] = uVar3;
                      FUN_140469a10(puVar8 + 0x10,&local_2a0,0xa8);
                      *(undefined4 *)(puVar8 + 0x25) = (undefined4)local_1f8;
                      *(undefined4 *)((longlong)puVar8 + 300) = local_1f8._4_4_;
                      *(undefined4 *)(puVar8 + 0x26) = (undefined4)uStack_1f0;
                      *(undefined4 *)((longlong)puVar8 + 0x134) = uStack_1f0._4_4_;
                      puVar8[0x27] = local_1e8;
                      puVar8[0x28] = uStack_1e0;
                      puVar8[0x29] = local_1d8;
                      puVar8[0x2a] = uStack_1d0;
                      puVar8[0x2b] = CONCAT44(uStack_1c4,uStack_1c8);
                      puVar8[0x2c] = local_1c0;
                      *(undefined4 *)(puVar8 + 0x2d) = uVar6;
                      ppuVar7 = &PTR_FUN_1405544c8;
                    }
                    else {
                      uVar2 = *(undefined8 *)((longlong)param_2 + 0x128);
                      local_108 = *(undefined8 *)((longlong)param_2 + 0x108);
                      uStack_100 = *(undefined8 *)((longlong)param_2 + 0x110);
                      local_f8 = *(undefined8 *)((longlong)param_2 + 0x118);
                      uStack_f0 = *(undefined8 *)((longlong)param_2 + 0x120);
                      local_1f8 = *(undefined8 *)((longlong)param_2 + 0x1e0);
                      uStack_1f0 = *(undefined8 *)((longlong)param_2 + 0x1e8);
                      local_1e8 = *(undefined8 *)((longlong)param_2 + 0x1f0);
                      uStack_1e0 = *(undefined8 *)((longlong)param_2 + 0x1f8);
                      local_1d8 = *(undefined8 *)((longlong)param_2 + 0x200);
                      uStack_1d0 = *(undefined8 *)((longlong)param_2 + 0x208);
                      uStack_1c8 = *(undefined4 *)((longlong)param_2 + 0x210);
                      uStack_1c4 = *(undefined4 *)((longlong)param_2 + 0x214);
                      local_1c0 = *(undefined8 *)((longlong)param_2 + 0x218);
                      uVar3 = *(undefined8 *)((longlong)param_2 + 0x130);
                      local_158._0_4_ = *puVar1;
                      local_158._4_4_ = *(undefined4 *)((longlong)param_2 + 0xd4);
                      uStack_150 = *(undefined4 *)((longlong)param_2 + 0xd8);
                      uStack_14c = *(undefined4 *)((longlong)param_2 + 0xdc);
                      local_148 = *(undefined4 *)((longlong)param_2 + 0xe0);
                      uStack_144 = *(undefined4 *)((longlong)param_2 + 0xe4);
                      uStack_140 = *(undefined4 *)((longlong)param_2 + 0xe8);
                      uStack_13c = *(undefined4 *)((longlong)param_2 + 0xec);
                      local_138 = *(undefined4 *)((longlong)param_2 + 0xf0);
                      uStack_134 = *(undefined4 *)((longlong)param_2 + 0xf4);
                      uStack_130 = *(undefined4 *)((longlong)param_2 + 0xf8);
                      uStack_12c = *(undefined4 *)((longlong)param_2 + 0xfc);
                      local_128 = *(undefined8 *)((longlong)param_2 + 0x100);
                      FUN_140469a10(&local_2a0,(longlong)param_2 + 0x138,0xa8);
                      uVar6 = *(undefined4 *)((longlong)param_2 + 0x220);
                      local_120 = (undefined4)local_2b8;
                      uStack_11c = local_2b8._4_4_;
                      uStack_118 = uStack_2b0;
                      uStack_114 = uStack_2ac;
                      local_110 = local_2a8;
                      puVar8 = (undefined8 *)FUN_1400738eb(0x170);
                      puVar14 = &local_158;
                      puVar15 = puVar8;
                      for (lVar11 = 0xe; lVar11 != 0; lVar11 = lVar11 + -1) {
                        *puVar15 = *puVar14;
                        puVar14 = puVar14 + 1;
                        puVar15 = puVar15 + 1;
                      }
                      puVar8[0xe] = uVar2;
                      puVar8[0xf] = uVar3;
                      FUN_140469a10(puVar8 + 0x10,&local_2a0,0xa8);
                      *(undefined4 *)(puVar8 + 0x25) = (undefined4)local_1f8;
                      *(undefined4 *)((longlong)puVar8 + 300) = local_1f8._4_4_;
                      *(undefined4 *)(puVar8 + 0x26) = (undefined4)uStack_1f0;
                      *(undefined4 *)((longlong)puVar8 + 0x134) = uStack_1f0._4_4_;
                      puVar8[0x27] = local_1e8;
                      puVar8[0x28] = uStack_1e0;
                      puVar8[0x29] = local_1d8;
                      puVar8[0x2a] = uStack_1d0;
                      puVar8[0x2b] = CONCAT44(uStack_1c4,uStack_1c8);
                      puVar8[0x2c] = local_1c0;
                      *(undefined4 *)(puVar8 + 0x2d) = uVar6;
                      ppuVar7 = &PTR_FUN_140553f68;
                    }
                    *(undefined8 **)(param_1 + 8) = puVar8;
                    *(undefined ***)(param_1 + 0x10) = ppuVar7;
                    *param_1 = -1;
                  }
                  else {
                    puVar14 = (undefined8 *)((longlong)param_2 + 0x50);
                    puVar15 = &local_158;
                    for (lVar9 = 0x10; lVar9 != 0; lVar9 = lVar9 + -1) {
                      *puVar15 = *puVar14;
                      puVar14 = puVar14 + 1;
                      puVar15 = puVar15 + 1;
                    }
                    if (*(char *)(lVar11 + 0x338) != '\0') {
                      pcVar10 = (char *)(lVar12 + 8);
                      if (*(char *)(*plVar13 + 0xc2) == '\0') {
                        *pcVar10 = '\x04';
                        *(undefined1 *)(lVar11 + 0x338) = 0;
                      }
                      else {
                        if (*pcVar10 != '\x01') {
                          FUN_14047d06f(pcVar10,&DAT_14055c5da,
                                        &PTR_s____cargo_registry_src_index_crat_1405513c0);
                    /* WARNING: Does not return */
                          pcVar4 = (code *)invalidInstructionException();
                          (*pcVar4)();
                        }
                        *pcVar10 = '\x02';
                        if (*(char *)(lVar11 + 0x338) != '\0') goto LAB_140339d00;
                      }
                      FUN_14032e2cb(*(undefined8 *)((longlong)param_2 + 0x148),
                                    (longlong)param_2 + 0x150,lVar11);
                    }
LAB_140339d00:
                    FUN_14032d9d7(&local_2a0,*(undefined8 *)(CONCAT44(uStack_134,local_138) + 0x18),
                                  *(undefined8 *)(CONCAT44(uStack_134,local_138) + 0x20));
                    if (*(longlong *)(lVar11 + 0x2f0) != -1) {
                      FUN_1402db98e((undefined8 *)(lVar11 + 0x2f0));
                    }
                    *(ulonglong *)(lVar11 + 0x300) = CONCAT44(uStack_28c,uStack_290);
                    *(undefined8 *)(lVar11 + 0x2f0) = CONCAT44(uStack_29c,local_2a0);
                    *(ulonglong *)(lVar11 + 0x2f8) = CONCAT44(uStack_294,uStack_298);
                    *(undefined1 *)(lVar11 + 0x341) = 2;
                    uVar2 = *(undefined8 *)((longlong)param_2 + 0x128);
                    local_1c0 = *(undefined8 *)((longlong)param_2 + 0x108);
                    uStack_1b8 = *(undefined8 *)((longlong)param_2 + 0x110);
                    local_1b0 = *(undefined8 *)((longlong)param_2 + 0x118);
                    uStack_1a8 = *(undefined8 *)((longlong)param_2 + 0x120);
                    local_198 = *(undefined8 *)((longlong)param_2 + 0x1e0);
                    uStack_190 = *(undefined8 *)((longlong)param_2 + 0x1e8);
                    local_188 = *(undefined8 *)((longlong)param_2 + 0x1f0);
                    uStack_180 = *(undefined8 *)((longlong)param_2 + 0x1f8);
                    local_178 = *(undefined8 *)((longlong)param_2 + 0x200);
                    uStack_170 = *(undefined8 *)((longlong)param_2 + 0x208);
                    local_168 = *(undefined4 *)((longlong)param_2 + 0x210);
                    uStack_164 = *(undefined4 *)((longlong)param_2 + 0x214);
                    uStack_160 = *(undefined4 *)((longlong)param_2 + 0x218);
                    uStack_15c = *(undefined4 *)((longlong)param_2 + 0x21c);
                    uVar3 = *(undefined8 *)((longlong)param_2 + 0x130);
                    local_98._0_4_ = *puVar1;
                    local_98._4_4_ = *(undefined4 *)((longlong)param_2 + 0xd4);
                    uStack_90 = *(undefined4 *)((longlong)param_2 + 0xd8);
                    uStack_8c = *(undefined4 *)((longlong)param_2 + 0xdc);
                    local_88 = *(undefined4 *)((longlong)param_2 + 0xe0);
                    uStack_84 = *(undefined4 *)((longlong)param_2 + 0xe4);
                    uStack_80 = *(undefined4 *)((longlong)param_2 + 0xe8);
                    uStack_7c = *(undefined4 *)((longlong)param_2 + 0xec);
                    local_78 = *(undefined4 *)((longlong)param_2 + 0xf0);
                    uStack_74 = *(undefined4 *)((longlong)param_2 + 0xf4);
                    uStack_70 = *(undefined4 *)((longlong)param_2 + 0xf8);
                    uStack_6c = *(undefined4 *)((longlong)param_2 + 0xfc);
                    local_68 = *(undefined8 *)((longlong)param_2 + 0x100);
                    FUN_140469a10(&local_2a0,(longlong)param_2 + 0x138,0xa8);
                    uVar6 = *(undefined4 *)((longlong)param_2 + 0x220);
                    local_60 = (undefined4)local_2b8;
                    uStack_5c = local_2b8._4_4_;
                    uStack_58 = uStack_2b0;
                    uStack_54 = uStack_2ac;
                    local_50 = local_2a8;
                    puVar8 = (undefined8 *)FUN_1400738eb(0x1b0);
                    puVar14 = &local_98;
                    puVar15 = puVar8;
                    for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
                      *puVar15 = *puVar14;
                      puVar14 = puVar14 + 1;
                      puVar15 = puVar15 + 1;
                    }
                    puVar8[10] = 0xfffffffffffffffd;
                    puVar14 = &local_1f8;
                    puVar15 = puVar8 + 0xb;
                    for (lVar11 = 0xb; lVar11 != 0; lVar11 = lVar11 + -1) {
                      *puVar15 = *puVar14;
                      puVar14 = puVar14 + 1;
                      puVar15 = puVar15 + 1;
                    }
                    puVar8[0x16] = uVar2;
                    puVar8[0x17] = uVar3;
                    FUN_140469a10(puVar8 + 0x18,&local_2a0,0xa8);
                    *(undefined4 *)(puVar8 + 0x2d) = (undefined4)local_198;
                    *(undefined4 *)((longlong)puVar8 + 0x16c) = local_198._4_4_;
                    *(undefined4 *)(puVar8 + 0x2e) = (undefined4)uStack_190;
                    *(undefined4 *)((longlong)puVar8 + 0x174) = uStack_190._4_4_;
                    *(undefined4 *)(puVar8 + 0x2f) = (undefined4)local_188;
                    *(undefined4 *)((longlong)puVar8 + 0x17c) = local_188._4_4_;
                    *(undefined4 *)(puVar8 + 0x30) = (undefined4)uStack_180;
                    *(undefined4 *)((longlong)puVar8 + 0x184) = uStack_180._4_4_;
                    *(undefined4 *)(puVar8 + 0x31) = (undefined4)local_178;
                    *(undefined4 *)((longlong)puVar8 + 0x18c) = local_178._4_4_;
                    *(undefined4 *)(puVar8 + 0x32) = (undefined4)uStack_170;
                    *(undefined4 *)((longlong)puVar8 + 0x194) = uStack_170._4_4_;
                    *(undefined4 *)(puVar8 + 0x33) = local_168;
                    *(undefined4 *)((longlong)puVar8 + 0x19c) = uStack_164;
                    *(undefined4 *)(puVar8 + 0x34) = uStack_160;
                    *(undefined4 *)((longlong)puVar8 + 0x1a4) = uStack_15c;
                    *(undefined4 *)(puVar8 + 0x35) = uVar6;
                    *(undefined8 **)(param_1 + 8) = puVar8;
                    *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140554ed0;
                    *param_1 = -1;
                    FUN_14033a303(&local_158);
                  }
                  FUN_140300b17(param_4);
                  goto LAB_140339790;
                }
                lVar9 = *plVar13;
                uVar16 = *(ulonglong *)(lVar9 + 0x68) ^ 0xfffffffffffffffe;
                if (*(longlong *)(lVar9 + 0x80) != -2 || uVar16 != 0) {
                  plVar18 = (longlong *)0x0;
                  if (*(longlong *)(lVar9 + 0x80) != -2) {
                    plVar18 = (longlong *)(lVar9 + 0x80);
                  }
                  if (*(ulonglong *)(lVar9 + 0x68) != 0xfffffffffffffffe) {
                    plVar18 = (longlong *)(lVar9 + 0x68);
                  }
                  if (*plVar18 == -1) {
                    uStack_298 = (undefined4)plVar18[1];
                    uStack_294 = (undefined4)((ulonglong)plVar18[1] >> 0x20);
                    uStack_290 = (undefined4)plVar18[2];
                    uStack_28c = (undefined4)((ulonglong)plVar18[2] >> 0x20);
                    local_2a0 = 0xffffffff;
                    uStack_29c = 0xffffffff;
                  }
                  else {
                    FUN_1403de402(&local_2a0);
                  }
                  FUN_140304445(&local_158,&local_2a0);
                  if (*(longlong *)(lVar11 + 0x130) != -1) {
                    FUN_1400011d8(*(longlong *)(lVar11 + 0x130),*(undefined8 *)(lVar11 + 0x138),1,1)
                    ;
                  }
                  *(ulonglong *)(lVar11 + 0x140) = CONCAT44(uStack_144,local_148);
                  *(undefined4 *)(lVar11 + 0x130) = (undefined4)local_158;
                  *(undefined4 *)(lVar11 + 0x134) = local_158._4_4_;
                  *(undefined4 *)(lVar11 + 0x138) = uStack_150;
                  *(undefined4 *)(lVar11 + 0x13c) = uStack_14c;
                  goto LAB_140339adc;
                }
                local_200 = 4;
                local_2a0 = 0;
                uStack_29c = 0x80000000;
                uStack_298 = 0x190001;
                FUN_1403007d8(lVar11,&local_2a0,
                              CONCAT71((int7)(uVar16 >> 8),*(char *)(lVar11 + 0x49) == '\x02'));
                *(undefined1 *)(lVar11 + 0x339) = 1;
                cVar5 = '$';
LAB_140339b4e:
                *param_1 = '\t';
                param_1[1] = cVar5;
                if (local_2b8 != -1) {
                  FUN_140304144(&local_2b8);
                }
                goto LAB_1403396f9;
              }
            }
            *(undefined4 *)(param_1 + 4) = uStack_29c;
            *(uint *)(param_1 + 1) = CONCAT13((undefined1)uStack_29c,local_2a0._1_3_);
            *(undefined4 *)(param_1 + 8) = uStack_298;
            *(undefined4 *)(param_1 + 0xc) = uStack_294;
            *(undefined4 *)(param_1 + 0x10) = uStack_290;
            *(undefined4 *)(param_1 + 0x14) = uStack_28c;
            *(ulonglong *)(param_1 + 0x18) = CONCAT71(uStack_287,uStack_288);
            *(ulonglong *)(param_1 + 0x20) = CONCAT71(local_27f,uStack_280);
            *(ulonglong *)(param_1 + 0x28) = CONCAT71(uStack_277,uStack_278);
            *(ulonglong *)(param_1 + 0x30) = CONCAT71(uStack_26f,uStack_270);
            *(undefined8 *)(param_1 + 0x38) = local_268;
          }
          else {
            *(ulonglong *)(param_1 + 0x30) = CONCAT71(uStack_26f,uStack_270);
            *(undefined8 *)(param_1 + 0x38) = local_268;
            *(ulonglong *)(param_1 + 0x21) = CONCAT17(uStack_278,local_27f);
            *(ulonglong *)(param_1 + 0x29) = CONCAT17(uStack_270,uStack_277);
            *(ulonglong *)(param_1 + 0x11) =
                 CONCAT17(uStack_288,CONCAT43(uStack_28c,uStack_290._1_3_));
            *(ulonglong *)(param_1 + 0x19) = CONCAT17(uStack_280,uStack_287);
            *(uint *)(param_1 + 1) = CONCAT13((undefined1)uStack_29c,local_2a0._1_3_);
            *(uint *)(param_1 + 5) = CONCAT13((undefined1)uStack_298,uStack_29c._1_3_);
            *(uint *)(param_1 + 9) = CONCAT13((undefined1)uStack_294,uStack_298._1_3_);
            *(uint *)(param_1 + 0xd) = CONCAT13((undefined1)uStack_290,uStack_294._1_3_);
            cVar5 = (char)local_2a0;
          }
          *param_1 = cVar5;
          goto LAB_1403396f9;
        }
      }
      local_200 = 4;
      local_2a0 = 0;
      uStack_29c = 0x80000000;
      uStack_298 = 0x1a0001;
      FUN_1403007d8(lVar11,&local_2a0,*(char *)(lVar11 + 0x49) == '\x02');
      *(undefined1 *)(lVar11 + 0x339) = 1;
      cVar5 = '\x03';
    }
    else {
      local_200 = 4;
      local_2a0 = 0;
      uStack_29c = 0x80000000;
      uStack_298 = 0x1a0001;
      FUN_1403007d8(lVar11,&local_2a0,*(char *)(lVar11 + 0x49) == '\x02');
      *(undefined1 *)(lVar11 + 0x339) = 1;
      cVar5 = 'I';
    }
    *param_1 = '\t';
    param_1[1] = cVar5;
  }
LAB_1403396f9:
  FUN_140300b17(param_4);
  plVar13 = *(longlong **)((longlong)param_2 + 0x128);
  LOCK();
  *plVar13 = *plVar13 + -1;
  UNLOCK();
  if (*plVar13 == 0) {
    FUN_14032f508(*(undefined8 *)((longlong)param_2 + 0x128));
  }
  if (*(longlong *)((longlong)param_2 + 0x50) != -1) {
    FUN_14030a814((longlong)param_2 + 0x50);
    FUN_1400011d8(*(undefined8 *)((longlong)param_2 + 0xa8),
                  *(undefined8 *)((longlong)param_2 + 0xb0),1,1);
  }
  if ((*(char *)((longlong)param_2 + 0x108) == '\0') &&
     (*(longlong *)((longlong)param_2 + 0x110) != -1)) {
    FUN_1400011d8(*(longlong *)((longlong)param_2 + 0x110),
                  *(undefined8 *)((longlong)param_2 + 0x118),1,1);
  }
  FUN_14032d1e3((longlong)param_2 + 0xd0);
  FUN_14032de0c((longlong)param_2 + 0x138);
LAB_140339790:
  FUN_14032f73a(param_2);
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


