// FUN_1401e1f78 @ 1401e1f78 size=2671

void FUN_1401e1f78(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined *puVar2;
  uint7 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [14];
  undefined1 auVar7 [14];
  bool bVar8;
  undefined1 auVar9 [14];
  byte bVar10;
  undefined5 uVar11;
  undefined5 uVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  longlong lVar20;
  byte unaff_BL;
  longlong lVar21;
  byte bVar22;
  undefined8 ******ppppppuVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 local_1d9;
  byte local_1d8;
  byte bStack_1d7;
  undefined2 uStack_1d6;
  undefined1 uStack_1d4;
  undefined2 uStack_1d3;
  byte bStack_1d1;
  byte bStack_1d0;
  byte bStack_1cf;
  undefined5 uStack_1ce;
  byte bStack_1c9;
  byte bStack_1c8;
  byte bStack_1c7;
  undefined5 uStack_1c6;
  byte bStack_1c1;
  undefined7 uStack_1c0;
  byte bStack_1b9;
  longlong lStack_1b8;
  undefined8 local_1a8;
  byte bStack_1a0;
  byte bStack_19f;
  undefined6 uStack_19e;
  byte local_198;
  byte bStack_197;
  undefined1 auStack_196 [14];
  undefined8 local_188;
  undefined8 ******ppppppuStack_180;
  undefined1 local_178 [16];
  longlong local_160;
  byte local_158;
  byte bStack_157;
  undefined2 uStack_156;
  undefined4 uStack_154;
  byte bStack_150;
  byte bStack_14f;
  undefined6 uStack_14e;
  byte bStack_148;
  byte bStack_147;
  undefined6 uStack_146;
  byte bStack_140;
  byte bStack_13f;
  undefined6 uStack_13e;
  undefined8 ******local_138;
  undefined8 ******ppppppuStack_130;
  longlong local_128;
  longlong lStack_120;
  char *local_118;
  code *local_110;
  undefined8 local_108;
  longlong *local_100;
  longlong *local_f8;
  longlong local_f0;
  undefined **local_e8;
  undefined **local_e0;
  undefined **local_d8;
  longlong **local_d0;
  longlong *local_c8;
  longlong lStack_c0;
  longlong local_b8;
  longlong *local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  byte local_88 [5];
  undefined3 uStack_83;
  longlong *local_80;
  longlong local_78;
  longlong lStack_70;
  
  local_b0 = *(longlong **)(param_2 + 8);
  local_100 = param_1;
  local_a8 = param_2;
LAB_1401e1fe1:
  FUN_140424b36(local_88,local_a8);
  if (local_88[0] == 0xfe) goto LAB_1401e298b;
  if (local_88[0] == 0xff) {
    local_f8 = local_80;
    local_f0 = 0;
    local_e0 = &PTR_s_Inst_1404ef640;
    local_d8 = (undefined **)0x1404ef670;
    local_d0 = &local_f8;
    bVar22 = 2;
    lVar21 = -1;
    bVar8 = false;
LAB_1401e2067:
    do {
      if (local_f0 != 1) {
        if (local_e0 == local_d8) {
          local_e8 = (undefined **)0x0;
        }
        else {
          local_e8 = local_e0;
          local_e0 = local_e0 + 2;
        }
        local_f0 = 1;
      }
      if (local_e8 == (undefined **)0x0) {
        if (lVar21 == -1) {
          local_118 = "Inst";
          local_110 = (code *)0xc;
          local_1a8._0_1_ = (byte)&local_118;
          local_1a8._1_1_ = (byte)((ulonglong)&local_118 >> 8);
          local_1a8._2_6_ = (undefined6)((ulonglong)&local_118 >> 0x10);
          bStack_1a0 = 5;
          bStack_19f = 200;
          uStack_19e = 0x1402f;
          local_138 = (undefined8 ******)&DAT_140567f20;
          ppppppuStack_130 = (undefined8 ******)&local_1a8;
          local_188 = &local_138;
          ppppppuStack_180 = (undefined8 ******)&LAB_140013170;
          FUN_140004220(&bStack_1d0,&DAT_140574e6c,&local_188);
          uStack_154._1_3_ = (undefined3)(CONCAT13(bStack_1d1,CONCAT21(uStack_1d3,uStack_1d4)) >> 8)
          ;
          uStack_154 = CONCAT31(uStack_154._1_3_,uStack_1d4);
          uStack_14e = CONCAT15(bStack_1c9,uStack_1ce);
          uStack_146 = CONCAT15(bStack_1c1,uStack_1c6);
          bStack_140 = (byte)uStack_1c0;
          bStack_13f = (byte)((uint7)uStack_1c0 >> 8);
          uStack_13e = (undefined6)(CONCAT17(bStack_1b9,uStack_1c0) >> 0x10);
          local_158 = 10;
LAB_1401e258b:
          local_160 = 1;
          bStack_157 = bStack_1d7;
          uStack_156 = uStack_1d6;
          bStack_150 = bStack_1d0;
          bStack_14f = bStack_1cf;
          bStack_148 = bStack_1c8;
          bStack_147 = bStack_1c7;
          goto LAB_1401e2675;
        }
        if (bVar8) {
          if (bVar22 != 2) {
            local_158 = (byte)lVar21;
            bStack_157 = (byte)((ulonglong)lVar21 >> 8);
            uStack_156 = (undefined2)((ulonglong)lVar21 >> 0x10);
            uStack_154 = (undefined4)((ulonglong)lVar21 >> 0x20);
            bStack_150 = (byte)local_108;
            bStack_14f = (byte)((ulonglong)local_108 >> 8);
            uStack_14e = (undefined6)((ulonglong)local_108 >> 0x10);
            bStack_148 = (byte)local_a0;
            bStack_147 = (byte)((ulonglong)local_a0 >> 8);
            uStack_146 = (undefined6)((ulonglong)local_a0 >> 0x10);
            local_160 = 0;
            bStack_140 = bVar22;
            bStack_13f = unaff_BL;
            goto LAB_1401e2675;
          }
          local_118 = "Active";
          local_110 = (code *)0x6;
        }
        else {
          local_118 = "Curr";
          local_110 = (code *)0x11;
        }
        local_1a8._0_1_ = (byte)&local_118;
        local_1a8._1_1_ = (byte)((ulonglong)&local_118 >> 8);
        local_1a8._2_6_ = (undefined6)((ulonglong)&local_118 >> 0x10);
        bStack_1a0 = 5;
        bStack_19f = 200;
        uStack_19e = 0x1402f;
        local_138 = (undefined8 ******)&DAT_140567f20;
        ppppppuStack_130 = (undefined8 ******)&local_1a8;
        local_188 = &local_138;
        ppppppuStack_180 = (undefined8 ******)&LAB_140013170;
        FUN_140004220(&bStack_1d0,&DAT_140574e6c,&local_188);
        uStack_14e = CONCAT15(bStack_1c9,uStack_1ce);
        uStack_146 = CONCAT15(bStack_1c1,uStack_1c6);
        auVar6._6_7_ = uStack_1c0;
        auVar6._0_6_ = uStack_146;
        auVar6[0xd] = bStack_1b9;
        bStack_140 = (byte)uStack_1c0;
        bStack_13f = (byte)((uint7)uStack_1c0 >> 8);
        uStack_13e = auVar6._8_6_;
        uStack_156 = uStack_1d6;
        uStack_154 = (undefined4)
                     (CONCAT15(bStack_1d1,CONCAT23(uStack_1d3,CONCAT12(uStack_1d4,uStack_1d6))) >>
                     0x10);
        bStack_150 = bStack_1d0;
        bStack_14f = bStack_1cf;
        bStack_148 = bStack_1c8;
        bStack_147 = bStack_1c7;
        bStack_157 = bStack_1d7;
LAB_1401e264d:
        local_158 = 10;
        goto LAB_1401e2659;
      }
      plVar1 = (longlong *)*local_e8;
      puVar2 = local_e8[1];
      if (puVar2 != (undefined *)0x6) {
        if (puVar2 == (undefined *)0x11) {
          auVar24[0] = -((char)*plVar1 == 'C');
          auVar24[1] = -(*(char *)((longlong)plVar1 + 1) == 'u');
          auVar24[2] = -(*(char *)((longlong)plVar1 + 2) == 'r');
          auVar24[3] = -(*(char *)((longlong)plVar1 + 3) == 'r');
          auVar24[4] = -(*(char *)((longlong)plVar1 + 4) == 'e');
          auVar24[5] = -(*(char *)((longlong)plVar1 + 5) == 'n');
          auVar24[6] = -(*(char *)((longlong)plVar1 + 6) == 't');
          auVar24[7] = -(*(char *)((longlong)plVar1 + 7) == 'B');
          auVar24[8] = -((char)plVar1[1] == 'r');
          auVar24[9] = -(*(char *)((longlong)plVar1 + 9) == 'i');
          auVar24[10] = -(*(char *)((longlong)plVar1 + 10) == 'g');
          auVar24[0xb] = -(*(char *)((longlong)plVar1 + 0xb) == 'h');
          auVar24[0xc] = -(*(char *)((longlong)plVar1 + 0xc) == 't');
          auVar24[0xd] = -(*(char *)((longlong)plVar1 + 0xd) == 'n');
          auVar24[0xe] = -(*(char *)((longlong)plVar1 + 0xe) == 'e');
          auVar24[0xf] = -(*(char *)((longlong)plVar1 + 0xf) == 's');
          auVar25[0] = -((char)plVar1[2] == 's');
          auVar25[1] = 0xff;
          auVar25[2] = 0xff;
          auVar25[3] = 0xff;
          auVar25[4] = 0xff;
          auVar25[5] = 0xff;
          auVar25[6] = 0xff;
          auVar25[7] = 0xff;
          auVar25[8] = 0xff;
          auVar25[9] = 0xff;
          auVar25[10] = 0xff;
          auVar25[0xb] = 0xff;
          auVar25[0xc] = 0xff;
          auVar25[0xd] = 0xff;
          auVar25[0xe] = 0xff;
          auVar25[0xf] = 0xff;
          auVar25 = auVar25 & auVar24;
          if ((ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar25[0xf] >> 7) << 0xf) == 0xffff) {
            if (bVar8) {
              local_1a8._0_1_ = 0x27;
              bStack_1a0 = 0x11;
LAB_1401e2882:
              uStack_19e = 0;
              bStack_19f = 0;
              local_1a8._2_6_ = 0x1404e;
              local_1a8._1_1_ = 0xf6;
              local_138 = (undefined8 ******)&local_1a8;
              ppppppuStack_130 = (undefined8 ******)&LAB_1402fc805;
              local_188 = (undefined8 ******)&DAT_140567f73;
              ppppppuStack_180 = &local_138;
              local_1d8 = (byte)&local_188;
              bStack_1d7 = (byte)((ulonglong)&local_188 >> 8);
              uStack_1d6 = (undefined2)((ulonglong)&local_188 >> 0x10);
              uStack_1d4 = (undefined1)((ulonglong)&local_188 >> 0x20);
              uStack_1d3 = (undefined2)((ulonglong)&local_188 >> 0x28);
              bStack_1d1 = (byte)((ulonglong)&local_188 >> 0x38);
              bStack_1d0 = 0x70;
              bStack_1cf = 0x31;
              uStack_1ce = 0x14001;
              bStack_1c9 = 0;
              FUN_140004220(&bStack_150,&DAT_140574e6c,&local_1d8);
              local_158 = 10;
              goto LAB_1401e24b6;
            }
            FUN_1400c0dcc(&local_1d8,&local_f0);
            unaff_BL = bStack_1d7;
            if (local_1d8 != 0xff) {
              uStack_14e = CONCAT15(bStack_1c9,uStack_1ce);
              uStack_146 = CONCAT15(bStack_1c1,uStack_1c6);
              auVar7._6_7_ = uStack_1c0;
              auVar7._0_6_ = uStack_146;
              auVar7[0xd] = bStack_1b9;
              bStack_140 = (byte)uStack_1c0;
              bStack_13f = (byte)((uint7)uStack_1c0 >> 8);
              uStack_13e = auVar7._8_6_;
              uStack_156 = uStack_1d6;
              uStack_154 = (undefined4)
                           (CONCAT15(bStack_1d1,CONCAT23(uStack_1d3,CONCAT12(uStack_1d4,uStack_1d6))
                                    ) >> 0x10);
              bStack_150 = bStack_1d0;
              bStack_14f = bStack_1cf;
              bStack_148 = bStack_1c8;
              bStack_147 = bStack_1c7;
              local_158 = local_1d8;
              bStack_157 = bStack_1d7;
              goto LAB_1401e24b6;
            }
            bVar8 = true;
            goto LAB_1401e2067;
          }
        }
        else if ((puVar2 == (undefined *)0xc) &&
                ((int)plVar1[1] == 0x656d614e && *plVar1 == 0x65636e6174736e49)) {
          if (lVar21 != -1) {
            local_1a8._0_1_ = 0x1b;
            local_1a8._1_1_ = 0xf6;
            local_1a8._2_6_ = 0x1404e;
            bStack_1a0 = 0xc;
            bStack_19f = 0;
            uStack_19e = 0;
            local_138 = (undefined8 ******)&local_1a8;
            ppppppuStack_130 = (undefined8 ******)&LAB_1402fc805;
            local_188 = (undefined8 ******)&DAT_140567f73;
            ppppppuStack_180 = &local_138;
            local_1d8 = (byte)&local_188;
            bStack_1d7 = (byte)((ulonglong)&local_188 >> 8);
            uStack_1d6 = (undefined2)((ulonglong)&local_188 >> 0x10);
            uStack_1d4 = (undefined1)((ulonglong)&local_188 >> 0x20);
            uStack_1d3 = (undefined2)((ulonglong)&local_188 >> 0x28);
            bStack_1d1 = (byte)((ulonglong)&local_188 >> 0x38);
            bStack_1d0 = 0x70;
            bStack_1cf = 0x31;
            uStack_1ce = 0x14001;
            bStack_1c9 = 0;
            FUN_140004220(&bStack_150,&DAT_140574e6c,&local_1d8);
            goto LAB_1401e264d;
          }
          FUN_1400c0960(&local_1d8,&local_f0);
          if (local_1d8 != 0xff) {
            uStack_154._1_3_ =
                 (undefined3)(CONCAT13(bStack_1d1,CONCAT21(uStack_1d3,uStack_1d4)) >> 8);
            uStack_154 = CONCAT31(uStack_154._1_3_,uStack_1d4);
            uStack_14e = CONCAT15(bStack_1c9,uStack_1ce);
            uStack_146 = CONCAT15(bStack_1c1,uStack_1c6);
            bStack_140 = (byte)uStack_1c0;
            bStack_13f = (byte)((uint7)uStack_1c0 >> 8);
            uStack_13e = (undefined6)(CONCAT17(bStack_1b9,uStack_1c0) >> 0x10);
            local_158 = local_1d8;
            goto LAB_1401e258b;
          }
          lVar21 = CONCAT17(bStack_1c9,CONCAT52(uStack_1ce,CONCAT11(bStack_1cf,bStack_1d0)));
          local_108 = CONCAT17(bStack_1c1,CONCAT52(uStack_1c6,CONCAT11(bStack_1c7,bStack_1c8)));
          local_a0 = CONCAT17(bStack_1b9,uStack_1c0);
          goto LAB_1401e2067;
        }
LAB_1401e21a5:
        FUN_1400c0879(&local_1d8,&local_f0);
        if (local_1d8 != 0xff) {
          uStack_154 = CONCAT13(bStack_1d1,CONCAT21(uStack_1d3,uStack_1d4));
          uStack_146 = CONCAT15(bStack_1c1,uStack_1c6);
          auVar9._6_7_ = uStack_1c0;
          auVar9._0_6_ = uStack_146;
          auVar9[0xd] = bStack_1b9;
          bStack_147 = bStack_1c7;
          bStack_140 = (byte)uStack_1c0;
          bStack_13f = (byte)((uint7)uStack_1c0 >> 8);
          uStack_13e = auVar9._8_6_;
          bStack_157 = bStack_1d7;
          uStack_156 = uStack_1d6;
          bStack_150 = bStack_1d0;
          bStack_14f = bStack_1cf;
          uStack_14e = (undefined6)(CONCAT16(bStack_1c9,CONCAT51(uStack_1ce,bStack_1cf)) >> 8);
          bStack_148 = bStack_1c8;
          local_158 = local_1d8;
          goto LAB_1401e24b6;
        }
        goto LAB_1401e2067;
      }
      if (*(short *)((longlong)plVar1 + 4) != 0x6576 || (int)*plVar1 != 0x69746341)
      goto LAB_1401e21a5;
      if (bVar22 != 2) {
        local_1a8._0_1_ = 0x38;
        bStack_1a0 = 6;
        goto LAB_1401e2882;
      }
      local_f0 = 0;
      FUN_14042330b(&local_1d8,*local_d0);
      bVar19 = bStack_197;
      bVar18 = local_198;
      bVar17 = bStack_19f;
      bVar16 = bStack_1a0;
      bVar15 = local_1a8._1_1_;
      bVar14 = (byte)local_1a8;
      bVar13 = bStack_1c1;
      uVar12 = uStack_1c6;
      uVar11 = uStack_1ce;
      bVar22 = bStack_1d1;
      uVar3 = CONCAT52(uStack_1ce,CONCAT11(bStack_1cf,bStack_1d0));
      local_138 = (undefined8 ******)CONCAT17(bStack_1c9,uVar3);
      ppppppuStack_130 =
           (undefined8 ******)
           CONCAT17(bStack_1c1,CONCAT52(uStack_1c6,CONCAT11(bStack_1c7,bStack_1c8)));
      local_128 = CONCAT17(bStack_1b9,uStack_1c0);
      lStack_120 = lStack_1b8;
      local_198 = (byte)uStack_1c0;
      bStack_197 = (byte)((uint7)uStack_1c0 >> 8);
      local_1a8._0_1_ = bStack_1d0;
      local_1a8._1_1_ = bStack_1cf;
      bStack_1a0 = bStack_1c8;
      bStack_19f = bStack_1c7;
      if (CONCAT22(uStack_1d6,CONCAT11(bStack_1d7,local_1d8)) == 1) {
        auVar5._8_8_ = lStack_1b8;
        auVar5._0_8_ = local_128;
        auStack_196 = auVar5._2_14_;
        local_1a8._2_6_ = (undefined6)((ulonglong)local_138 >> 0x10);
        uStack_19e = (undefined6)((ulonglong)ppppppuStack_130 >> 0x10);
        goto LAB_1401e2449;
      }
      local_178._8_8_ = lStack_1b8;
      local_178._0_8_ = local_128;
      local_188._2_2_ = (ushort)uStack_1ce;
      local_188._4_4_ = (float)((ulonglong)local_138 >> 0x20);
      uStack_1ce = (undefined5)((uint7)uStack_1c0 >> 0x10);
      bStack_1d1 = bStack_1b9;
      bVar10 = bStack_1d1;
      local_1a8._0_1_ = bVar14;
      local_188 = local_138;
      ppppppuStack_180 = ppppppuStack_130;
      switch((ulonglong)uVar3 & 0xff) {
      case 0:
        local_1d8 = 7;
        uStack_1ce = uVar11;
        goto LAB_1401e2423;
      case 1:
        local_1d8 = 8;
        uStack_1ce = uVar11;
        goto LAB_1401e2423;
      case 2:
        bStack_1c8 = (byte)lStack_1b8;
        bStack_1c7 = (byte)((ulonglong)lStack_1b8 >> 8);
        uStack_1c6 = (undefined5)((ulonglong)lStack_1b8 >> 0x10);
        bStack_1c1 = (byte)((ulonglong)lStack_1b8 >> 0x38);
        uStack_1d6 = (undefined2)uVar12;
        uStack_1d4 = (undefined1)((uint5)uVar12 >> 0x10);
        uStack_1d3 = (undefined2)((uint5)uVar12 >> 0x18);
        bStack_1d1 = bVar13;
        local_1d8 = bStack_1a0;
        bStack_1d7 = bStack_19f;
        bStack_1d0 = local_198;
        bStack_1cf = bStack_197;
        bStack_1c9 = bVar10;
        local_1a8._1_1_ = bVar15;
        bStack_1a0 = bVar16;
        bStack_19f = bVar17;
        local_198 = bVar18;
        bStack_197 = bVar19;
        FUN_140473b9f(&local_1a8,&local_1d8);
        goto LAB_1401e2449;
      case 3:
        ppppppuVar23 = (undefined8 ******)(longlong)(char)bStack_1cf;
        break;
      case 4:
        ppppppuVar23 = (undefined8 ******)(longlong)(short)local_188._2_2_;
        break;
      case 5:
        ppppppuVar23 = (undefined8 ******)(longlong)(int)local_188._4_4_;
        break;
      case 6:
        ppppppuVar23 = ppppppuStack_130;
        break;
      case 7:
        ppppppuVar23 = (undefined8 ******)(double)local_188._4_4_;
        goto LAB_1401e2405;
      case 8:
        ppppppuVar23 = ppppppuStack_130;
LAB_1401e2405:
        bStack_1d0 = (byte)ppppppuVar23;
        bStack_1cf = (byte)((ulonglong)ppppppuVar23 >> 8);
        uStack_1ce = (undefined5)((ulonglong)ppppppuVar23 >> 0x10);
        bStack_1c9 = (byte)((ulonglong)ppppppuVar23 >> 0x38);
        local_1d8 = 3;
        goto LAB_1401e2423;
      case 9:
        local_1a8._0_1_ = 0xff;
        bStack_1d1 = bVar22;
        uStack_1ce = uVar11;
        bStack_1a0 = bVar16;
        bStack_19f = bVar17;
        local_198 = bVar18;
        bStack_197 = bVar19;
        goto LAB_1401e243c;
      case 10:
        ppppppuVar23 = (undefined8 ******)(ulonglong)bStack_1cf;
        goto LAB_1401e2419;
      case 0xb:
        ppppppuVar23 = (undefined8 ******)(ulonglong)local_188._2_2_;
        goto LAB_1401e2419;
      case 0xc:
        ppppppuVar23 = (undefined8 ******)(ulonglong)(uint)local_188._4_4_;
        goto LAB_1401e2419;
      case 0xd:
        ppppppuVar23 = ppppppuStack_130;
LAB_1401e2419:
        bStack_1d0 = (byte)ppppppuVar23;
        bStack_1cf = (byte)((ulonglong)ppppppuVar23 >> 8);
        uStack_1ce = (undefined5)((ulonglong)ppppppuVar23 >> 0x10);
        bStack_1c9 = (byte)((ulonglong)ppppppuVar23 >> 0x38);
        local_1d8 = 1;
        goto LAB_1401e2423;
      case 0xe:
        lVar20 = lStack_1b8 * 0x20 + local_128;
        uStack_1d6 = (undefined2)((uint7)uStack_1c0 >> 0x10);
        uStack_1d4 = (undefined1)((uint7)uStack_1c0 >> 0x20);
        uStack_1d3 = (undefined2)((uint7)uStack_1c0 >> 0x28);
        uStack_1c0 = (undefined7)lVar20;
        bStack_1b9 = (byte)((ulonglong)lVar20 >> 0x38);
        local_1d8 = local_198;
        bStack_1d7 = bStack_197;
        bStack_1d0 = local_198;
        bStack_1cf = bStack_197;
        bStack_1c9 = bStack_1d1;
        local_1a8._1_1_ = bVar15;
        bStack_1a0 = bVar16;
        bStack_19f = bVar17;
        local_198 = bVar18;
        bStack_197 = bVar19;
        FUN_140473bf0(&local_1a8,&local_1d8);
        goto LAB_1401e2449;
      default:
        local_118 = (char *)&local_188;
        local_110 = FUN_1400c009f;
        bStack_1d1 = bVar22;
        uStack_1ce = uVar11;
        local_1a8._1_1_ = bVar15;
        bStack_1a0 = bVar16;
        bStack_19f = bVar17;
        local_198 = bVar18;
        bStack_197 = bVar19;
        FUN_140004220(&local_138,&DAT_140574e6c,&local_118);
        bStack_1c1 = (byte)local_128;
        uStack_1c0 = (undefined7)((ulonglong)local_128 >> 8);
        bStack_1d1 = (byte)local_138;
        bStack_1d0 = (byte)((ulonglong)local_138 >> 8);
        bStack_1cf = (byte)((ulonglong)local_138 >> 0x10);
        uStack_1ce = (undefined5)((ulonglong)local_138 >> 0x18);
        bStack_1c9 = (byte)ppppppuStack_130;
        bStack_1c8 = (byte)((ulonglong)ppppppuStack_130 >> 8);
        bStack_1c7 = (byte)((ulonglong)ppppppuStack_130 >> 0x10);
        uStack_1c6 = (undefined5)((ulonglong)ppppppuStack_130 >> 0x18);
        local_1a8._0_1_ = 0xf;
        auVar4[8] = bStack_1c1;
        auVar4._0_8_ = ppppppuStack_130;
        auVar4._9_7_ = uStack_1c0;
        auStack_196 = auVar4._2_14_;
        local_1a8._1_1_ = local_1d8;
        local_1a8._2_6_ =
             (undefined6)
             (CONCAT25(uStack_1d3,
                       CONCAT14(uStack_1d4,CONCAT22(uStack_1d6,CONCAT11(bStack_1d7,local_1d8)))) >>
             8);
        bStack_1a0 = bStack_1d1;
        uStack_19e = (undefined6)((ulonglong)local_138 >> 0x10);
        local_198 = bStack_1c9;
        bStack_19f = bStack_1d0;
        bStack_197 = bStack_1c8;
        if (((char)local_188 != '\x02') && ((char)local_188 != '\x0e')) goto LAB_1401e243c;
        goto LAB_1401e279c;
      }
      bStack_1d0 = (byte)ppppppuVar23;
      bStack_1cf = (byte)((ulonglong)ppppppuVar23 >> 8);
      uStack_1ce = (undefined5)((ulonglong)ppppppuVar23 >> 0x10);
      bStack_1c9 = (byte)((ulonglong)ppppppuVar23 >> 0x38);
      local_1d8 = 2;
LAB_1401e2423:
      bStack_1d1 = bVar22;
      local_1a8._1_1_ = bVar15;
      bStack_1a0 = bVar16;
      bStack_19f = bVar17;
      local_198 = bVar18;
      bStack_197 = bVar19;
      FUN_140489789(&local_1a8,&local_1d8,&local_1d9,&DAT_140566e98);
LAB_1401e243c:
      FUN_1400bfc6b(&local_188);
LAB_1401e2449:
      bVar22 = local_1a8._1_1_;
      if ((byte)local_1a8 != 0xff) goto LAB_1401e279c;
    } while( true );
  }
  local_158 = local_88[0];
  bStack_157 = local_88[1];
  uStack_156 = local_88._2_2_;
  uStack_154 = CONCAT31(uStack_83,local_88[4]);
  bStack_150 = (byte)local_80;
  bStack_14f = (byte)((ulonglong)local_80 >> 8);
  uStack_14e = (undefined6)((ulonglong)local_80 >> 0x10);
  bStack_148 = (byte)local_78;
  bStack_147 = (byte)((ulonglong)local_78 >> 8);
  uStack_146 = (undefined6)((ulonglong)local_78 >> 0x10);
  bStack_140 = (byte)lStack_70;
  bStack_13f = (byte)((ulonglong)lStack_70 >> 8);
  uStack_13e = (undefined6)((ulonglong)lStack_70 >> 0x10);
  lVar21 = CONCAT44(uStack_154,CONCAT22(uStack_156,CONCAT11(bStack_157,local_88[0])));
  local_c8 = local_80;
  lStack_c0 = local_78;
  local_b8 = lStack_70;
  goto LAB_1401e294c;
