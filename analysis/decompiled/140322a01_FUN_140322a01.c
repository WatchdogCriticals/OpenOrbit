// FUN_140322a01 @ 140322a01 size=5496

void FUN_140322a01(longlong param_1,undefined8 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ushort uVar8;
  undefined8 uVar9;
  ushort *puVar10;
  undefined8 uVar11;
  undefined2 *puVar12;
  longlong *plVar13;
  undefined8 uVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  undefined2 *puVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  undefined2 *puVar21;
  undefined8 local_370;
  undefined8 local_368;
  uint local_360;
  ushort local_358;
  undefined1 local_356 [30];
  longlong *local_338;
  undefined1 local_328;
  byte local_327;
  byte local_326;
  undefined1 local_325;
  undefined1 local_324;
  char local_323;
  char local_322;
  char local_321;
  longlong local_320;
  ushort local_312;
  undefined2 local_310;
  undefined2 local_30e;
  undefined2 local_30c;
  undefined2 local_30a;
  ushort local_308;
  ushort local_306;
  ushort local_304;
  ushort local_302;
  ushort local_300;
  undefined1 local_2fe [30];
  longlong *local_2e0;
  undefined2 *local_2d0;
  undefined8 local_2c8;
  undefined2 *local_2c0;
  longlong local_2b8;
  uint local_2ac;
  longlong local_2a8;
  longlong local_2a0;
  longlong local_298;
  longlong local_290;
  longlong *local_288;
  longlong local_280;
  longlong local_278;
  longlong local_270;
  longlong local_268;
  longlong local_260;
  longlong local_258;
  longlong local_250;
  longlong local_248;
  ulonglong local_240;
  longlong local_238;
  longlong local_230;
  longlong local_228;
  longlong local_220;
  longlong local_218;
  longlong local_210;
  longlong local_208;
  undefined2 *local_200;
  undefined2 *local_1f8;
  longlong local_1f0;
  longlong local_1e8;
  longlong local_1e0;
  longlong local_1d8;
  longlong local_1d0;
  undefined2 *local_1c8;
  longlong local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  longlong local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  longlong local_140;
  longlong local_138;
  longlong local_130;
  longlong local_128;
  longlong local_120;
  longlong local_118;
  undefined8 local_110;
  undefined2 *local_108;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  undefined8 local_88;
  undefined2 *local_80;
  longlong local_78;
  undefined1 local_70 [32];
  undefined8 local_50;
  
  FUN_140324281(&local_88,param_1);
  if (local_78 == 0) {
    FUN_1400011d8(local_88,local_80,2,4);
    return;
  }
  local_358 = CONCAT11(local_358._1_1_,0x1d);
  FUN_14031f7ea(local_70,&local_358,param_2);
  local_1d0 = *(longlong *)(param_1 + 0x1a0);
  local_1d8 = *(longlong *)(param_1 + 0x188);
  uVar8 = (ushort)*(longlong *)(param_1 + 0x1c0);
  local_304 = uVar8 << 8 | uVar8 >> 8;
  local_218 = *(longlong *)(param_1 + 0x1b8);
  local_210 = *(longlong *)(param_1 + 0x1c0) + local_218;
  local_220 = *(longlong *)(param_1 + 0x1d0);
  uVar8 = (ushort)*(longlong *)(param_1 + 0x1d8);
  local_306 = uVar8 << 8 | uVar8 >> 8;
  local_228 = *(longlong *)(param_1 + 0x1d8) + local_220;
  local_1e0 = *(longlong *)(param_1 + 0x1a8) + local_1d0;
  local_1e8 = *(longlong *)(param_1 + 400) + local_1d8;
  local_118 = *(longlong *)(param_1 + 0x118);
  local_1f0 = local_118 << 5;
  uVar8 = (ushort)*(longlong *)(param_1 + 0xe8);
  local_302 = uVar8 << 8 | uVar8 >> 8;
  local_128 = *(longlong *)(param_1 + 0xe0);
  local_120 = *(longlong *)(param_1 + 0xe8) + local_128;
  local_130 = *(longlong *)(param_1 + 0xb8);
  local_90 = local_130 << 5;
  local_258 = *(longlong *)(param_1 + 0x1f8);
  local_260 = *(longlong *)(param_1 + 0x200) + local_258;
  uVar8 = (ushort)*(longlong *)(param_1 + 0x178);
  local_308 = uVar8 << 8 | uVar8 >> 8;
  local_238 = *(longlong *)(param_1 + 0x170);
  local_230 = *(longlong *)(param_1 + 0x178) + local_238;
  local_240 = *(ulonglong *)(param_1 + 0x158);
  local_2ac = 1;
  if ((local_240 & 1) != 0) {
    local_2ac = (uint)(local_240 >> 8) & 0xffffff;
  }
  puVar21 = local_80 + local_78 * 2;
  local_138 = *(longlong *)(param_1 + 0x58);
  lVar20 = local_138 * 0x18;
  local_248 = *(longlong *)(param_1 + 0x160);
  local_250 = local_248 * 0x18;
  local_321 = *(char *)(param_1 + 0x228);
  bVar1 = *(byte *)(param_1 + 0x222);
  bVar2 = *(byte *)(param_1 + 0x220);
  local_322 = *(char *)(param_1 + 0x227);
  local_323 = *(char *)(param_1 + 0x226);
  cVar3 = *(char *)(param_1 + 0x22b);
  local_328 = *(undefined1 *)(param_1 + 0x1e8);
  local_324 = *(undefined1 *)(param_1 + 0x229);
  local_325 = *(undefined1 *)(param_1 + 0x22a);
  local_326 = *(byte *)(param_1 + 0x223);
  local_327 = *(byte *)(param_1 + 0x221);
  local_98 = *(longlong *)(param_1 + 0x138);
  local_290 = *(longlong *)(param_1 + 0x1b0);
  local_a0 = *(longlong *)(param_1 + 0x198);
  local_a8 = *(longlong *)(param_1 + 0x120);
  local_b0 = *(longlong *)(param_1 + 0x180);
  local_b8 = *(longlong *)(param_1 + 0x108);
  local_c0 = *(longlong *)(param_1 + 0xf0);
  local_c8 = *(longlong *)(param_1 + 0xd8);
  local_d0 = *(longlong *)(param_1 + 0xa8);
  local_298 = *(longlong *)(param_1 + 0x1f0);
  local_d8 = *(longlong *)(param_1 + 0x90);
  local_e0 = *(longlong *)(param_1 + 0x78);
  local_e8 = *(longlong *)(param_1 + 0x60);
  local_f0 = *(longlong *)(param_1 + 0x48);
  local_f8 = *(longlong *)(param_1 + 0x30);
  local_100 = *(longlong *)(param_1 + 0x18);
  local_1f8 = *(undefined2 **)(param_1 + 0x20);
  local_2a0 = *(longlong *)(param_1 + 0x150);
  local_2a8 = *(longlong *)(param_1 + 0x208);
  local_200 = *(undefined2 **)(param_1 + 0x140);
  local_140 = *(longlong *)(param_1 + 0x148);
  local_30a = *(undefined2 *)(param_1 + 0x1e0);
  local_30c = *(undefined2 *)(param_1 + 0x1e2);
  local_30e = *(undefined2 *)(param_1 + 0x1e4);
  local_310 = *(undefined2 *)(param_1 + 0x1e6);
  local_148 = *(undefined8 *)(param_1 + 0x128);
  local_150 = *(undefined8 *)(param_1 + 0x130);
  local_208 = *(longlong *)(param_1 + 0x110);
  local_158 = *(undefined8 *)(param_1 + 0xf8);
  local_160 = *(undefined8 *)(param_1 + 0x100);
  local_2b8 = *(longlong *)(param_1 + 0xb0);
  local_168 = *(undefined8 *)(param_1 + 200);
  local_170 = *(undefined8 *)(param_1 + 0xd0);
  local_178 = *(undefined8 *)(param_1 + 0x98);
  local_180 = *(undefined8 *)(param_1 + 0xa0);
  local_188 = *(undefined8 *)(param_1 + 0x80);
  local_190 = *(undefined8 *)(param_1 + 0x88);
  local_198 = *(undefined8 *)(param_1 + 0x68);
  local_1a0 = *(undefined8 *)(param_1 + 0x70);
  local_1a8 = *(longlong *)(param_1 + 0x50);
  local_1b0 = *(undefined8 *)(param_1 + 0x38);
  local_1b8 = *(undefined8 *)(param_1 + 0x40);
  local_1c0 = *(longlong *)(param_1 + 0x28);
  local_278 = *(longlong *)(param_1 + 0x168);
  local_268 = *(longlong *)(param_1 + 0x210);
  uVar8 = (ushort)*(longlong *)(param_1 + 0x218);
  local_312 = uVar8 << 8 | uVar8 >> 8;
  local_270 = *(longlong *)(param_1 + 0x218) + local_268;
  local_110 = local_88;
  puVar15 = local_200 + local_140 * 2;
  local_1c8 = local_1f8 + local_1c0 * 2;
  local_280 = local_278 + local_238;
  local_108 = local_80;
  local_2c8 = local_50;
  puVar12 = local_80;
  uVar14 = local_50;
  local_320 = lVar20;
  local_2d0 = puVar15;
  local_2c0 = puVar21;
  do {
    lVar19 = local_1a8;
    switch(*puVar12) {
    case 0:
      if (local_2a8 != -2) {
        local_358 = 0;
        FUN_140348900(uVar14,&local_358,local_356);
        local_358 = CONCAT11(local_358._1_1_,0x1d);
        FUN_14031f7ea(&local_300,&local_358,uVar14);
        FUN_14031f7ea(&local_358,&DAT_1405560c8,local_2e0);
        plVar13 = local_338;
        if (-0x7fffffffffffffff < local_2a8) {
          lVar20 = local_338[2];
          if (lVar20 == *local_338) {
            FUN_14046a7b0(local_338);
          }
          *(undefined1 *)(plVar13[1] + lVar20) = 0;
          plVar13[2] = lVar20 + 1;
          local_370 = CONCAT62(local_370._2_6_,local_312);
          FUN_140348900(plVar13,&local_370,(longlong)&local_370 + 2);
          FUN_140348900(plVar13,local_268,local_270);
LAB_140323b04:
          lVar20 = local_320;
        }
LAB_140323b09:
        FUN_1403215bc(&local_358);
        FUN_1403215bc(&local_300);
LAB_140323e66:
      }
      break;
    case 5:
      if (local_2a0 != -2) {
        local_358 = 0x500;
        FUN_140348900(uVar14,&local_358,local_356);
        local_358 = CONCAT11(local_358._1_1_,0x1d);
        FUN_14031f7ea(&local_300,&local_358,uVar14);
        uVar7 = local_240;
        plVar13 = local_2e0;
        if (local_2a0 == -1) {
          lVar20 = local_2e0[2];
          if (lVar20 == *local_2e0) {
            FUN_14046a7b0(local_2e0);
          }
          *(char *)(plVar13[1] + lVar20) = (char)local_2ac;
          plVar13[2] = lVar20 + 1;
          FUN_140348900(plVar13,local_278,local_280);
        }
        else {
          lVar20 = local_2e0[2];
          if (lVar20 == *local_2e0) {
            FUN_14046a7b0(local_2e0);
          }
          *(undefined1 *)(plVar13[1] + lVar20) = 1;
          plVar13[2] = lVar20 + 1;
          local_288 = plVar13;
          FUN_14031f7ea(&local_358,&DAT_140551cd0,plVar13);
          lVar20 = local_250;
          plVar13 = local_338;
          if (local_248 != 0) {
            lVar19 = 0;
            do {
              lVar18 = *(longlong *)(uVar7 + 8 + lVar19);
              lVar5 = *(longlong *)(uVar7 + 0x10 + lVar19);
              uVar8 = (ushort)lVar5;
              local_370 = CONCAT62(local_370._2_6_,uVar8 << 8 | uVar8 >> 8);
              FUN_140348900(plVar13,&local_370,(longlong)&local_370 + 2);
              FUN_140348900(plVar13,lVar18,lVar5 + lVar18);
              lVar19 = lVar19 + 0x18;
            } while (lVar20 != lVar19);
          }
          FUN_1403215bc(&local_358);
          plVar13 = local_288;
          local_358 = local_308;
          FUN_140348900(local_288,&local_358,local_356);
          FUN_140348900(plVar13,local_238,local_230);
          uVar14 = local_2c8;
          puVar15 = local_2d0;
          puVar21 = local_2c0;
        }
LAB_140323e4f:
        puVar10 = &local_300;
LAB_140323e57:
        FUN_1403215bc(puVar10);
LAB_140323e5c:
        lVar20 = local_320;
        goto LAB_140323e66;
      }
      break;
    case 10:
      if (local_100 != -1) {
        local_358 = 0xa00;
        FUN_140348900(uVar14,&local_358,local_356);
        local_358 = CONCAT11(local_358._1_1_,0x1d);
        FUN_14031f7ea(&local_300,&local_358,uVar14);
        FUN_14031f7ea(&local_358,&DAT_140551bb0,local_2e0);
        puVar16 = local_1c8;
        plVar13 = local_338;
        if (local_1c0 != 0) {
          puVar17 = local_1f8;
          do {
            uVar8 = FUN_1402fd040(*puVar17,puVar17[1]);
            local_370 = CONCAT62(local_370._2_6_,uVar8 << 8 | uVar8 >> 8);
            FUN_140348900(plVar13,&local_370,(longlong)&local_370 + 2);
            puVar17 = puVar17 + 2;
          } while (puVar17 != puVar16);
        }
        FUN_1403215bc(&local_358);
        goto LAB_140323e4f;
      }
      break;
    case 0xb:
      if (cVar3 != '\x02') {
        local_358 = 0xb00;
        FUN_140348900(uVar14,&local_358,local_356);
        local_300 = CONCAT11(local_300._1_1_,0x1d);
        FUN_14031f7ea(&local_358,&local_300,uVar14);
        FUN_1403221d1(cVar3,local_338);
LAB_140323ddc:
LAB_140323de9:
        FUN_1403215bc(&local_358);
      }
      break;
    case 0xd:
      if (local_f8 != -1) {
        local_358 = 0xd00;
        FUN_140348900(uVar14,&local_358,local_356);
        local_300 = CONCAT11(local_300._1_1_,0x1d);
        FUN_14031f7ea(&local_358,&local_300,uVar14);
        FUN_1403226a9(local_1b0,local_1b8,local_338);
        goto LAB_140323ddc;
      }
      break;
    case 0x10:
      if (local_f0 != -1) {
        local_358 = 0x1000;
        FUN_140348900(uVar14,&local_358,local_356);
        local_358 = CONCAT11(local_358._1_1_,0x1d);
        FUN_14031f7ea(&local_300,&local_358,uVar14);
        FUN_14031f7ea(&local_358,&DAT_140551d00,local_2e0);
        plVar13 = local_338;
        if (local_138 != 0) {
          lVar18 = 0;
          do {
            FUN_14032265b(*(undefined8 *)(lVar19 + 8 + lVar18),
                          *(undefined8 *)(lVar19 + 0x10 + lVar18),plVar13);
            lVar18 = lVar18 + 0x18;
          } while (lVar20 != lVar18);
        }
        FUN_1403215bc(&local_358);
        FUN_1403215bc(&local_300);
        puVar15 = local_2d0;
        goto LAB_140323e66;
      }
      break;
    case 0x12:
      if (local_e8 != -1) {
        local_358 = 0x1300;
        FUN_140348900(uVar14,&local_358,local_356);
        local_300 = CONCAT11(local_300._1_1_,0x1d);
        FUN_14031f7ea(&local_358,&local_300,uVar14);
        uVar9 = local_198;
        uVar11 = local_1a0;
LAB_1403239ac:
        FUN_14032479d(uVar9,uVar11,local_338);
        goto LAB_140323ddc;
      }
      break;
    case 0x13:
      if (local_e0 != -1) {
        local_358 = 0x1400;
        FUN_140348900(uVar14,&local_358,local_356);
        local_300 = CONCAT11(local_300._1_1_,0x1d);
        FUN_14031f7ea(&local_358,&local_300,uVar14);
        uVar9 = local_188;
        uVar11 = local_190;
        goto LAB_1403239ac;
      }
      break;
    case 0x15:
      if (local_323 != '\0') {
        local_358 = 0x1700;
LAB_140323c47:
        FUN_140348900(uVar14,&local_358,local_356);
        local_300 = CONCAT11(local_300._1_1_,0x1d);
        FUN_14031f7ea(&local_358,&local_300,uVar14);
        goto LAB_140323ddc;
      }
      break;
    case 0x16:
      if (local_d8 != -1) {
        local_358 = 0x1b00;
        FUN_140348900(uVar14,&local_358,local_356);
        local_300 = CONCAT11(local_300._1_1_,0x1d);
        FUN_14031f7ea(&local_358,&local_300,uVar14);
        FUN_140322726(local_178,local_180,local_338);
        goto LAB_140323ddc;
      }
      break;
    case 0x17:
      if (local_298 != -3) {
        local_358 = 0x2300;
        FUN_140348900(uVar14,&local_358,local_356);
        local_300 = CONCAT11(local_300._1_1_,0x1d);
        FUN_14031f7ea(&local_358,&local_300,uVar14);
        if (local_298 != -2) {
          FUN_140348900(local_338,local_258,local_260);
        }
        goto LAB_140323de9;
      }
      break;
    case 0x18:
      if (local_d0 != -1) {
        local_358 = 0x2900;
        FUN_140348900(uVar14,&local_358,local_356);
        local_358 = CONCAT11(local_358._1_1_,0x1d);
        FUN_14031f7ea(&local_300,&local_358,uVar14);
        plVar6 = local_2e0;
        FUN_14031f7ea(&local_358,&DAT_140551d60,local_2e0);
        plVar13 = local_338;
        if (local_130 != 0) {
          lVar20 = 0;
          do {
            lVar19 = *(longlong *)(local_2b8 + 8 + lVar20);
            lVar18 = *(longlong *)(local_2b8 + 0x10 + lVar20);
            uVar8 = (ushort)lVar18;
            local_370 = CONCAT62(local_370._2_6_,uVar8 << 8 | uVar8 >> 8);
            FUN_140348900(plVar13,&local_370,(longlong)&local_370 + 2);
            FUN_140348900(plVar13,lVar19,lVar18 + lVar19);
            uVar4 = *(uint *)(local_2b8 + 0x18 + lVar20);
            local_360 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 |
                        uVar4 << 0x18;
            local_370 = 0;
            local_368 = 4;
            FUN_14030c31f(plVar13,&local_370);
            lVar20 = lVar20 + 0x20;
          } while (local_90 != lVar20);
        }
        FUN_1403215bc(&local_358);
        FUN_1403247f9(local_168,local_170,plVar6);
        FUN_1403215bc(&local_300);
        uVar14 = local_2c8;
        puVar15 = local_2d0;
        lVar20 = local_320;
        puVar21 = local_2c0;
      }
      break;
    case 0x19:
      if (local_322 != '\0') {
        local_358 = 0x2a00;
        goto LAB_140323c47;
      }
      break;
    case 0x1a:
      if (bVar2 != 2) {
        local_358 = 0x2b00;
        FUN_140348900(uVar14,&local_358,local_356);
        local_358 = CONCAT11(local_358._1_1_,0x1d);
        FUN_14031f7ea(&local_300,&local_358,uVar14);
        FUN_14031f7ea(&local_358,&DAT_140551e30,local_2e0);
        if ((bVar2 & 1) != 0) {
          local_370 = CONCAT62(local_370._2_6_,0x403);
          FUN_140348900(local_338,&local_370,(longlong)&local_370 + 2);
        }
        if ((local_327 & 1) != 0) {
          local_370 = CONCAT62(local_370._2_6_,0x303);
          FUN_140348900(local_338,&local_370,(longlong)&local_370 + 2);
        }
        goto LAB_140323b09;
      }
      break;
    case 0x1b:
      if (local_c8 != -1) {
        local_358 = 0x2c00;
        FUN_140348900(uVar14,&local_358,local_356);
        local_300 = CONCAT11(local_300._1_1_,0x1d);
        FUN_14031f7ea(&local_358,&local_300,uVar14);
        plVar13 = local_338;
        local_300 = local_302;
        FUN_140348900(local_338,&local_300,local_2fe);
        uVar14 = local_2c8;
        FUN_140348900(plVar13,local_128,local_120);
        lVar20 = local_320;
        goto LAB_140323de9;
      }
      break;
    case 0x1c:
      if (bVar1 != 2) {
        local_358 = 0x2d00;
        FUN_140348900(uVar14,&local_358,local_356);
        local_358 = CONCAT11(local_358._1_1_,0x1d);
        FUN_14031f7ea(&local_300,&local_358,uVar14);
        FUN_14031f7ea(&local_358,&DAT_140551c78,local_2e0);
        plVar13 = local_338;
        if ((bVar1 & 1) != 0) {
          lVar20 = local_338[2];
          if (lVar20 == *local_338) {
            FUN_14046a7b0(local_338);
          }
          *(undefined1 *)(plVar13[1] + lVar20) = 1;
          plVar13[2] = lVar20 + 1;
          lVar20 = local_320;
        }
        plVar13 = local_338;
        if ((local_326 & 1) != 0) {
          lVar20 = local_338[2];
          if (lVar20 == *local_338) {
            FUN_14046a7b0(local_338);
          }
          *(undefined1 *)(plVar13[1] + lVar20) = 0;
          plVar13[2] = lVar20 + 1;
          goto LAB_140323b04;
        }
        goto LAB_140323b09;
      }
      break;
    case 0x1e:
      if (local_c0 != -1) {
        local_358 = 0x2f00;
        FUN_140348900(uVar14,&local_358,local_356);
        local_300 = CONCAT11(local_300._1_1_,0x1d);
        FUN_14031f7ea(&local_358,&local_300,uVar14);
        FUN_140322784(local_158,local_160,local_338);
        goto LAB_140323ddc;
      }
      break;
    case 0x22:
      if (local_b8 != -1) {
        local_358 = 0x3300;
        FUN_140348900(uVar14,&local_358,local_356);
        local_358 = CONCAT11(local_358._1_1_,0x1d);
        FUN_14031f7ea(&local_300,&local_358,uVar14);
        FUN_14031f7ea(&local_358,&DAT_140551cd0,local_2e0);
        plVar13 = local_338;
        if (local_118 != 0) {
          lVar20 = local_208;
          lVar19 = local_1f0;
          do {
            FUN_140322278(lVar20,plVar13);
            lVar19 = lVar19 + -0x20;
            lVar20 = lVar20 + 0x20;
          } while (lVar19 != 0);
        }
        FUN_1403215bc(&local_358);
        FUN_1403215bc(&local_300);
        puVar21 = local_2c0;
        goto LAB_140323e5c;
      }
      break;
    case 0x23:
      if (local_b0 != -2) {
        local_358 = 0x3900;
        FUN_140348900(uVar14,&local_358,local_356);
        local_300 = CONCAT11(local_300._1_1_,0x1d);
        FUN_14031f7ea(&local_358,&local_300,uVar14);
        lVar19 = local_1d8;
        lVar18 = local_1e8;
LAB_140323127:
        FUN_140348900(local_338,lVar19,lVar18);
        goto LAB_140323ddc;
      }
      break;
    case 0x24:
      if (local_321 != '\0') {
        local_358 = 0x3a00;
        FUN_140348900(uVar14,&local_358,local_356);
        local_300 = CONCAT11(local_300._1_1_,0x1d);
        FUN_14031f7ea(&local_358,&local_300,uVar14);
        plVar13 = local_338;
        lVar19 = *local_338;
        lVar20 = local_338[2];
        if (lVar20 == lVar19) {
          FUN_14046a7b0(local_338);
          lVar19 = *plVar13;
        }
        *(undefined1 *)(plVar13[1] + lVar20) = local_324;
        plVar13[2] = lVar20 + 1;
        if (lVar20 + 1 == lVar19) {
          FUN_14046a7b0(plVar13);
        }
        *(undefined1 *)(plVar13[1] + 1 + lVar20) = local_325;
        lVar20 = lVar20 + 2;
LAB_140323e09:
        plVar13[2] = lVar20;
LAB_140323e0d:
        puVar10 = &local_358;
        goto LAB_140323e57;
      }
      break;
    case 0x27:
      if (local_a8 != -1) {
        local_358 = 0x1ff;
        FUN_140348900(uVar14,&local_358,local_356);
        local_300 = CONCAT11(local_300._1_1_,0x1d);
        FUN_14031f7ea(&local_358,&local_300,uVar14);
        FUN_14032265b(local_148,local_150,local_338);
        goto LAB_140323ddc;
      }
      break;
    case 0x28:
      if (local_a0 != -2) {
        local_358 = 0xa5ff;
        FUN_140348900(uVar14,&local_358,local_356);
        local_300 = CONCAT11(local_300._1_1_,0x1d);
        FUN_14031f7ea(&local_358,&local_300,uVar14);
        lVar19 = local_1d0;
        lVar18 = local_1e0;
        goto LAB_140323127;
      }
      break;
    case 0x29:
      if (local_290 != -2) {
        local_358 = 0xdfe;
        FUN_140348900(uVar14,&local_358,local_356);
        local_300 = CONCAT11(local_300._1_1_,0x1d);
        FUN_14031f7ea(&local_358,&local_300,uVar14);
        plVar13 = local_338;
        if (local_290 == -1) {
          lVar20 = local_338[2];
          if (lVar20 == *local_338) {
            FUN_14046a7b0(local_338);
          }
          *(undefined1 *)(plVar13[1] + lVar20) = 1;
          lVar20 = lVar20 + 1;
          goto LAB_140323e09;
        }
        lVar20 = local_338[2];
        if (lVar20 == *local_338) {
          FUN_14046a7b0(local_338);
        }
        *(undefined1 *)(plVar13[1] + lVar20) = 0;
        plVar13[2] = lVar20 + 1;
        FUN_140322823(local_30a,local_30c,plVar13);
        FUN_140322608(local_30e,local_310,plVar13);
        lVar20 = plVar13[2];
        if (lVar20 == *plVar13) {
          FUN_14046a7b0(plVar13);
        }
        *(undefined1 *)(plVar13[1] + lVar20) = local_328;
        plVar13[2] = lVar20 + 1;
        local_300 = local_304;
        FUN_140348900(plVar13,&local_300,local_2fe);
        FUN_140348900(plVar13,local_218,local_210);
        local_300 = local_306;
        FUN_140348900(plVar13,&local_300,local_2fe);
        FUN_140348900(plVar13,local_220,local_228);
        goto LAB_140323e0d;
      }
      break;
    case 0x2a:
      if (local_98 != -1) {
        local_358 = 0xfd;
        FUN_140348900(uVar14,&local_358,local_356);
        local_358 = CONCAT11(local_358._1_1_,0x1d);
        FUN_14031f7ea(&local_300,&local_358,uVar14);
        FUN_14031f7ea(&local_358,&DAT_140551c40,local_2e0);
        plVar13 = local_338;
        if (local_140 != 0) {
          puVar16 = local_200;
          do {
            uVar8 = FUN_1403031bd(*puVar16,puVar16[1]);
            local_370 = CONCAT62(local_370._2_6_,uVar8 << 8 | uVar8 >> 8);
            FUN_140348900(plVar13,&local_370,(longlong)&local_370 + 2);
            puVar16 = puVar16 + 2;
          } while (puVar16 != puVar15);
        }
        FUN_1403215bc(&local_358);
        FUN_1403215bc(&local_300);
        lVar20 = local_320;
        goto LAB_140323e66;
      }
    }
    puVar12 = puVar12 + 2;
    if (puVar12 == puVar21) {
      FUN_1400011d8(local_110,local_108,2,4);
      FUN_1403215bc(local_70);
      return;
    }
  } while( true );
}


