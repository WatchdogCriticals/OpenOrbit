// FUN_1402c2de0 @ 1402c2de0 size=2971

void FUN_1402c2de0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined1 (*pauVar5) [16];
  longlong *plVar6;
  longlong *plVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  byte bVar28;
  char cVar29;
  ushort uVar30;
  longlong *plVar31;
  ulonglong *puVar32;
  ulonglong uVar33;
  longlong **pplVar34;
  ulonglong uVar35;
  longlong *plVar36;
  undefined8 uVar37;
  longlong lVar38;
  undefined4 uVar39;
  undefined8 uVar40;
  uint uVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  longlong lVar44;
  longlong lVar45;
  longlong lVar46;
  char cVar47;
  ulonglong uVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 unaff_XMM7_Ba;
  undefined1 unaff_XMM7_Bb;
  undefined1 unaff_XMM7_Bc;
  undefined1 unaff_XMM7_Bd;
  undefined1 unaff_XMM7_Be;
  undefined1 unaff_XMM7_Bf;
  undefined1 unaff_XMM7_Bg;
  undefined1 unaff_XMM7_Bh;
  undefined1 unaff_XMM7_Bi;
  undefined1 unaff_XMM7_Bj;
  undefined1 unaff_XMM7_Bk;
  undefined1 unaff_XMM7_Bl;
  undefined1 unaff_XMM7_Bm;
  undefined1 unaff_XMM7_Bn;
  undefined1 unaff_XMM7_Bo;
  undefined1 unaff_XMM7_Bp;
  undefined1 auVar51 [16];
  undefined4 local_298;
  undefined2 local_294;
  undefined1 uStack_275;
  undefined4 local_270;
  longlong *local_268;
  longlong *plStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  longlong *local_230;
  char local_228;
  byte local_227;
  longlong **local_220;
  undefined8 *local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  longlong *local_1f8;
  longlong *plStack_1f0;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  char local_1c8;
  char cStack_1c7;
  undefined4 uStack_1c6;
  undefined2 uStack_1c2;
  longlong local_1c0;
  ulonglong local_1b8;
  ulonglong local_1b0;
  ulonglong local_1a8;
  longlong local_1a0;
  undefined8 *local_198;
  longlong *local_190;
  char local_188;
  undefined1 local_187;
  undefined2 uStack_186;
  undefined4 uStack_184;
  longlong **local_180;
  longlong *local_178;
  longlong *local_170;
  longlong *plStack_168;
  longlong *local_160;
  longlong *local_158;
  longlong *plStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 local_128;
  longlong *local_118;
  longlong *plStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  longlong local_e8;
  longlong *local_d8;
  longlong *plStack_d0;
  longlong *local_c8;
  longlong *local_b8;
  longlong *plStack_b0;
  longlong *local_a8;
  longlong *plStack_a0;
  char local_90 [8];
  longlong local_88;
  undefined1 local_80;
  
  cVar47 = param_1[0x61];
  param_1[0x61] = '\x02';
  if (cVar47 != '\x02') {
    local_1c8 = param_1[0x60];
    local_1f8 = *(longlong **)(param_1 + 0x30);
    plStack_1f0 = *(longlong **)(param_1 + 0x38);
    local_1e8 = *(undefined4 *)(param_1 + 0x40);
    uStack_1e4 = *(undefined4 *)(param_1 + 0x44);
    uStack_1e0 = *(undefined4 *)(param_1 + 0x48);
    uStack_1dc = *(undefined4 *)(param_1 + 0x4c);
    local_1d8 = *(undefined4 *)(param_1 + 0x50);
    uStack_1d4 = *(undefined4 *)(param_1 + 0x54);
    uStack_1d0 = (undefined4)*(longlong *)(param_1 + 0x58);
    uStack_1cc = *(undefined4 *)(param_1 + 0x5c);
    uStack_1c6 = *(undefined4 *)(param_1 + 0x62);
    uStack_1c2 = *(undefined2 *)(param_1 + 0x66);
    cStack_1c7 = cVar47;
    if ((((*(char *)(*(longlong *)(param_1 + 0x58) + 0x10) == '\0') && (local_1f8[2] == 1)) &&
        (*(longlong *)(param_1 + 0x68) != 0)) &&
       (plVar31 = (longlong *)FUN_1402c44b6(), plVar31 != (longlong *)0x0)) {
      pplVar34 = (longlong **)local_90;
      local_190 = plVar31;
      bVar28 = FUN_140193de0(pplVar34,plVar31 + 2);
      if (local_90[0] == '\0') {
        cVar47 = *param_1;
        if (cVar47 != '\0') {
          if (cVar47 == '\x01') {
            bVar28 = param_1[1];
          }
          else {
            pplVar34 = (longlong **)FUN_14003948f();
            puVar3 = *(undefined8 **)(param_1 + 8);
            bVar28 = (**(code **)*puVar3)(&local_118,puVar3 + 3,puVar3[1],puVar3[2]);
            pplVar34[2] = (longlong *)CONCAT44(uStack_104,local_108);
            pplVar34[3] = (longlong *)CONCAT44(uStack_fc,uStack_100);
            *pplVar34 = local_118;
            pplVar34[1] = plStack_110;
          }
        }
        local_228 = cVar47;
        local_227 = bVar28;
        local_220 = pplVar34;
        (*(code *)**(undefined8 **)(param_1 + 0x10))
                  (&local_218,param_1 + 0x28,*(undefined8 *)(param_1 + 0x18),
                   *(undefined8 *)(param_1 + 0x20));
        local_238 = CONCAT26(uStack_1c2,CONCAT42(uStack_1c6,CONCAT11(cStack_1c7,local_1c8)));
        local_248 = CONCAT44(uStack_1d4,local_1d8);
        uStack_240 = CONCAT44(uStack_1cc,uStack_1d0);
        local_258 = CONCAT44(uStack_1e4,local_1e8);
        uStack_250 = CONCAT44(uStack_1dc,uStack_1e0);
        local_268 = local_1f8;
        plStack_260 = plStack_1f0;
        lVar46 = local_88 + 0x78;
        uVar39 = SUB84(&local_228,0);
        puVar32 = (ulonglong *)FUN_1402c4a8c();
        if (puVar32 != (ulonglong *)0x0) {
          uVar33 = puVar32[3];
          if (uVar33 != 0) {
            cVar47 = local_238._1_1_;
            local_230 = plVar31;
            do {
              lVar45 = local_238;
              uVar35 = puVar32[2];
              uVar42 = *puVar32;
              if (uVar35 + 1 < uVar42) {
                uVar42 = 0;
              }
              uVar42 = (uVar35 - uVar42) + 1;
              puVar32[2] = uVar42;
              puVar32[3] = uVar33 - 1;
              lVar4 = *(longlong *)(puVar32[1] + uVar35 * 8);
              if (*(char *)(lVar4 + 0x80) == '\0') {
                local_238._0_2_ = CONCAT11(2,(undefined1)local_238);
                lVar38 = local_238;
                if (cVar47 == '\x02') {
                  FUN_14046c280("value already sent",0x12,
                                &PTR_s____cargo_registry_src_index_crat_14054a908);
                    /* WARNING: Does not return */
                  pcVar9 = (code *)invalidInstructionException();
                  (*pcVar9)();
                }
                if (*(char *)(lVar4 + 0x80) == '\0') {
                  LOCK();
                  cVar2 = *(char *)(lVar4 + 0x48);
                  *(char *)(lVar4 + 0x48) = '\x01';
                  UNLOCK();
                  if (cVar2 != '\0') goto LAB_1402c30da;
                  if (*(char *)(lVar4 + 0x41) != '\x02') {
                    FUN_14046c120("assertion failed: slot.is_none()~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\futures-channel-0.3.34\\src\\oneshot.rs"
                                  ,0x20,&DAT_14054a470);
                    goto LAB_1402c38fb;
                  }
                  pplVar34 = (longlong **)(lVar4 + 0x10);
                  FUN_1402c397b(pplVar34);
                  uVar39 = (undefined4)uVar42;
                  *(undefined1 *)(lVar4 + 0x40) = (undefined1)local_238;
                  *(undefined4 *)(lVar4 + 0x30) = (undefined4)local_248;
                  *(undefined4 *)(lVar4 + 0x34) = local_248._4_4_;
                  *(undefined4 *)(lVar4 + 0x38) = (undefined4)uStack_240;
                  *(undefined4 *)(lVar4 + 0x3c) = uStack_240._4_4_;
                  *(undefined4 *)(lVar4 + 0x20) = (undefined4)local_258;
                  *(undefined4 *)(lVar4 + 0x24) = local_258._4_4_;
                  *(undefined4 *)(lVar4 + 0x28) = (undefined4)uStack_250;
                  *(undefined4 *)(lVar4 + 0x2c) = uStack_250._4_4_;
                  *pplVar34 = local_268;
                  *(longlong **)(lVar4 + 0x18) = plStack_260;
                  *(char *)(lVar4 + 0x41) = cVar47;
                  *(undefined4 *)(lVar4 + 0x42) = local_238._2_4_;
                  *(undefined2 *)(lVar4 + 0x46) = local_238._6_2_;
                  LOCK();
                  *(undefined1 *)(lVar4 + 0x48) = 0;
                  UNLOCK();
                  if (*(char *)(lVar4 + 0x80) == '\0') {
LAB_1402c3269:
                    FUN_1402c4927(lVar4);
                    plVar31 = local_230;
                    if (puVar32[3] != 0) goto LAB_1402c32a6;
                    break;
                  }
                  LOCK();
                  cVar47 = *(char *)(lVar4 + 0x48);
                  *(char *)(lVar4 + 0x48) = '\x01';
                  UNLOCK();
                  if (cVar47 != '\0') goto LAB_1402c3269;
                  cVar47 = *(char *)(lVar4 + 0x41);
                  *(undefined1 *)(lVar4 + 0x41) = 2;
                  if (cVar47 == '\x02') {
                    LOCK();
                    *(undefined1 *)(lVar4 + 0x48) = 0;
                    UNLOCK();
                    goto LAB_1402c3269;
                  }
                  local_128 = *(undefined1 *)(lVar4 + 0x40);
                  local_158 = *pplVar34;
                  plStack_150 = *(longlong **)(lVar4 + 0x18);
                  local_148 = *(undefined4 *)(lVar4 + 0x20);
                  uStack_144 = *(undefined4 *)(lVar4 + 0x24);
                  uStack_140 = *(undefined4 *)(lVar4 + 0x28);
                  uStack_13c = *(undefined4 *)(lVar4 + 0x2c);
                  local_138 = *(undefined4 *)(lVar4 + 0x30);
                  uStack_134 = *(undefined4 *)(lVar4 + 0x34);
                  uStack_130 = *(undefined4 *)(lVar4 + 0x38);
                  uStack_12c = *(undefined4 *)(lVar4 + 0x3c);
                  local_298 = *(undefined4 *)(lVar4 + 0x42);
                  local_294 = *(undefined2 *)(lVar4 + 0x46);
                  LOCK();
                  *(undefined1 *)(lVar4 + 0x48) = 0;
                  UNLOCK();
                  plVar31 = local_230;
                }
                else {
LAB_1402c30da:
                  local_128 = (undefined1)local_238;
                  local_138 = (undefined4)local_248;
                  uStack_134 = local_248._4_4_;
                  uStack_130 = (undefined4)uStack_240;
                  uStack_12c = uStack_240._4_4_;
                  local_148 = (undefined4)local_258;
                  uStack_144 = local_258._4_4_;
                  uStack_140 = (undefined4)uStack_250;
                  uStack_13c = uStack_250._4_4_;
                  local_158 = local_268;
                  plStack_150 = plStack_260;
                  local_238._2_4_ = SUB84(lVar45,2);
                  local_298 = local_238._2_4_;
                  local_238._6_2_ = SUB82(lVar45,6);
                  local_294 = local_238._6_2_;
                  local_238 = lVar38;
                }
                FUN_1402c4927(lVar4);
                FUN_1402c397b(&local_268);
                local_258 = CONCAT44(uStack_144,local_148);
                uStack_250 = CONCAT44(uStack_13c,uStack_140);
                local_248 = CONCAT44(uStack_134,local_138);
                uStack_240 = CONCAT44(uStack_12c,uStack_130);
                local_268 = local_158;
                plStack_260 = plStack_150;
                local_238._0_2_ = CONCAT11(cVar47,local_128);
                local_238 = CONCAT26(local_294,CONCAT42(local_298,(undefined2)local_238));
              }
              else {
                FUN_1402c4927(lVar4);
              }
              uVar33 = puVar32[3];
            } while (uVar33 != 0);
          }
          pplVar34 = &local_118;
          FUN_1402c4bb5(pplVar34,lVar46,&local_228);
          uVar39 = (undefined4)lVar46;
          FUN_1402c4dd1(pplVar34);
        }
LAB_1402c32a6:
        if (local_238._1_1_ != '\x02') {
          local_e8 = local_238;
          local_f8 = (undefined4)local_248;
          uStack_f4 = local_248._4_4_;
          uStack_f0 = (undefined4)uStack_240;
          uStack_ec = uStack_240._4_4_;
          local_108 = (undefined4)local_258;
          uStack_104 = local_258._4_4_;
          uStack_100 = (undefined4)uStack_250;
          uStack_fc = uStack_250._4_4_;
          local_118 = local_268;
          plStack_110 = plStack_260;
          if (*(longlong *)(local_88 + 8) == 0) {
            uVar33 = FUN_1403646e0();
          }
          else {
            lVar46 = *(longlong *)(local_88 + 0x10);
            uVar33 = (**(code **)(lVar46 + 0x28))
                               ((*(longlong *)(lVar46 + 0x10) - 1U & 0xfffffffffffffff0) +
                                *(longlong *)(local_88 + 8) + 0x10);
            uVar39 = (undefined4)lVar46;
          }
          cVar47 = local_228;
          uVar35 = uVar33;
          if (local_228 != '\0') {
            if (local_228 == '\x02') {
              pplVar34 = (longlong **)FUN_14003948f();
              uVar35 = (*(code *)**local_220)(&local_b8,local_220 + 3,local_220[1],local_220[2]);
              pplVar34[2] = local_a8;
              pplVar34[3] = plStack_a0;
              *pplVar34 = local_b8;
              pplVar34[1] = plStack_b0;
            }
            else {
              uVar35 = (ulonglong)local_227;
            }
          }
          local_198 = (undefined8 *)(local_88 + 0x48);
          local_188 = cVar47;
          local_187 = (undefined1)uVar35;
          local_180 = pplVar34;
          (*(code *)*local_218)(&local_178,&local_200,local_210);
          local_1a0 = local_88 + 0x68;
          uVar42 = FUN_1402c55fb(*(undefined8 *)(local_88 + 0x68),*(undefined8 *)(local_88 + 0x70),
                                 &local_188);
          plVar36 = plStack_168;
          plVar6 = local_170;
          uVar43 = uVar42 >> 0x39;
          lVar46 = *(longlong *)(local_88 + 0x48);
          uVar35 = *(ulonglong *)(local_88 + 0x50);
          bVar28 = (byte)(uVar42 >> 0x39);
          auVar49 = ZEXT216(CONCAT11(bVar28,bVar28));
          auVar49 = pshuflw(auVar49,auVar49,0);
          lVar45 = 0;
          iVar10 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                                    CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba)))
                          == CONCAT13(unaff_XMM7_Bd,
                                      CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba)))
                          );
          iVar11 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                                    CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be)))
                          == CONCAT13(unaff_XMM7_Bh,
                                      CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be)))
                          );
          iVar12 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                                    CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi)))
                          == CONCAT13(unaff_XMM7_Bl,
                                      CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi)))
                          );
          iVar13 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                                    CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm)))
                          == CONCAT13(unaff_XMM7_Bp,
                                      CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm)))
                          );
          uVar48 = uVar42;
          while( true ) {
            uVar48 = uVar48 & uVar35;
            pcVar1 = (char *)(lVar46 + uVar48);
            cVar47 = *pcVar1;
            cVar2 = pcVar1[1];
            cVar14 = pcVar1[2];
            cVar15 = pcVar1[3];
            cVar16 = pcVar1[4];
            cVar17 = pcVar1[5];
            cVar18 = pcVar1[6];
            cVar19 = pcVar1[7];
            cVar20 = pcVar1[8];
            cVar21 = pcVar1[9];
            cVar22 = pcVar1[10];
            cVar23 = pcVar1[0xb];
            cVar24 = pcVar1[0xc];
            cVar25 = pcVar1[0xd];
            cVar26 = pcVar1[0xe];
            cVar27 = pcVar1[0xf];
            auVar50[0] = -(cVar47 == auVar49[0]);
            auVar50[1] = -(cVar2 == auVar49[1]);
            auVar50[2] = -(cVar14 == auVar49[2]);
            auVar50[3] = -(cVar15 == auVar49[3]);
            auVar50[4] = -(cVar16 == auVar49[4]);
            auVar50[5] = -(cVar17 == auVar49[5]);
            auVar50[6] = -(cVar18 == auVar49[6]);
            auVar50[7] = -(cVar19 == auVar49[7]);
            auVar50[8] = -(cVar20 == auVar49[0]);
            auVar50[9] = -(cVar21 == auVar49[1]);
            auVar50[10] = -(cVar22 == auVar49[2]);
            auVar50[0xb] = -(cVar23 == auVar49[3]);
            auVar50[0xc] = -(cVar24 == auVar49[4]);
            auVar50[0xd] = -(cVar25 == auVar49[5]);
            auVar50[0xe] = -(cVar26 == auVar49[6]);
            auVar50[0xf] = -(cVar27 == auVar49[7]);
            uVar30 = (ushort)(SUB161(auVar50 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar50 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar50 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar50 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar50 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar50 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar50 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar50 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar50 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar50 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar50 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar50 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar50 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar50 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar50 >> 0x77,0) & 1) << 0xe |
                     (ushort)(auVar50[0xf] >> 7) << 0xf;
            uVar41 = (uint)uVar30;
            if (uVar30 != 0) {
              local_1c0 = lVar45;
              local_1b8 = uVar35;
              local_1b0 = uVar43;
              local_1a8 = uVar42;
              do {
                uVar8 = 0;
                if (uVar41 != 0) {
                  for (; (uVar41 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
                  }
                }
                uVar35 = uVar8 + uVar48 & local_1b8;
                cVar29 = FUN_14002ebaf(lVar46 + uVar35 * -0x48 + -0x48,&local_188);
                if (cVar29 != '\0') {
                  pplVar34 = (longlong **)(lVar46 + uVar35 * -0x48);
                  cVar29 = FUN_14002e811(pplVar34[-6],pplVar34[-5],plVar6,plVar36);
                  if (cVar29 != '\0') {
                    FUN_14002a189(local_188,local_180);
                    (*(code *)local_178[4])(local_160,plVar6);
                    goto LAB_1402c365b;
                  }
                }
                uVar30 = (ushort)(uVar41 - 1) & (ushort)uVar41;
                uVar41 = CONCAT22((short)(uVar41 - 1 >> 0x10),uVar30);
                uVar42 = local_1a8;
                uVar35 = local_1b8;
                uVar43 = local_1b0;
                lVar45 = local_1c0;
              } while (uVar30 != 0);
            }
            puVar3 = local_198;
            auVar51[0] = -(cVar47 == (char)iVar10);
            auVar51[1] = -(cVar2 == (char)((uint)iVar10 >> 8));
            auVar51[2] = -(cVar14 == (char)((uint)iVar10 >> 0x10));
            auVar51[3] = -(cVar15 == (char)((uint)iVar10 >> 0x18));
            auVar51[4] = -(cVar16 == (char)iVar11);
            auVar51[5] = -(cVar17 == (char)((uint)iVar11 >> 8));
            auVar51[6] = -(cVar18 == (char)((uint)iVar11 >> 0x10));
            auVar51[7] = -(cVar19 == (char)((uint)iVar11 >> 0x18));
            auVar51[8] = -(cVar20 == (char)iVar12);
            auVar51[9] = -(cVar21 == (char)((uint)iVar12 >> 8));
            auVar51[10] = -(cVar22 == (char)((uint)iVar12 >> 0x10));
            auVar51[0xb] = -(cVar23 == (char)((uint)iVar12 >> 0x18));
            auVar51[0xc] = -(cVar24 == (char)iVar13);
            auVar51[0xd] = -(cVar25 == (char)((uint)iVar13 >> 8));
            auVar51[0xe] = -(cVar26 == (char)((uint)iVar13 >> 0x10));
            auVar51[0xf] = -(cVar27 == (char)((uint)iVar13 >> 0x18));
            if ((((((((((((((((SUB161(auVar51 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar51 >> 0xf,0) & 1) != 0) ||
                            (SUB161(auVar51 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar51 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar51 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar51 >> 0x2f,0) & 1) != 0) ||
                        (SUB161(auVar51 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar51 >> 0x3f,0) & 1) != 0) || (SUB161(auVar51 >> 0x47,0) & 1) != 0
                      ) || (SUB161(auVar51 >> 0x4f,0) & 1) != 0) ||
                    (SUB161(auVar51 >> 0x57,0) & 1) != 0) || (SUB161(auVar51 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar51 >> 0x67,0) & 1) != 0) || (SUB161(auVar51 >> 0x6f,0) & 1) != 0)
                || (SUB161(auVar51 >> 0x77,0) & 1) != 0) || auVar51[0xf] < '\0') break;
            uVar48 = uVar48 + lVar45 + 0x10;
            lVar45 = lVar45 + 0x10;
          }
          if (*(longlong *)(local_88 + 0x58) == 0) {
            FUN_140479cef(local_198,local_1a0);
          }
          uStack_275 = (undefined1)uStack_184;
          local_d8 = local_170;
          plStack_d0 = plStack_168;
          local_c8 = local_160;
          pplVar34 = local_180;
          if (local_188 != -1) {
            local_270 = CONCAT13(uStack_275,CONCAT21(uStack_186,local_187));
            local_b8 = local_170;
            plStack_b0 = plStack_168;
            local_a8 = local_160;
            pauVar5 = (undefined1 (*) [16])*puVar3;
            uVar35 = puVar3[1];
            uVar42 = uVar42 & uVar35;
            auVar49 = *(undefined1 (*) [16])(*pauVar5 + uVar42);
            uVar30 = (ushort)(SUB161(auVar49 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar49 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar49 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar49 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar49 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar49 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar49 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar49 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar49 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar49 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar49 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar49 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar49 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar49 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar49 >> 0x77,0) & 1) << 0xe |
                     (ushort)(byte)(auVar49[0xf] >> 7) << 0xf;
            uVar41 = (uint)uVar30;
            if (uVar30 == 0) {
              lVar46 = 0x10;
              do {
                uVar42 = uVar42 + lVar46 & uVar35;
                auVar49 = *(undefined1 (*) [16])(*pauVar5 + uVar42);
                lVar46 = lVar46 + 0x10;
                uVar41 = (uint)(ushort)((ushort)(SUB161(auVar49 >> 7,0) & 1) |
                                        (ushort)(SUB161(auVar49 >> 0xf,0) & 1) << 1 |
                                        (ushort)(SUB161(auVar49 >> 0x17,0) & 1) << 2 |
                                        (ushort)(SUB161(auVar49 >> 0x1f,0) & 1) << 3 |
                                        (ushort)(SUB161(auVar49 >> 0x27,0) & 1) << 4 |
                                        (ushort)(SUB161(auVar49 >> 0x2f,0) & 1) << 5 |
                                        (ushort)(SUB161(auVar49 >> 0x37,0) & 1) << 6 |
                                        (ushort)(SUB161(auVar49 >> 0x3f,0) & 1) << 7 |
                                        (ushort)(SUB161(auVar49 >> 0x47,0) & 1) << 8 |
                                        (ushort)(SUB161(auVar49 >> 0x4f,0) & 1) << 9 |
                                        (ushort)(SUB161(auVar49 >> 0x57,0) & 1) << 10 |
                                        (ushort)(SUB161(auVar49 >> 0x5f,0) & 1) << 0xb |
                                        (ushort)(SUB161(auVar49 >> 0x67,0) & 1) << 0xc |
                                        (ushort)(SUB161(auVar49 >> 0x6f,0) & 1) << 0xd |
                                        (ushort)(SUB161(auVar49 >> 0x77,0) & 1) << 0xe |
                                       (ushort)(byte)(auVar49[0xf] >> 7) << 0xf);
              } while (uVar41 == 0);
            }
            uVar8 = 0;
            if (uVar41 != 0) {
              for (; (uVar41 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
              }
            }
            uVar42 = uVar8 + uVar42 & uVar35;
            bVar28 = (*pauVar5)[uVar42];
            if (-1 < (char)bVar28) {
              auVar49 = *pauVar5;
              uVar30 = (ushort)(SUB161(auVar49 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar49 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar49 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar49 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar49 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar49 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar49 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar49 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar49 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar49 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar49 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar49 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar49 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar49 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar49 >> 0x77,0) & 1) << 0xe |
                       (ushort)(byte)(auVar49[0xf] >> 7) << 0xf;
              uVar41 = 0;
              if (uVar30 != 0) {
                for (; (uVar30 >> uVar41 & 1) == 0; uVar41 = uVar41 + 1) {
                }
              }
              uVar42 = (ulonglong)uVar41;
              bVar28 = (*pauVar5)[uVar42];
            }
            (*pauVar5)[uVar42] = (char)uVar43;
            pauVar5[1][uVar42 - 0x10 & uVar35] = (char)uVar43;
            puVar3[2] = puVar3[2] - (ulonglong)(bVar28 & 1);
            pplVar34 = (longlong **)((longlong)pauVar5 + uVar42 * -0x48);
            *(char *)(pplVar34 + -9) = local_188;
            *(undefined4 *)((longlong)pplVar34 + -0x47) = local_270;
            *(undefined4 *)((longlong)pplVar34 + -0x44) = uStack_184;
            pplVar34[-8] = (longlong *)local_180;
            pplVar34[-7] = local_178;
            pplVar34[-6] = local_170;
            pplVar34[-5] = plStack_168;
            pplVar34[-4] = local_160;
            pplVar34[-3] = (longlong *)0x0;
            pplVar34[-2] = (longlong *)0x8;
            pplVar34[-1] = (longlong *)0x0;
            puVar3[3] = puVar3[3] + 1;
          }
LAB_1402c365b:
          plVar6 = pplVar34[-1];
          if (plVar6 < *(longlong **)(local_88 + 0xb8)) {
            if (plVar6 == pplVar34[-3]) {
              FUN_1402c4e0d();
            }
            plVar7 = pplVar34[-2];
            plVar7[(longlong)plVar6 * 9 + 6] = local_e8;
            plVar36 = plVar7 + (longlong)plVar6 * 9 + 4;
            *(undefined4 *)plVar36 = local_f8;
            *(undefined4 *)((longlong)plVar36 + 4) = uStack_f4;
            *(undefined4 *)(plVar36 + 1) = uStack_f0;
            *(undefined4 *)((longlong)plVar36 + 0xc) = uStack_ec;
            plVar36 = plVar7 + (longlong)plVar6 * 9 + 2;
            *(undefined4 *)plVar36 = local_108;
            *(undefined4 *)((longlong)plVar36 + 4) = uStack_104;
            *(undefined4 *)(plVar36 + 1) = uStack_100;
            *(undefined4 *)((longlong)plVar36 + 0xc) = uStack_fc;
            plVar7[(longlong)plVar6 * 9] = (longlong)local_118;
            (plVar7 + (longlong)plVar6 * 9)[1] = (longlong)plStack_110;
            plVar7[(longlong)plVar6 * 9 + 7] = uVar33;
            *(undefined4 *)(plVar7 + (longlong)plVar6 * 9 + 8) = uVar39;
            pplVar34[-1] = (longlong *)((longlong)plVar6 + 1);
            if (((*(longlong *)(local_88 + 0xc0) == 0) &&
                (uVar41 = *(uint *)(local_88 + 0xd0), uVar41 != 0xffffffff)) &&
               ((lVar46 = *(longlong *)(local_88 + 200), uVar41 != 0 || lVar46 != 0 &&
                (plVar6 = *(longlong **)(local_88 + 8), plVar6 != (longlong *)0x0)))) {
              LOCK();
              lVar45 = *plVar6;
              *plVar6 = *plVar6 + 1;
              UNLOCK();
              if (*plVar6 == 0 || SCARRY8(lVar45,1) != *plVar6 < 0) goto LAB_1402c38fb;
              uVar40 = *(undefined8 *)(local_88 + 0x10);
              plVar36 = (longlong *)FUN_140361f10(0,0x48);
              if (plVar36 == (longlong *)0x0) {
                uVar40 = 0x48;
LAB_1402c3974:
                FUN_14046a644(8,uVar40);
                    /* WARNING: Does not return */
                pcVar9 = (code *)invalidInstructionException();
                (*pcVar9)();
              }
              *plVar36 = 1;
              plVar36[1] = 1;
              plVar36[2] = 0;
              *(undefined1 *)(plVar36 + 4) = 0;
              plVar36[5] = 0;
              *(undefined1 *)(plVar36 + 7) = 0;
              *(undefined2 *)(plVar36 + 8) = 0;
              LOCK();
              lVar45 = *plVar36;
              *plVar36 = *plVar36 + 1;
              UNLOCK();
              if (*plVar36 == 0 || SCARRY8(lVar45,1) != *plVar36 < 0) {
LAB_1402c38fb:
                    /* WARNING: Does not return */
                pcVar9 = (code *)invalidInstructionException();
                (*pcVar9)();
              }
              FUN_1402c47d4(0);
              *(longlong **)(local_88 + 0xc0) = plVar36;
              LOCK();
              lVar45 = *plVar6;
              *plVar6 = *plVar6 + 1;
              UNLOCK();
              if (*plVar6 == 0 || SCARRY8(lVar45,1) != *plVar6 < 0) goto LAB_1402c38fb;
              uVar37 = FUN_1402c4e43(&local_190);
              lVar45 = *(longlong *)(local_88 + 0xa8);
              lVar4 = *(longlong *)(local_88 + 0xb0);
              lVar38 = FUN_140361f10(0,0x90);
              if (lVar38 == 0) {
                uVar40 = 0x90;
                goto LAB_1402c3974;
              }
              lVar44 = 0;
              uVar8 = 90000000;
              if (lVar46 != 0 || 90000000 < uVar41) {
                lVar44 = lVar46;
                uVar8 = uVar41;
              }
              lVar46 = *(longlong *)(lVar4 + 0x10);
              *(longlong **)(lVar38 + 0x58) = plVar6;
              *(undefined8 *)(lVar38 + 0x60) = uVar40;
              *(undefined8 *)(lVar38 + 0x68) = uVar37;
              *(longlong **)(lVar38 + 0x70) = plVar36;
              *(longlong *)(lVar38 + 0x78) = lVar44;
              *(uint *)(lVar38 + 0x80) = uVar8;
              *(undefined1 *)(lVar38 + 0x88) = 0;
              (**(code **)(lVar4 + 0x18))
                        ((lVar46 - 1U & 0xfffffffffffffff0) + lVar45 + 0x10,lVar38,
                         &PTR_FUN_140547850);
              LOCK();
              *plVar6 = *plVar6 + -1;
              UNLOCK();
              if (*plVar6 == 0) {
                FUN_1403f2034(plVar6,uVar40);
              }
            }
          }
          else {
            FUN_1402aff11(&uStack_100);
            FUN_1402c39e2(local_118,plStack_110);
          }
        }
        FUN_14002a189(local_228,local_220);
        (*(code *)local_218[4])(local_200,local_210,local_208);
        FUN_1400246e3(local_88,local_80);
        LOCK();
        *plVar31 = *plVar31 + -1;
        UNLOCK();
        if (*plVar31 == 0) {
          FUN_1402c44ef(plVar31);
        }
        goto LAB_1402c2f07;
      }
      FUN_1400246e3(local_88);
      LOCK();
      *plVar31 = *plVar31 + -1;
      UNLOCK();
      if (*plVar31 == 0) {
        FUN_1402c44ef(plVar31);
      }
    }
    FUN_1402aff11(&uStack_1e0);
    FUN_1402c39e2(local_1f8,plStack_1f0);
  }
LAB_1402c2f07:
  FUN_1402c397b(param_1 + 0x30);
  FUN_14002a189(*param_1,*(undefined8 *)(param_1 + 8));
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0x20))
            (*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18),
             *(undefined8 *)(param_1 + 0x20));
  FUN_1402c39a9(*(undefined8 *)(param_1 + 0x68));
  return;
}


