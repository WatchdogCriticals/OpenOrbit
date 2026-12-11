// FUN_1403d98b0 @ 1403d98b0 size=3375

void FUN_1403d98b0(longlong *param_1,longlong param_2,longlong param_3,ulonglong param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  char *pcVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong *plVar19;
  char cVar20;
  undefined8 *puVar21;
  longlong *plVar22;
  undefined8 *puVar23;
  undefined **ppuVar24;
  ulonglong uVar25;
  bool bVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  ulonglong local_650;
  longlong *local_648;
  longlong *local_640;
  longlong local_638;
  longlong local_610;
  longlong *local_608;
  longlong local_600;
  longlong local_5f8;
  char *pcStack_5f0;
  ulonglong local_5e8;
  longlong lStack_5e0;
  undefined4 local_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 local_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  longlong *local_5b0;
  ulonglong local_5a8 [4];
  undefined8 uStack_588;
  undefined8 local_580;
  undefined8 uStack_578;
  ushort local_570;
  longlong *local_568;
  longlong local_560;
  longlong *local_558;
  longlong *local_550;
  char *local_548;
  longlong local_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  longlong local_4f0;
  char *pcStack_4e8;
  ulonglong local_4e0;
  longlong lStack_4d8;
  undefined4 local_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  char local_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined4 local_498;
  undefined4 uStack_494;
  undefined8 uStack_490;
  undefined4 local_488;
  undefined4 uStack_484;
  undefined8 uStack_480;
  undefined4 local_478;
  undefined4 uStack_474;
  undefined8 uStack_470;
  undefined8 local_428 [17];
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  ulonglong local_2e8;
  longlong local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  ulonglong local_2c8;
  char local_2bf;
  byte local_2be;
  char local_2bd;
  longlong local_2b8;
  longlong local_2b0;
  longlong *plStack_2a8;
  longlong local_2a0;
  longlong local_298;
  longlong lStack_290;
  longlong local_288;
  longlong lStack_280;
  longlong local_278;
  longlong local_270;
  longlong *plStack_268;
  longlong local_260;
  longlong local_258;
  longlong lStack_250;
  longlong local_248;
  longlong lStack_240;
  ulonglong local_230 [2];
  longlong *local_220;
  longlong local_218;
  undefined8 local_210;
  longlong local_208;
  undefined8 local_200;
  undefined1 local_1f8;
  undefined2 local_1f0;
  ulonglong local_130 [8];
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  unkbyte10 Stack_90;
  undefined6 local_86;
  unkbyte10 Stack_80;
  undefined1 local_76;
  undefined4 local_75;
  undefined1 local_71;
  undefined1 local_70 [16];
  unkbyte10 local_60;
  undefined6 uStack_56;
  unkbyte10 Stack_50;
  undefined1 local_46;
  undefined1 local_45;
  
  uVar16 = *(undefined8 *)(param_2 + 0x108);
  plVar22 = *(longlong **)(param_2 + 0x110);
  uVar3 = *(undefined8 *)(param_2 + 0x80);
  uVar4 = *(undefined8 *)(param_2 + 0x88);
  uVar1 = *(undefined1 *)(param_2 + 0x18b);
  FUN_1403da5df(&local_2b8,*(undefined8 *)(param_2 + 0x158),*(undefined8 *)(param_2 + 0x160));
  if (local_2b8 != -1) {
    param_1[6] = local_288;
    param_1[7] = lStack_280;
    param_1[4] = local_298;
    param_1[5] = lStack_290;
    param_1[1] = local_2b0;
    param_1[2] = (longlong)plStack_2a8;
    param_1[3] = local_2a0;
    *param_1 = local_2b8;
    return;
  }
  lVar9 = 0;
  local_230[0] = 0;
  local_230[1] = local_2a0;
  local_220 = plStack_2a8;
  local_218 = local_2a0;
  local_210 = 0;
  local_208 = local_2a0;
  local_200 = 0xa0000000a;
  local_1f8 = 1;
  local_1f0 = 0;
  plVar17 = plStack_2a8;
  lVar8 = FUN_14004d526();
  if (lVar8 != 0) {
    plVar18 = plVar17;
    lVar9 = FUN_14004d526(local_230);
    if ((lVar9 == 0) || (FUN_14004d21f(&local_5f8,lVar9,plVar18), local_5f8 == -1)) {
      lVar9 = 0;
    }
    else {
      if (local_5e8 == 0x2a) {
        lVar9 = 5;
        if ((*pcStack_5f0 == 'E') && (bVar2 = pcStack_5f0[1], (bVar2 | 0x20) == 100)) {
          lVar9 = *(longlong *)(pcStack_5f0 + 2);
          uStack_490 = *(undefined8 *)(pcStack_5f0 + 0x22);
          local_498 = (undefined4)*(undefined8 *)(pcStack_5f0 + 0x1a);
          uStack_494 = (undefined4)((ulonglong)*(undefined8 *)(pcStack_5f0 + 0x1a) >> 0x20);
          uVar6 = *(undefined8 *)(pcStack_5f0 + 10);
          uStack_4a0 = *(undefined8 *)(pcStack_5f0 + 0x12);
          local_4a8._0_1_ = (undefined1)uVar6;
          local_4a8._1_2_ = (undefined2)((ulonglong)uVar6 >> 8);
          local_4a8._3_1_ = (undefined1)((ulonglong)uVar6 >> 0x18);
          local_4a8._4_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
          FUN_1403ef67e();
          plVar18 = plVar17;
          if ((longlong)plVar17 < 0) {
LAB_1403d9a76:
            uVar16 = 0;
            plVar19 = plVar18;
LAB_1403d9a7b:
            FUN_14046a627(uVar16,plVar19);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          if (plVar17 != (longlong *)0x0) {
            uVar10 = FUN_140361f10(0,plVar17);
            if (uVar10 != 0) {
              FUN_140469a10(uVar10,lVar8,plVar17);
              goto LAB_1403d9b22;
            }
LAB_1403da568:
            uVar16 = 1;
            plVar19 = plVar18;
            goto LAB_1403d9a7b;
          }
          uVar10 = 1;
          plVar17 = (longlong *)0x0;
LAB_1403d9b22:
          local_570 = (ushort)bVar2 << 8 | 0x45;
          local_5a8[3] = CONCAT44(local_4a8._4_4_,
                                  CONCAT13(local_4a8._3_1_,
                                           CONCAT21(local_4a8._1_2_,(undefined1)local_4a8)));
          local_580 = CONCAT44(uStack_494,local_498);
          uStack_588 = uStack_4a0;
          uStack_578 = uStack_490;
          local_5b0 = plVar17;
          local_5a8[0] = uVar10;
          local_5a8[2] = lVar9;
          FUN_1403da5df(&local_278,uVar16,plVar22);
          if (local_278 == -1) {
            plVar19 = (longlong *)0x0;
            local_230[0] = 0;
            local_230[1] = local_260;
            local_220 = plStack_268;
            local_218 = local_260;
            local_210 = 0;
            local_208 = local_260;
            local_200 = 0xa0000000a;
            local_1f8 = 1;
            local_1f0 = 0;
            lVar8 = FUN_14004d526();
            if (lVar8 == 0) {
              lVar8 = 0;
LAB_1403d9e70:
              *param_1 = -0x7fffffffffffffca;
              param_1[1] = lVar8;
              param_1[2] = (longlong)plVar22;
            }
            else {
              if ((longlong)plVar19 < 0) {
                uVar16 = 0;
                goto LAB_1403d9a7b;
              }
              if (plVar19 == (longlong *)0x0) {
                lVar11 = 1;
                local_640 = (longlong *)0x0;
                lVar8 = 0;
              }
              else {
                lVar11 = FUN_140361f10(0,plVar19);
                if (lVar11 == 0) {
                  uVar16 = 1;
                  goto LAB_1403d9a7b;
                }
                FUN_140469a10(lVar11,lVar8,plVar19);
                local_640 = plVar19;
              }
              lVar12 = FUN_14004d526(local_230);
              if (lVar12 == 0) {
LAB_1403d9d4b:
                lVar8 = 0;
LAB_1403d9e61:
                FUN_1403ef67e(local_640,lVar11);
                plVar22 = plVar19;
                goto LAB_1403d9e70;
              }
              FUN_14004d21f(&local_610,lVar12,lVar8);
              plVar22 = local_608;
              lVar12 = local_610;
              if (local_610 == -1) goto LAB_1403d9d4b;
              if (local_600 != 0x4a) {
                lVar8 = 0;
LAB_1403d9e5c:
                FUN_1403ef67e(lVar12,plVar22);
                goto LAB_1403d9e61;
              }
              plVar18 = local_608;
              lVar8 = FUN_14004d526(local_230);
              if (lVar8 == 0) {
                lVar8 = 0;
                goto LAB_1403d9e5c;
              }
              if ((longlong)plVar18 < 0) goto LAB_1403d9a76;
              if (plVar18 == (longlong *)0x0) {
                pcVar13 = (char *)0x1;
                local_648 = (longlong *)0x0;
                lVar8 = 0;
              }
              else {
                pcVar13 = (char *)FUN_140361f10(0,plVar18);
                if (pcVar13 == (char *)0x0) goto LAB_1403da568;
                FUN_140469a10(pcVar13,lVar8,plVar18);
                local_648 = plVar18;
              }
              lVar14 = FUN_14004d526(local_230);
              if ((lVar14 == 0) || (FUN_14004d21f(&local_610,lVar14,lVar8), local_610 == -1)) {
                lVar8 = 0;
LAB_1403d9e2b:
                FUN_1403ef67e(local_648,pcVar13);
                goto LAB_1403d9e5c;
              }
              if ((plVar18 < &DAT_00000011 || local_600 != 0x40) ||
                 (auVar27[0] = -(*pcVar13 == 't'), auVar27[1] = -(pcVar13[1] == 'r'),
                 auVar27[2] = -(pcVar13[2] == 'u'), auVar27[3] = -(pcVar13[3] == 's'),
                 auVar27[4] = -(pcVar13[4] == 't'), auVar27[5] = -(pcVar13[5] == 'e'),
                 auVar27[6] = -(pcVar13[6] == 'd'), auVar27[7] = -(pcVar13[7] == ' '),
                 auVar27[8] = -(pcVar13[8] == 'c'), auVar27[9] = -(pcVar13[9] == 'o'),
                 auVar27[10] = -(pcVar13[10] == 'm'), auVar27[0xb] = -(pcVar13[0xb] == 'm'),
                 auVar27[0xc] = -(pcVar13[0xc] == 'e'), auVar27[0xd] = -(pcVar13[0xd] == 'n'),
                 auVar27[0xe] = -(pcVar13[0xe] == 't'), auVar27[0xf] = -(pcVar13[0xf] == ':'),
                 auVar28[0] = -(pcVar13[0x10] == ' '), auVar28[1] = 0xff, auVar28[2] = 0xff,
                 auVar28[3] = 0xff, auVar28[4] = 0xff, auVar28[5] = 0xff, auVar28[6] = 0xff,
                 auVar28[7] = 0xff, auVar28[8] = 0xff, auVar28[9] = 0xff, auVar28[10] = 0xff,
                 auVar28[0xb] = 0xff, auVar28[0xc] = 0xff, auVar28[0xd] = 0xff, auVar28[0xe] = 0xff,
                 auVar28[0xf] = 0xff, auVar28 = auVar28 & auVar27,
                 (ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) != 0xffff)) {
                lVar8 = 0;
LAB_1403d9e22:
                FUN_1403ef67e();
                goto LAB_1403d9e2b;
              }
              lVar8 = 5;
              if ((char)*plVar22 != 'E') goto LAB_1403d9e22;
              lVar14 = *(longlong *)((longlong)plVar22 + 2);
              if (*(char *)((longlong)plVar22 + 1) == 'd') {
                cVar20 = '\0';
              }
              else {
                if (*(char *)((longlong)plVar22 + 1) != 'D') goto LAB_1403d9e22;
                cVar20 = '\x01';
              }
              uVar16 = *(undefined8 *)((longlong)plVar22 + 10);
              uStack_4a0 = *(undefined8 *)((longlong)plVar22 + 0x12);
              uStack_490 = *(undefined8 *)((longlong)plVar22 + 0x22);
              uStack_480 = *(undefined8 *)((longlong)plVar22 + 0x32);
              uStack_470 = *(undefined8 *)((longlong)plVar22 + 0x42);
              local_478 = (undefined4)*(undefined8 *)((longlong)plVar22 + 0x3a);
              uStack_474 = (undefined4)
                           ((ulonglong)*(undefined8 *)((longlong)plVar22 + 0x3a) >> 0x20);
              local_488 = (undefined4)*(undefined8 *)((longlong)plVar22 + 0x2a);
              uStack_484 = (undefined4)
                           ((ulonglong)*(undefined8 *)((longlong)plVar22 + 0x2a) >> 0x20);
              local_498 = (undefined4)*(undefined8 *)((longlong)plVar22 + 0x1a);
              uStack_494 = (undefined4)
                           ((ulonglong)*(undefined8 *)((longlong)plVar22 + 0x1a) >> 0x20);
              local_4a8._0_1_ = (undefined1)uVar16;
              local_4a8._1_2_ = (undefined2)((ulonglong)uVar16 >> 8);
              local_4a8._3_1_ = (undefined1)((ulonglong)uVar16 >> 0x18);
              local_4a8._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
              local_5f8 = *local_608;
              pcStack_5f0 = (char *)local_608[1];
              local_5e8 = local_608[2];
              lStack_5e0 = local_608[3];
              local_5d8 = (undefined4)local_608[4];
              uStack_5d4 = *(undefined4 *)((longlong)local_608 + 0x24);
              uStack_5d0 = (undefined4)local_608[5];
              uStack_5cc = *(undefined4 *)((longlong)local_608 + 0x2c);
              local_5c8 = (undefined4)local_608[6];
              uStack_5c4 = *(undefined4 *)((longlong)local_608 + 0x34);
              uStack_5c0 = (undefined4)local_608[7];
              uStack_5bc = *(undefined4 *)((longlong)local_608 + 0x3c);
              FUN_1403ef67e();
              FUN_1403ef67e(lVar12,plVar22);
              local_550 = local_648;
              local_530 = CONCAT44(local_4a8._4_4_,
                                   CONCAT13(local_4a8._3_1_,
                                            CONCAT21(local_4a8._1_2_,(undefined1)local_4a8)));
              local_520 = CONCAT44(uStack_494,local_498);
              local_510 = CONCAT44(uStack_484,local_488);
              local_500 = CONCAT44(uStack_474,local_478);
              uStack_528 = uStack_4a0;
              uStack_518 = uStack_490;
              uStack_508 = uStack_480;
              uStack_4f8 = uStack_470;
              local_4f0 = local_5f8;
              pcStack_4e8 = pcStack_5f0;
              local_4e0 = local_5e8;
              lStack_4d8 = lStack_5e0;
              local_4d0 = local_5d8;
              uStack_4cc = uStack_5d4;
              uStack_4c8 = uStack_5d0;
              uStack_4c4 = uStack_5cc;
              local_4c0 = local_5c8;
              uStack_4bc = uStack_5c4;
              uStack_4b8 = uStack_5c0;
              uStack_4b4 = uStack_5bc;
              local_568 = local_640;
              lVar8 = 4;
              local_560 = lVar11;
              local_558 = plVar19;
              local_548 = pcVar13;
              local_538 = lVar14;
              local_4b0 = cVar20;
              if (lVar9 == lVar14) {
                if (cVar20 == '\0') {
                  lVar8 = FUN_14004d65b(&local_5b0,param_3,param_4,&local_568);
                }
                else {
                  FUN_1400012cd(&local_5f8,0x40);
                  uVar10 = local_5e8;
                  pcVar7 = pcStack_5f0;
                  if (0x3f < local_5e8 - 1) {
                    pcVar13 = "assertion failed: outlen > 0 && outlen <= BLAKE2B_OUTBYTES";
                    ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404e04e0;
LAB_1403da5b3:
                    FUN_14046c120(pcVar13,0x3a,ppuVar24);
                    /* WARNING: Does not return */
                    pcVar5 = (code *)invalidInstructionException();
                    (*pcVar5)();
                  }
                  FUN_14046a0b0(local_230,0,0x100);
                  local_f0 = (undefined1  [16])0x0;
                  local_e0 = (undefined1  [16])0x0;
                  local_d0 = (undefined1  [16])0x0;
                  local_c0 = (undefined1  [16])0x0;
                  local_130[0] = 0x6a09e667f3bcc908;
                  local_130[1] = 0xbb67ae8584caa73b;
                  local_130[2] = 0x3c6ef372fe94f82b;
                  local_130[3] = 0xa54ff53a5f1d36f1;
                  local_130[4] = 0x510e527fade682d1;
                  local_130[5] = 0x9b05688c2b3e6c1f;
                  local_130[6] = 0x1f83d9abfb41bd6b;
                  local_130[7] = 0x5be0cd19137e2179;
                  local_70 = (undefined1  [16])0x0;
                  local_60 = SUB1610((undefined1  [16])0x0,0);
                  uStack_56 = 0;
                  Stack_50 = SUB1610((undefined1  [16])0x0,6);
                  local_46 = (undefined1)uVar10;
                  local_45 = 0;
                  Stack_80 = SUB1610((undefined1  [16])0x0,6);
                  Stack_90 = SUB1610((undefined1  [16])0x0,0);
                  local_86 = 0;
                  local_a0 = (undefined1  [16])0x0;
                  local_b0 = (undefined1  [16])0x0;
                  local_76 = local_46;
                  local_75 = 0x10100;
                  local_71 = 0;
                  local_4a8._0_1_ = local_46;
                  local_4a8._1_2_ = 0x100;
                  local_4a8._3_1_ = 1;
                  local_4a8._4_4_ = 0;
                  uStack_4a0 = 0;
                  local_498 = 0;
                  uStack_494 = 0;
                  uStack_490 = 0;
                  local_488 = 0;
                  uStack_484 = 0;
                  uStack_480 = 0;
                  local_478 = 0;
                  uStack_474 = 0;
                  uStack_470 = 0;
                  lVar8 = 0x20;
                  do {
                    local_230[lVar8] = local_230[lVar8] ^ local_5a8[lVar8];
                    lVar8 = lVar8 + 1;
                  } while (lVar8 != 0x28);
                  FUN_140469a10(&local_4a8,local_230,0x1f0);
                  if (param_4 != 0) {
                    local_650 = param_4;
                    local_638 = param_3;
                    while( true ) {
                      uVar25 = 0x100 - local_2c8;
                      uVar15 = local_2c8;
                      if (local_650 < uVar25 || local_650 - uVar25 == 0) break;
                      if (0x100 < local_2c8) {
                        ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404e0510;
                        goto LAB_1403da584;
                      }
                      FUN_140469a10((longlong)local_428 + (local_2c8 - 0x80),local_638,uVar25);
                      local_2c8 = local_2c8 + uVar25;
                      bVar26 = local_2e8 < 0xffffffffffffff80;
                      local_2e8 = local_2e8 + 0x80;
                      local_2e0 = (local_2e0 + 1) - (ulonglong)bVar26;
                      FUN_140051d4e(&local_4a8);
                      puVar21 = local_428;
                      puVar23 = &local_4a8;
                      for (lVar8 = 0x10; lVar8 != 0; lVar8 = lVar8 + -1) {
                        *puVar23 = *puVar21;
                        puVar21 = puVar21 + 1;
                        puVar23 = puVar23 + 1;
                      }
                      local_2c8 = local_2c8 - 0x80;
                      local_638 = local_638 + uVar25;
                      local_650 = local_650 - uVar25;
                    }
                    if (0x100 < local_2c8) {
                      ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404e04f8;
                      goto LAB_1403da584;
                    }
                    FUN_140469a10((longlong)local_428 + (local_2c8 - 0x80),local_638,local_650);
                    local_2c8 = local_2c8 + local_650;
                  }
                  if (uVar10 != local_2be) {
                    pcVar13 = "assertion failed: out.len() == self.digest_length as usize";
                    ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404e0568;
                    goto LAB_1403da5b3;
                  }
                  if (local_2bd == '\0') {
                    uVar15 = local_2c8;
                    if (0x80 < local_2c8) {
                      bVar26 = local_2e8 < 0xffffffffffffff80;
                      local_2e8 = local_2e8 + 0x80;
                      local_2e0 = (local_2e0 + 1) - (ulonglong)bVar26;
                      FUN_140051d4e(&local_4a8);
                      uVar15 = local_2c8 - 0x80;
                      local_2c8 = uVar15;
                      puVar21 = local_428;
                      puVar23 = &local_4a8;
                      for (lVar8 = 0x10; lVar8 != 0; lVar8 = lVar8 + -1) {
                        *puVar23 = *puVar21;
                        puVar21 = puVar21 + 1;
                        puVar23 = puVar23 + 1;
                      }
                    }
                    bVar26 = CARRY8(local_2e8,uVar15);
                    local_2e8 = local_2e8 + uVar15;
                    local_2e0 = local_2e0 + (ulonglong)bVar26;
                    if (local_2bf != '\0') {
                      local_2d0 = 0xffffffffffffffff;
                    }
                    local_2d8 = 0xffffffffffffffff;
                    if (0x100 < uVar15) {
                      ppuVar24 = &PTR_s____cargo_registry_src_index_crat_1404e0580;
LAB_1403da584:
                      FUN_14046c060(uVar15,0x100,0x100,ppuVar24);
                    /* WARNING: Does not return */
                      pcVar5 = (code *)invalidInstructionException();
                      (*pcVar5)();
                    }
                    if (uVar15 != 0x100) {
                      FUN_14046a0b0((longlong)local_428 + (uVar15 - 0x80),0,0x100 - uVar15);
                    }
                    FUN_140051d4e(&local_4a8);
                    local_478 = (undefined4)local_378;
                    uStack_474 = (undefined4)((ulonglong)local_378 >> 0x20);
                    uStack_470 = uStack_370;
                    local_488 = (undefined4)local_388;
                    uStack_484 = (undefined4)((ulonglong)local_388 >> 0x20);
                    uStack_480 = uStack_380;
                    local_498 = (undefined4)local_398;
                    uStack_494 = (undefined4)((ulonglong)local_398 >> 0x20);
                    uStack_490 = uStack_390;
                    local_4a8._0_1_ = (undefined1)local_428[0x10];
                    local_4a8._1_2_ = (undefined2)((ulonglong)local_428[0x10] >> 8);
                    local_4a8._3_1_ = (undefined1)((ulonglong)local_428[0x10] >> 0x18);
                    local_4a8._4_4_ = (undefined4)((ulonglong)local_428[0x10] >> 0x20);
                    uStack_4a0 = uStack_3a0;
                    local_2bd = '\x01';
                  }
                  FUN_140469a10(pcVar7,&local_4a8,uVar10);
                  lVar8 = FUN_14004d65b(&local_5b0,pcVar7,uVar10,&local_568);
                  FUN_1403ef67e(local_5f8,pcVar7);
                }
                if (lVar8 == -1) {
                  uVar16 = FUN_14004d4e8(pcVar13,plVar18);
                  FUN_1403db1de(param_1,uVar16,plVar18,uVar3,uVar4,uVar1);
                  FUN_1401e025d(&local_568);
                  FUN_1400011d8(local_270,plStack_268,1,1);
                  FUN_1400011d8(plVar17,local_5a8[0],1,1);
                  goto LAB_1403d9ac1;
                }
              }
              *param_1 = -0x7fffffffffffffca;
              param_1[1] = lVar8;
              FUN_1400011d8(local_640,local_560,1,1);
              FUN_1400011d8(local_648,pcVar13,1,1);
            }
            FUN_1400011d8(local_270,plStack_268,1,1);
          }
          else {
            param_1[6] = local_248;
            param_1[7] = lStack_240;
            param_1[4] = local_258;
            param_1[5] = lStack_250;
            param_1[1] = local_270;
            param_1[2] = (longlong)plStack_268;
            param_1[3] = local_260;
            *param_1 = local_278;
          }
          FUN_1400011d8(plVar17,local_5a8[0],1,1);
          goto LAB_1403d9ac1;
        }
      }
      else {
        lVar9 = 0;
      }
      FUN_1403ef67e();
    }
  }
  *param_1 = -0x7fffffffffffffca;
  param_1[1] = lVar9;
LAB_1403d9ac1:
  FUN_1400011d8(local_2b0,plStack_2a8,1,1);
  return;
}


