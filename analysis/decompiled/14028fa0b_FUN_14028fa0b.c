// FUN_14028fa0b @ 14028fa0b size=2754

void FUN_14028fa0b(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5)

{
  byte bVar1;
  longlong *plVar2;
  code *pcVar3;
  uint uVar4;
  longlong lVar5;
  void *_Buf2;
  size_t _Size;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  longlong lVar10;
  char cVar11;
  int iVar12;
  char *pcVar13;
  longlong lVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  longlong *plVar20;
  longlong *plVar21;
  byte local_395;
  byte local_394;
  byte local_393;
  undefined2 local_392;
  undefined2 local_390;
  undefined4 local_388;
  undefined1 local_384;
  undefined4 local_380;
  undefined1 local_37c;
  undefined4 local_378;
  undefined2 local_374;
  undefined4 local_370;
  undefined2 local_36c;
  longlong local_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  longlong local_328;
  undefined2 *local_320;
  undefined8 local_318;
  undefined8 local_310;
  longlong local_308;
  byte local_300;
  byte bStack_2ff;
  undefined2 uStack_2fe;
  undefined4 uStack_2fc;
  undefined1 uStack_2f8;
  undefined1 uStack_2f7;
  undefined2 uStack_2f6;
  undefined4 uStack_2f4;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined2 *local_2c0;
  undefined8 local_2b8;
  undefined2 local_2b0;
  undefined4 local_2ae;
  undefined2 local_2aa;
  undefined8 local_2a8;
  ushort local_2a0;
  byte local_29e;
  undefined4 local_29d;
  undefined1 local_299;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined6 local_288;
  undefined6 local_278;
  undefined8 local_268;
  undefined2 local_260;
  undefined2 uStack_25e;
  undefined4 uStack_25c;
  undefined2 uStack_258;
  undefined2 uStack_256;
  undefined4 uStack_254;
  undefined2 uStack_250;
  undefined2 uStack_24e;
  undefined4 uStack_24c;
  undefined2 *puStack_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined4 uStack_224;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined8 local_200;
  byte bStack_1f8;
  byte bStack_1f7;
  undefined6 uStack_1f6;
  undefined2 uStack_1f0;
  undefined2 uStack_1ee;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  char local_1e0;
  int local_1df;
  undefined3 uStack_1db;
  undefined2 local_190;
  undefined6 uStack_18e;
  undefined2 uStack_188;
  undefined6 uStack_186;
  undefined2 uStack_180;
  undefined2 uStack_17e;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  char local_170;
  undefined4 local_16f;
  undefined3 uStack_16b;
  undefined8 local_168;
  undefined8 uStack_160;
  longlong local_158;
  byte bStack_150;
  byte bStack_14f;
  undefined2 uStack_14e;
  undefined4 uStack_14c;
  undefined2 uStack_148;
  undefined6 uStack_146;
  undefined8 local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 local_120;
  undefined8 local_118;
  undefined2 *local_110;
  undefined8 local_108;
  undefined2 local_100;
  undefined4 local_fe;
  undefined2 local_fa;
  undefined8 local_f8;
  undefined2 local_f0;
  byte local_ee;
  undefined4 local_ed;
  undefined1 local_e9;
  longlong local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  char *local_a8;
  ulonglong local_a0;
  ushort local_90;
  char local_88;
  undefined8 local_60;
  undefined8 local_58;
  
  uStack_148 = (undefined2)param_2[2];
  uStack_146 = (undefined6)((ulonglong)param_2[2] >> 0x10);
  local_158 = *param_2;
  lVar17 = param_2[1];
  uStack_14c = *(undefined4 *)((longlong)param_2 + 0xc);
  bStack_150 = (byte)lVar17;
  bStack_14f = (byte)((ulonglong)lVar17 >> 8);
  uStack_14e = (undefined2)((ulonglong)lVar17 >> 0x10);
  FUN_140469a10(&local_140,param_3,0xf8);
  _Buf2 = (void *)CONCAT44(uStack_14c,CONCAT22(uStack_14e,CONCAT11(bStack_14f,bStack_150)));
  _Size = CONCAT62(uStack_146,uStack_148);
  lVar17 = 0;
  local_268 = param_4;
  do {
    if ((*(size_t *)((longlong)&DAT_140540d68 + lVar17) == _Size) &&
       (iVar12 = memcmp(*(void **)((longlong)&PTR_s_island_140540d60 + lVar17),_Buf2,_Size),
       iVar12 == 0)) {
      if (local_88 == '\x01') {
        if ((local_a0 == 0) && ((char)local_e0 == '\0')) {
          local_a8 = (char *)0x1;
          uVar16 = 0;
        }
        else {
          uVar18 = (ulonglong)local_90;
          if (uVar18 == 0xffff) {
            uVar16 = local_a0 + (local_a0 == 0);
            if (local_a0 == 0) {
              local_a8 = "/";
            }
          }
          else if (local_90 == 0) {
            local_a8 = "/";
            uVar16 = 1;
          }
          else if (uVar18 < local_a0) {
            if (local_a8[uVar18] < -0x40) goto LAB_1402904b7;
            uVar16 = uVar18;
          }
          else {
            uVar16 = local_a0;
            if (local_a0 != uVar18) {
LAB_1402904b7:
              FUN_14046c1c0(local_a8,local_a0,0,uVar18,
                            &PTR_s____cargo_registry_src_index_crat_14053f0c0);
              goto LAB_1402904cb;
            }
          }
        }
        pcVar13 = (char *)FUN_14034be9e(local_a8,uVar16,0x2f);
        if (uVar16 < 0x11) {
          if (pcVar13 == (char *)0x0 || uVar16 != 0x10) goto LAB_14028fead;
        }
        else if (pcVar13[0x10] < -0x40) goto LAB_14028fead;
        uVar18 = 0;
        lVar17 = 0;
        goto LAB_14028fcf8;
      }
      break;
    }
    lVar17 = lVar17 + 0x10;
  } while (lVar17 != 0x20);
  local_392 = 0x193;
  goto LAB_14028faec;
  while( true ) {
    uVar18 = (ulonglong)uVar4 | uVar18 << 4;
    lVar17 = lVar17 + 1;
    if (0x10 - (ulonglong)(*pcVar13 == '+') == lVar17) break;
LAB_14028fcf8:
    bVar1 = pcVar13[lVar17 + (ulonglong)(*pcVar13 == '+')];
    uVar4 = bVar1 - 0x30;
    if (0x39 < bVar1) {
      uVar4 = (bVar1 - 0x41 & 0xffffffdf) + 10;
    }
    if (0xf < uVar4) goto LAB_14028fead;
  }
  FUN_1401f4afe(&local_308);
  uVar16 = CONCAT71((int7)((ulonglong)_Buf2 >> 8),uStack_2f8);
  lVar5 = CONCAT44(uStack_2fc,CONCAT22(uStack_2fe,CONCAT11(bStack_2ff,local_300)));
  lVar17 = *(longlong *)(lVar5 + 0x18) * 0x28;
  lVar10 = *(longlong *)(lVar5 + 0x10) + -0x28;
  do {
    lVar14 = lVar10;
    if (lVar17 == 0) {
      FUN_1400246e3(lVar5,uVar16 & 0xffffffff);
      goto LAB_14028fead;
    }
    lVar17 = lVar17 + -0x28;
    lVar10 = lVar14 + 0x28;
  } while (*(ulonglong *)(lVar14 + 0x48) != uVar18);
  FUN_140004610(&local_308,*(undefined8 *)(lVar14 + 0x30),*(undefined8 *)(lVar14 + 0x38));
  lVar10 = local_308;
  plVar2 = *(longlong **)(lVar14 + 0x40);
  LOCK();
  lVar17 = *plVar2;
  *plVar2 = *plVar2 + 1;
  UNLOCK();
  if (*plVar2 == 0 || SCARRY8(lVar17,1) != *plVar2 < 0) {
LAB_1402904cb:
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uStack_224 = uStack_2fc;
  uStack_21c = uStack_2f4;
  FUN_1400246e3(lVar5,uVar16 & 0xffffffff);
  if (lVar10 != -1) {
    local_168 = 0;
    uStack_160 = 0;
    local_238 = 0;
    uStack_230 = 0;
    puStack_248 = (undefined2 *)0x0;
    uStack_240 = (undefined2 *)0x1d;
    local_260 = (undefined2)lVar10;
    uStack_25e = (undefined2)((ulonglong)lVar10 >> 0x10);
    uStack_25c = (undefined4)((ulonglong)lVar10 >> 0x20);
    uStack_254 = uStack_224;
    uStack_24c = uStack_21c;
    local_308 = 0;
    local_2f0 = 0;
    local_2e8 = 8;
    local_2e0 = 0;
    uStack_2d8 = 0;
    local_2d0 = 8;
    local_2c8 = 0;
    local_2c0 = (undefined2 *)0x2;
    local_2b8 = 0;
    local_2b0 = 0;
    local_2a8 = 0;
    local_2a0 = 200;
    local_29e = 2;
    FUN_1400113c5(&local_190);
    puVar19 = &local_200;
    FUN_14002b0a6(puVar19,&local_190);
    if (local_1e0 == '\x02') {
      uVar18 = 5;
      uVar15 = 0;
LAB_14028ff48:
      FUN_14003022b(&local_308);
      FUN_1400302cb(uVar15);
      lVar17 = -1;
    }
    else {
      uStack_18e = CONCAT42(local_200._4_4_,local_200._2_2_);
      uStack_188 = (undefined2)(CONCAT17(bStack_1f7,CONCAT16(bStack_1f8,uStack_18e)) >> 0x30);
      uStack_186 = uStack_1f6;
      uStack_180 = uStack_1f0;
      uStack_17e = uStack_1ee;
      uStack_17c = uStack_1ec;
      uStack_178 = (undefined2 *)CONCAT44(uStack_1e4,uStack_1e8);
      local_16f = local_1df;
      uStack_16b = uStack_1db;
      local_190 = (undefined2)local_200;
      local_170 = local_1e0;
      cVar11 = FUN_140030bb8(&local_308,&DAT_1404e7cf0);
      lVar17 = local_308;
      if (cVar11 == '\x02') {
        uVar18 = 6;
        uVar15 = local_2a8;
        goto LAB_14028ff48;
      }
      uVar18 = (ulonglong)local_300;
      puVar19 = (undefined8 *)(ulonglong)bStack_2ff;
      FUN_140469a10(&local_200,&uStack_2fe,0x66);
    }
    local_395 = (byte)uVar18;
    bStack_2ff = (byte)puVar19;
    local_308 = lVar17;
    local_300 = local_395;
    FUN_140469a10(&uStack_2fe,&local_200,0x66);
    uStack_240 = (undefined2 *)0x0;
    local_238 = 0;
    uStack_250 = 0;
    uStack_24e = 0;
    uStack_24c = 0;
    puStack_248 = (undefined2 *)0x11;
    local_260 = 0xda0;
    uStack_25e = 0x4054;
    uStack_25c = 1;
    uStack_258 = 0x23;
    uStack_256 = 0;
    uStack_254 = 0;
    FUN_1400a5254(&local_200,&local_308,&local_260);
    uStack_240 = (undefined2 *)0x0;
    local_238 = 0;
    uStack_250 = 0;
    uStack_24e = 0;
    uStack_24c = 0;
    puStack_248 = (undefined2 *)0x8;
    local_260 = 0xdc3;
    uStack_25e = 0x4054;
    uStack_25c = 1;
    uStack_258 = 0x16;
    uStack_256 = 0;
    uStack_254 = 0;
    local_320 = &local_260;
    FUN_1400a5254(&local_308,&local_200,local_320);
    uStack_240 = (undefined2 *)0x0;
    local_238 = 0;
    uStack_250 = 0;
    uStack_24e = 0;
    uStack_24c = 0;
    puStack_248 = (undefined2 *)&DAT_00000049;
    local_260 = 0x7d97;
    uStack_25e = 0x404e;
    uStack_25c = 1;
    uStack_258 = 6;
    uStack_256 = 0;
    uStack_254 = 0;
    uVar15 = FUN_1400a5254(&local_200,&local_308,&local_260);
    puVar19 = &local_140;
    if (CONCAT22(local_200._2_2_,(undefined2)local_200) == -1) {
      local_393 = bStack_1f8;
      local_390 = (undefined2)CONCAT71((int7)((ulonglong)uVar15 >> 8),bStack_1f7);
      local_394 = bStack_1f7;
      local_328 = -1;
    }
    else {
      plVar20 = &local_200;
      plVar21 = &local_308;
      for (lVar17 = 0xe; lVar17 != 0; lVar17 = lVar17 + -1) {
        *plVar21 = *plVar20;
        plVar20 = plVar20 + 1;
        plVar21 = plVar21 + 1;
      }
      local_394 = 0x98;
      FUN_14002dca9(&local_260,&DAT_140567d98,0x16);
      puVar9 = uStack_240;
      puVar8 = puStack_248;
      uVar7 = uStack_250;
      uVar6 = uStack_258;
      if (CONCAT22(uStack_25e,local_260) == 1) {
        FUN_14003022b(&local_200);
        local_390 = FUN_1400302cb(local_2a8);
        local_328 = -1;
        local_393 = 4;
      }
      else {
        uVar18 = CONCAT44(uStack_254,CONCAT22(uStack_256,uStack_258));
        uVar15 = CONCAT44(uStack_24c,CONCAT22(uStack_24e,uStack_250));
        local_394 = 0;
        FUN_14003037b(&local_190,&DAT_140540e00,7);
        if (local_170 == '\x02') {
          local_393 = 5;
          if (uVar18 != 0) {
            (**(code **)(uVar18 + 0x20))(puVar9,uVar15,puVar8);
            local_394 = (byte)uVar15;
          }
        }
        else {
          local_394 = (byte)&local_190;
          uStack_25e = (undefined2)uStack_18e;
          uStack_25c = (undefined4)((uint6)uStack_18e >> 0x10);
          uStack_258 = uStack_188;
          uStack_256 = (undefined2)uStack_186;
          uStack_254 = (undefined4)((uint6)uStack_186 >> 0x10);
          uStack_250 = uStack_180;
          uStack_24e = uStack_17e;
          uStack_24c = uStack_17c;
          puStack_248 = uStack_178;
          uStack_240 = (undefined2 *)CONCAT44(CONCAT31(uStack_16b,local_16f._3_1_),local_16f << 8);
          local_260 = local_190;
          uStack_240 = (undefined2 *)CONCAT71(uStack_240._1_7_,local_170);
          local_190 = uVar6;
          uStack_18e = (undefined6)(uVar18 >> 0x10);
          uStack_188 = uVar7;
          uStack_186 = (undefined6)((ulonglong)uVar15 >> 0x10);
          uStack_180 = SUB82(puVar8,0);
          uStack_17e = (undefined2)((ulonglong)puVar8 >> 0x10);
          uStack_17c = (undefined4)((ulonglong)puVar8 >> 0x20);
          uStack_178 = puVar9;
          cVar11 = FUN_140030bb8(&local_308);
          local_393 = 6;
          if (cVar11 != '\x02') {
            local_278 = CONCAT42(uStack_2fc,uStack_2fe);
            local_350 = local_2f0;
            local_348 = local_2e8;
            local_218 = (undefined4)local_2e0;
            uStack_214 = local_2e0._4_4_;
            uStack_210 = (undefined4)uStack_2d8;
            uStack_20c = uStack_2d8._4_4_;
            local_340 = local_2c8;
            local_338 = local_2b8;
            local_390 = local_2b0;
            local_370 = local_2ae;
            local_36c = local_2aa;
            local_330 = local_2a8;
            puVar19 = (undefined8 *)(ulonglong)local_2a0;
            uVar18 = (ulonglong)local_29e;
            local_37c = local_299;
            local_380 = local_29d;
            local_320 = local_2c0;
            local_328 = local_308;
            param_4 = local_2d0;
            local_393 = local_300;
            local_394 = bStack_2ff;
            goto LAB_14029030f;
          }
        }
        FUN_14003022b(&local_308);
        local_390 = FUN_1400302cb(local_2a8);
        local_320 = puVar9;
        local_328 = -1;
      }
LAB_14029030f:
      local_395 = (byte)uVar18;
    }
    FUN_1403de402(&local_308,plVar2[3]);
    if (local_328 == -1) {
      if (local_308 != -1) {
        FUN_1400011d8(local_308,
                      CONCAT44(uStack_2fc,CONCAT22(uStack_2fe,CONCAT11(bStack_2ff,local_300))),1,1);
      }
      local_298 = 0;
      uStack_290 = 0;
      local_358 = 8;
      local_320 = (undefined2 *)0x2;
      local_392 = 200;
      local_395 = 2;
      local_310 = 1;
      local_318 = 0;
      local_360 = 0;
      local_330 = 0;
      local_390 = 0;
      local_338 = 0;
      local_340 = 0;
      local_348 = 8;
      local_350 = 0;
      local_328 = 0;
    }
    else {
      local_360 = local_308;
      local_392 = SUB82(puVar19,0);
      local_310 = CONCAT44(uStack_2fc,CONCAT22(uStack_2fe,CONCAT11(bStack_2ff,local_300)));
      local_318 = CONCAT44(uStack_2f4,CONCAT22(uStack_2f6,CONCAT11(uStack_2f7,uStack_2f8)));
      local_288 = local_278;
      local_298 = CONCAT44(uStack_214,local_218);
      uStack_290 = CONCAT44(uStack_20c,uStack_210);
      local_378 = local_370;
      local_374 = local_36c;
      local_388 = local_380;
      local_384 = local_37c;
      local_358 = param_4;
    }
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_14002322d();
    }
    goto LAB_14028fb28;
  }
LAB_14028fead:
  local_392 = 0x194;
LAB_14028faec:
  uStack_290 = 0;
  local_298 = 0;
  local_320 = (undefined2 *)0x2;
  local_358 = 8;
  local_395 = 2;
  local_360 = -1;
  local_310 = 1;
  local_318 = 0;
  local_330 = 0;
  local_390 = 0;
  local_338 = 0;
  local_340 = 0;
  local_348 = 8;
  local_350 = 0;
  local_328 = 0;
LAB_14028fb28:
  FUN_140076be5(&local_140);
  FUN_1400011d8(local_60,local_58,1,1);
  uVar15 = local_268;
  bStack_150 = local_393;
  bStack_14f = local_394;
  uStack_14e = (undefined2)local_288;
  uStack_14c = (undefined4)((uint6)local_288 >> 0x10);
  local_130 = (undefined4)local_298;
  uStack_12c = local_298._4_4_;
  uStack_128 = (undefined4)uStack_290;
  uStack_124 = uStack_290._4_4_;
  local_120 = local_358;
  local_110 = local_320;
  local_fe = local_378;
  local_fa = local_374;
  local_f0 = local_392;
  local_ee = local_395;
  local_ed = local_388;
  local_e9 = local_384;
  local_e8 = local_360;
  local_e0 = local_310;
  local_d8 = local_318;
  local_158 = local_328;
  local_140 = local_350;
  local_138 = local_348;
  local_118 = local_340;
  local_108 = local_338;
  local_100 = local_390;
  local_f8 = local_330;
  (**(code **)(param_5 + 0x18))(local_268,&local_158);
  if (*(longlong *)(param_5 + 8) != 0) {
    FUN_140006e1f(uVar15,*(undefined8 *)(param_5 + 0x10));
  }
  return;
}


