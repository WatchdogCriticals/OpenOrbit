// FUN_1401f8033 @ 1401f8033 size=2151

void FUN_1401f8033(longlong param_1,longlong param_2)

{
  char *pcVar1;
  ulonglong *puVar2;
  undefined1 auVar3 [16];
  code *pcVar4;
  bool bVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  char *pcVar14;
  int iVar15;
  ulonglong uVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong *plVar20;
  char *pcVar21;
  char *pcVar22;
  char *pcVar23;
  longlong lVar24;
  longlong lVar25;
  longlong *local_288;
  longlong local_278;
  longlong local_270;
  longlong local_268;
  longlong *local_260;
  longlong local_258;
  longlong local_250;
  longlong local_248;
  longlong local_240;
  ulonglong uStack_238;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  longlong local_210;
  longlong local_208;
  ulonglong uStack_200;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  longlong local_1d8;
  longlong local_1d0;
  longlong local_1c8;
  undefined8 *local_1c0;
  longlong local_1b8;
  ulonglong local_1b0;
  longlong *local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  longlong *local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  longlong local_168;
  longlong local_160;
  ulonglong local_158;
  longlong local_150 [5];
  undefined8 local_128;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined1 local_100;
  undefined1 local_ff;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 (*local_d0) [16];
  undefined1 (*local_c8) [16];
  undefined1 *local_c0;
  ushort local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  longlong local_90 [10];
  
  FUN_140193de0(local_150,param_2 + 0x30);
  lVar7 = local_150[1];
  local_250 = param_2 + 0x60;
  local_1c0 = (undefined8 *)(param_1 + 0x14b0);
  local_1c8 = param_1 + 0x11d0;
  local_1d8 = param_1;
  local_1d0 = param_2;
  do {
    uVar8 = FUN_1401f889a();
    local_268 = 0;
    local_260 = (longlong *)&DAT_00000008;
    local_258 = 0;
    lVar13 = *(longlong *)(lVar7 + 0x18);
    bVar5 = true;
    if (lVar13 != 0) {
      lVar12 = *(longlong *)(lVar7 + 0x10);
      local_288 = (longlong *)&DAT_00000008;
      lVar24 = 0;
      lVar25 = 0;
      do {
        if (((*(char *)(lVar12 + 0x51 + lVar24) == '\x01') &&
            (*(char *)(lVar12 + 0x50 + lVar24) == '\0')) && (*(char *)(lVar12 + lVar24) != '\0')) {
          uVar16 = *(ulonglong *)(lVar12 + 0x40 + lVar24);
          puVar2 = (ulonglong *)(lVar12 + 0x48 + lVar24);
          lVar11 = 0;
          if (*puVar2 <= uVar16) {
            lVar11 = uVar16 - *puVar2;
          }
          uVar10 = lVar11 + *(longlong *)(lVar12 + 8 + lVar24);
          if (uVar10 <= uVar8) {
            *(undefined1 *)(lVar12 + 0x51 + lVar24) = 3;
            *(ulonglong *)(lVar12 + 0x48 + lVar24) = uVar16;
            *(undefined8 *)(lVar12 + lVar24) = 0;
            *(undefined8 *)(lVar12 + 0x10 + lVar24) = 1;
            *(ulonglong *)(lVar12 + 0x18 + lVar24) = uVar10;
            uVar9 = *(undefined8 *)(lVar12 + 0x38 + lVar24);
            FUN_140004610(local_150 + 4,*(undefined8 *)(lVar12 + 0x28 + lVar24),
                          *(undefined8 *)(lVar12 + 0x30 + lVar24));
            local_118 = uVar9;
            local_100 = 0;
            local_110 = *(undefined8 *)(lVar12 + 0x40 + lVar24);
            local_ff = *(undefined1 *)(lVar12 + 0x51 + lVar24);
            local_108 = *(undefined8 *)(lVar12 + 0x48 + lVar24);
            local_150[0] = *(longlong *)(lVar12 + lVar24);
            local_150[1] = *(longlong *)(lVar12 + 8 + lVar24);
            local_150[2] = *(undefined8 *)(lVar12 + 0x10 + lVar24);
            local_150[3] = *(undefined8 *)(lVar12 + 0x18 + lVar24);
            if (lVar25 == local_268) {
              FUN_14004401d(&local_268);
              local_288 = local_260;
            }
            plVar18 = local_150;
            plVar20 = local_288 + lVar25 * 0xb;
            for (lVar11 = 0xb; lVar11 != 0; lVar11 = lVar11 + -1) {
              *plVar20 = *plVar18;
              plVar18 = plVar18 + 1;
              plVar20 = plVar20 + 1;
            }
            lVar25 = lVar25 + 1;
            local_258 = lVar25;
          }
        }
        lVar24 = lVar24 + 0x58;
      } while (lVar13 * 0x58 != lVar24);
      if (lVar25 == 0) {
        bVar5 = true;
      }
      else {
        uVar9 = FUN_1401f889a();
        *(undefined8 *)(lVar7 + 0x20) = uVar9;
        FUN_1401f8910(&local_f8,*(undefined8 *)(lVar7 + 0x10),*(undefined8 *)(lVar7 + 0x18));
        local_d8 = *(undefined8 *)(lVar7 + 0x28);
        local_e0 = uVar9;
        FUN_1401f8a6b(*(undefined8 *)(local_1d0 + 0x18),*(undefined8 *)(local_1d0 + 0x20),&local_f8)
        ;
        FUN_1401f8c44(local_150,local_1d8,&local_f8);
        if (local_150[0] != -1) {
          FUN_1400827b6(local_150);
        }
        local_1b8 = local_268;
        plVar20 = local_288 + lVar25 * 0xb;
        plVar18 = local_288;
        do {
          plVar17 = plVar18 + 0xb;
          lVar13 = *plVar18;
          plVar19 = local_90;
          for (lVar12 = 10; plVar18 = plVar18 + 1, lVar12 != 0; lVar12 = lVar12 + -1) {
            *plVar19 = *plVar18;
            plVar19 = plVar19 + 1;
          }
          if (lVar13 == 2) goto LAB_1401f86c6;
          local_150[0] = lVar13;
          plVar18 = local_150;
          plVar19 = local_90;
          for (lVar13 = 10; plVar18 = plVar18 + 1, lVar13 != 0; lVar13 = lVar13 + -1) {
            *plVar18 = *plVar19;
            plVar19 = plVar19 + 1;
          }
          local_1a8 = local_150;
          FUN_1400ae15d(&local_210,&DAT_140541319,0xe);
          plVar18 = local_1a8;
          if (local_210 == -1) {
            FUN_140029564(&local_1a0);
            lVar13 = FUN_140361f10(0,0x80);
            if (lVar13 == 0) {
              FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
              pcVar4 = (code *)invalidInstructionException();
              (*pcVar4)();
            }
            local_210 = 0x80;
            uStack_200 = 0;
            local_188 = &local_210;
            local_208 = lVar13;
            lVar24 = FUN_1401f8f2a(plVar18,&local_188);
            lVar12 = local_208;
            lVar13 = local_210;
            if (lVar24 != 0) {
              FUN_1400011d8(local_210,local_208,1,1);
LAB_1401f8414:
              FUN_1400011d8(local_1a0,local_198,1,1);
              uStack_228 = local_278;
              local_220 = local_270;
              uStack_218 = local_1b0;
              local_248 = -0x7ffffffffffffffb;
              local_240 = lVar24;
              goto LAB_1401f865d;
            }
            lVar24 = local_208;
            if (local_210 == -1) goto LAB_1401f8414;
            local_a8 = local_198;
            uStack_a0 = uStack_190;
            local_180 = local_1a0;
            local_178 = local_198;
            uStack_170 = uStack_190;
            local_168 = local_210;
            local_160 = local_208;
            local_1b0 = uStack_200;
            local_158 = uStack_200;
            uVar8 = uStack_200;
            lVar24 = FUN_140084e38(local_1c8);
            local_d0 = *(undefined1 (**) [16])(lVar24 + 8);
            local_c0 = *local_d0 + *(longlong *)(lVar24 + 0x10) + 1;
            auVar3 = *local_d0;
            local_b8 = ~((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
            local_c8 = local_d0 + 1;
            local_b0 = *(undefined8 *)(lVar24 + 0x20);
            FUN_14008df6d(&local_1a0,&local_d0);
            FUN_1400246e3(lVar24,uVar8 & 0xffffff01);
            puVar6 = local_1c0;
            FUN_14008e10c(&local_210,*local_1c0,&local_1a0,&local_180);
            if (local_210 != -1) {
              local_220 = CONCAT44(uStack_1e4,local_1e8);
              uStack_218 = CONCAT44(uStack_1dc,uStack_1e0);
              uStack_228 = CONCAT44(uStack_1ec,uStack_1f0);
              local_240 = local_208;
              uStack_238 = uStack_200;
              local_248 = local_210;
              FUN_1400011d8(local_180,local_178,1,1);
              FUN_1400011d8(local_168,local_160,1,1);
LAB_1401f8646:
              local_270 = lVar12;
              local_278 = lVar13;
              goto LAB_1401f865d;
            }
            FUN_1403b2d0b(&local_210,puVar6,&local_180);
            if (local_210 != -1) {
              uStack_228 = CONCAT44(uStack_1ec,uStack_1f0);
              local_220 = CONCAT44(uStack_1e4,local_1e8);
              uStack_218 = CONCAT44(uStack_1dc,uStack_1e0);
              local_240 = local_208;
              uStack_238 = uStack_200;
              local_248 = local_210;
              goto LAB_1401f8646;
            }
            local_270 = lVar12;
            local_278 = lVar13;
          }
          else {
            uStack_228 = CONCAT44(uStack_1ec,uStack_1f0);
            local_220 = CONCAT44(uStack_1e4,local_1e8);
            uStack_218 = CONCAT44(uStack_1dc,uStack_1e0);
            local_248 = local_210;
            local_240 = local_208;
            uStack_238 = uStack_200;
LAB_1401f865d:
            FUN_1400827b6(&local_248);
          }
          FUN_1400011d8(local_150[4],local_128,1,1);
          plVar18 = plVar17;
        } while (plVar17 != plVar20);
        plVar17 = plVar20;
LAB_1401f86c6:
        FUN_1401f8ee9(plVar17,((ulonglong)((longlong)plVar20 - (longlong)plVar17) >> 3) *
                              0x2e8ba2e8ba2e8ba3);
        FUN_1400011d8(local_1b8,local_288,8,0x58);
        uVar9 = local_f0;
        FUN_1401f8ee9(local_f0,local_e8);
        FUN_1400011d8(local_f8,uVar9,8,0x58);
        bVar5 = false;
      }
    }
    lVar13 = *(longlong *)(lVar7 + 0x18) * 0x58;
    pcVar22 = *(char **)(lVar7 + 0x10);
    pcVar1 = pcVar22 + lVar13;
    uVar8 = lVar13 - 0x58;
    pcVar23 = pcVar22 + 0xa9;
    do {
      pcVar14 = pcVar23;
      uVar16 = uVar8;
      pcVar21 = pcVar22;
      if (lVar13 == 0) {
        FUN_1403663c0(local_250,lVar7);
        goto LAB_1401f884d;
      }
      pcVar22 = pcVar21 + 0x58;
      lVar13 = lVar13 + -0x58;
      uVar8 = uVar16 - 0x58;
      pcVar23 = pcVar14 + 0x58;
    } while (((pcVar21[0x51] != '\x01') || (pcVar21[0x50] != '\0')) || (*pcVar21 == '\0'));
    lVar13 = 0;
    if (*(ulonglong *)(pcVar21 + 0x48) <= *(ulonglong *)(pcVar21 + 0x40)) {
      lVar13 = *(ulonglong *)(pcVar21 + 0x40) - *(ulonglong *)(pcVar21 + 0x48);
    }
    uVar8 = lVar13 + *(longlong *)(pcVar21 + 8);
    if (pcVar22 != pcVar1) {
      uVar16 = uVar16 / 0x58;
      do {
        if (((*pcVar14 == '\x01') && (pcVar14[-1] == '\0')) && (pcVar14[-0x51] != '\0')) {
          lVar13 = 0;
          if (*(ulonglong *)(pcVar14 + -9) <= *(ulonglong *)(pcVar14 + -0x11)) {
            lVar13 = *(ulonglong *)(pcVar14 + -0x11) - *(ulonglong *)(pcVar14 + -9);
          }
          if ((ulonglong)(lVar13 + *(longlong *)(pcVar14 + -0x49)) <= uVar8) {
            uVar8 = lVar13 + *(longlong *)(pcVar14 + -0x49);
          }
        }
        pcVar14 = pcVar14 + 0x58;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
    uVar10 = FUN_1401f889a();
    uVar16 = 0;
    if (uVar10 <= uVar8) {
      uVar16 = uVar8 - uVar10;
    }
    uVar8 = 5;
    if (5 < uVar16) {
      uVar8 = uVar16;
    }
    if (999 < uVar8) {
      uVar8 = 1000;
    }
    iVar15 = (int)uVar8 + -1000;
    if (999 >= uVar16) {
      iVar15 = (int)uVar8;
    }
    FUN_1403662e0(local_250,lVar7,999 < uVar16,iVar15 * 1000000);
LAB_1401f884d:
    plVar18 = local_260;
    if (bVar5) {
      FUN_1401f8ee9(local_260,local_258);
      FUN_1400011d8(local_268,plVar18,8,0x58);
    }
  } while( true );
}