LAB_1401e279c:
  uStack_146 = auStack_196._0_6_;
  bStack_140 = auStack_196[6];
  bStack_13f = auStack_196[7];
  uStack_13e = auStack_196._8_6_;
  uStack_156 = (undefined2)local_1a8._2_6_;
  uStack_154 = (undefined4)((uint6)local_1a8._2_6_ >> 0x10);
  bStack_150 = bStack_1a0;
  bStack_14f = bStack_19f;
  uStack_14e = uStack_19e;
  bStack_148 = local_198;
  bStack_147 = bStack_197;
  local_158 = (byte)local_1a8;
  bStack_157 = local_1a8._1_1_;
LAB_1401e24b6:
  local_160 = 1;
  if (lVar21 != -1) {
LAB_1401e2659:
    local_160 = 1;
    FUN_1400011d8(lVar21,local_108,1,1);
  }
LAB_1401e2675:
  (**(code **)(*local_f8 + 0x10))();
  lVar21 = CONCAT44(uStack_154,CONCAT22(uStack_156,CONCAT11(bStack_157,local_158)));
  local_c8 = (longlong *)CONCAT62(uStack_14e,CONCAT11(bStack_14f,bStack_150));
  lStack_c0 = CONCAT62(uStack_146,CONCAT11(bStack_147,bStack_148));
  local_b8 = CONCAT62(uStack_13e,CONCAT11(bStack_13f,bStack_140));
  if (local_160 == 1) {
LAB_1401e294c:
    plVar1 = local_b0;
    if ((char)*local_b0 != -1) {
      FUN_140420b76(local_b0);
    }
    *plVar1 = lVar21;
    plVar1[3] = local_b8;
    plVar1[1] = (longlong)local_c8;
    plVar1[2] = lStack_c0;
LAB_1401e298b:
    *local_100 = -1;
    return;
  }
  if (lVar21 != -1) {
    local_98 = CONCAT62(uStack_146,CONCAT11(bStack_147,bStack_148));
    uStack_90 = CONCAT62(uStack_13e,CONCAT11(bStack_13f,bStack_140));
    if (lVar21 != -2) {
      uStack_1d6 = (undefined2)uStack_146;
      uStack_1d4 = (undefined1)((uint6)uStack_146 >> 0x10);
      uStack_1d3 = (undefined2)((uint6)uStack_146 >> 0x18);
      bStack_1d1 = (byte)((uint6)uStack_146 >> 0x28);
      uStack_1ce = (undefined5)uStack_13e;
      bStack_1c9 = (byte)((uint6)uStack_13e >> 0x28);
      *local_100 = lVar21;
      local_100[1] = CONCAT62(uStack_14e,CONCAT11(bStack_14f,bStack_150));
      local_100[2] = CONCAT17(bStack_1d1,
                              CONCAT25(uStack_1d3,
                                       CONCAT14(uStack_1d4,
                                                CONCAT22(uStack_1d6,CONCAT11(bStack_147,bStack_148))
                                               )));
      local_100[3] = CONCAT17(bStack_1c9,CONCAT52(uStack_1ce,CONCAT11(bStack_13f,bStack_140)));
      return;
    }
  }
  goto LAB_1401e1fe1;
}


