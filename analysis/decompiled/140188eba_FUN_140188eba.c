// FUN_140188eba @ 140188eba size=2707

void FUN_140188eba(longlong param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte *_Buf1;
  void *_Buf1_00;
  size_t _Size;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  LPCWSTR pWVar22;
  byte **ppbVar23;
  char cVar24;
  ushort uVar25;
  int iVar26;
  LSTATUS LVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  undefined *puVar31;
  longlong *plVar32;
  undefined1 *puVar33;
  undefined8 uVar34;
  longlong lVar35;
  byte *pbVar36;
  undefined *puVar37;
  uint uVar38;
  ulonglong uVar39;
  ulonglong uVar40;
  undefined8 *puVar41;
  undefined8 *puVar42;
  undefined1 (**ppauVar43) [16];
  undefined1 (*pauVar44) [16];
  uint uVar45;
  undefined8 *puVar46;
  longlong *plVar47;
  longlong *plVar48;
  ulonglong uVar49;
  bool bVar50;
  byte bVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  char unaff_XMM6_Ba;
  char unaff_XMM6_Bb;
  char unaff_XMM6_Bc;
  char unaff_XMM6_Bd;
  char unaff_XMM6_Be;
  char unaff_XMM6_Bf;
  char unaff_XMM6_Bg;
  char unaff_XMM6_Bh;
  char unaff_XMM6_Bi;
  char unaff_XMM6_Bj;
  char unaff_XMM6_Bk;
  char unaff_XMM6_Bl;
  char unaff_XMM6_Bm;
  char unaff_XMM6_Bn;
  char unaff_XMM6_Bo;
  char unaff_XMM6_Bp;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  char local_291;
  undefined1 (*local_290) [16];
  longlong local_288;
  ulonglong local_280;
  undefined1 *local_278;
  undefined8 *local_270;
  undefined8 *local_268;
  undefined *local_260;
  ulonglong local_258;
  longlong local_250;
  longlong *local_248;
  longlong local_240;
  undefined1 *local_238;
  longlong *local_230;
  undefined1 *local_228;
  longlong local_220;
  LPCWSTR pWStack_218;
  undefined8 local_210;
  undefined1 (*local_208 [2]) [16];
  byte **local_1f8;
  undefined1 *puStack_1f0;
  undefined8 local_1e8;
  char *pcStack_1e0;
  undefined1 *local_1d8;
  longlong local_1c0;
  byte *local_1b8;
  ulonglong uStack_1b0;
  longlong local_1a8;
  undefined1 (*local_1a0) [16];
  undefined1 (*pauStack_198) [16];
  undefined1 *local_190;
  ushort uStack_188;
  undefined6 uStack_186;
  undefined8 *local_180;
  char *pcStack_178;
  undefined1 *local_170;
  undefined1 local_168 [48];
  undefined1 local_138 [8];
  longlong local_130;
  ulonglong local_128;
  byte local_9b;
  byte local_98;
  
  lVar29 = FUN_14018afc3(*(longlong *)(param_1 + 0x14b8) + 0x10);
  if (lVar29 != 0) {
    lVar30 = FUN_1400ae8c4(*(longlong *)(param_1 + 0x14b8) + 0x10);
    if (lVar30 == 0) {
      FUN_1404731bf();
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_1400ae536(local_168,lVar30);
    lVar30 = FUN_14018b12e(*(longlong *)(param_1 + 0x14b8) + 0x10);
    if (lVar30 == 0) {
      local_268 = (undefined8 *)&DAT_00000008;
      local_288 = 0;
      local_240 = 0;
      bVar50 = false;
    }
    else {
      FUN_14018b299(&local_1a0,lVar30);
      lVar30 = CONCAT62(uStack_186,uStack_188);
      local_268 = local_180;
      if (pcStack_178 == (char *)0x0) {
        if (local_180 + (longlong)pcStack_178 * 9 == local_180) {
          local_288 = 0;
        }
        else {
          local_288 = 0;
          lVar35 = 0;
          puVar42 = local_180;
          do {
            FUN_14018bd40(puVar42);
            puVar42 = puVar42 + 9;
            lVar35 = lVar35 + -1;
          } while (lVar35 != 0);
        }
      }
      else {
        local_288 = ((longlong)pcStack_178 * 8 - 8U >> 3) + 1;
        puVar42 = local_180;
        puVar46 = local_180;
        do {
          puVar41 = puVar46;
          ppauVar43 = local_208;
          for (lVar35 = 9; lVar35 != 0; lVar35 = lVar35 + -1) {
            *ppauVar43 = (undefined1 (*) [16])*puVar41;
            puVar41 = puVar41 + 1;
            ppauVar43 = ppauVar43 + 1;
          }
          lVar35 = puVar46[6];
          uVar34 = puVar46[7];
          FUN_1400011d8(puVar46[3],puVar46[4],1,1);
          if (lVar35 != -1) {
            FUN_1400011d8(lVar35,uVar34,1,1);
          }
          puVar42[2] = local_1f8;
          *puVar42 = local_208[0];
          puVar42[1] = local_208[1];
          puVar42 = puVar42 + 3;
          puVar46 = puVar46 + 9;
        } while (puVar46 != local_180 + (longlong)pcStack_178 * 9);
      }
      local_240 = lVar30 * 3;
      FUN_1400011d8(0,8,8,0x48);
      FUN_14018b2f7();
      bVar50 = (char)local_170 == '\x01';
    }
    local_280 = 0;
    if ((local_98 & local_9b) == 0) {
      bVar50 = false;
    }
    local_291 = bVar50;
    local_1c0 = lVar29;
    FUN_140193de0(local_208,lVar29 + 0x20);
    ppbVar23 = local_1f8;
    local_290 = local_208[1];
    if (bVar50 != false) {
      if (local_288 != 0) {
        local_270 = local_268 + local_288 * 3;
        local_278 = *local_208[1] + 8;
        iVar26 = -(uint)(CONCAT13(unaff_XMM6_Bd,
                                  CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))) ==
                        CONCAT13(unaff_XMM6_Bd,
                                 CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))));
        unaff_XMM6_Ba = (char)iVar26;
        unaff_XMM6_Bb = (char)((uint)iVar26 >> 8);
        unaff_XMM6_Bc = (char)((uint)iVar26 >> 0x10);
        unaff_XMM6_Bd = (char)((uint)iVar26 >> 0x18);
        iVar26 = -(uint)(CONCAT13(unaff_XMM6_Bh,
                                  CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))) ==
                        CONCAT13(unaff_XMM6_Bh,
                                 CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))));
        unaff_XMM6_Be = (char)iVar26;
        unaff_XMM6_Bf = (char)((uint)iVar26 >> 8);
        unaff_XMM6_Bg = (char)((uint)iVar26 >> 0x10);
        unaff_XMM6_Bh = (char)((uint)iVar26 >> 0x18);
        iVar26 = -(uint)(CONCAT13(unaff_XMM6_Bl,
                                  CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))) ==
                        CONCAT13(unaff_XMM6_Bl,
                                 CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))));
        unaff_XMM6_Bi = (char)iVar26;
        unaff_XMM6_Bj = (char)((uint)iVar26 >> 8);
        unaff_XMM6_Bk = (char)((uint)iVar26 >> 0x10);
        unaff_XMM6_Bl = (char)((uint)iVar26 >> 0x18);
        iVar26 = -(uint)(CONCAT13(unaff_XMM6_Bp,
                                  CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))) ==
                        CONCAT13(unaff_XMM6_Bp,
                                 CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))));
        unaff_XMM6_Bm = (char)iVar26;
        unaff_XMM6_Bn = (char)((uint)iVar26 >> 8);
        unaff_XMM6_Bo = (char)((uint)iVar26 >> 0x10);
        unaff_XMM6_Bp = (char)((uint)iVar26 >> 0x18);
        local_280 = 0;
        puVar42 = local_268;
        do {
          local_250 = local_130;
          local_258 = local_128;
          puVar46 = local_270;
          puVar41 = puVar42;
LAB_140189163:
          puVar42 = puVar41 + 3;
          uVar39 = puVar41[2];
          if (uVar39 == 0) goto LAB_14018926a;
          _Buf1 = (byte *)puVar41[1];
          if (uVar39 != 7) {
            if (uVar39 < 400) goto LAB_1401891ac;
            goto LAB_14018926a;
          }
          if (*(int *)(_Buf1 + 3) == 0x6e776f6e && *(int *)_Buf1 == 0x6e6b6e75) goto LAB_14018926a;
LAB_1401891ac:
          pbVar36 = _Buf1;
LAB_1401891b3:
          if (pbVar36 != _Buf1 + uVar39) goto code_r0x0001401891bc;
          cVar24 = FUN_1403edb4e(_Buf1,uVar39,local_250,local_258);
          pauVar44 = local_290;
          if (cVar24 != '\0') goto LAB_140189265;
          if (*(longlong *)local_290[2] != 0) {
            puVar31 = (undefined *)
                      FUN_140269032(*(undefined8 *)(local_290[2] + 8),*(undefined8 *)local_290[3],
                                    _Buf1,uVar39);
            lVar29 = *(longlong *)(*pauVar44 + 8);
            uVar49 = *(ulonglong *)pauVar44[1];
            bVar51 = (byte)((ulonglong)puVar31 >> 0x39);
            auVar53 = ZEXT216(CONCAT11(bVar51,bVar51));
            auVar53 = pshuflw(auVar53,auVar53,0);
            puVar37 = (undefined *)0x0;
            while( true ) {
              uVar40 = (ulonglong)puVar31 & uVar49;
              pcVar2 = (char *)(lVar29 + uVar40);
              cVar24 = *pcVar2;
              cVar7 = pcVar2[1];
              cVar8 = pcVar2[2];
              cVar9 = pcVar2[3];
              cVar10 = pcVar2[4];
              cVar11 = pcVar2[5];
              cVar12 = pcVar2[6];
              cVar13 = pcVar2[7];
              cVar14 = pcVar2[8];
              cVar15 = pcVar2[9];
              cVar16 = pcVar2[10];
              cVar17 = pcVar2[0xb];
              cVar18 = pcVar2[0xc];
              cVar19 = pcVar2[0xd];
              cVar20 = pcVar2[0xe];
              cVar21 = pcVar2[0xf];
              auVar52[0] = -(cVar24 == auVar53[0]);
              auVar52[1] = -(cVar7 == auVar53[1]);
              auVar52[2] = -(cVar8 == auVar53[2]);
              auVar52[3] = -(cVar9 == auVar53[3]);
              auVar52[4] = -(cVar10 == auVar53[4]);
              auVar52[5] = -(cVar11 == auVar53[5]);
              auVar52[6] = -(cVar12 == auVar53[6]);
              auVar52[7] = -(cVar13 == auVar53[7]);
              auVar52[8] = -(cVar14 == auVar53[0]);
              auVar52[9] = -(cVar15 == auVar53[1]);
              auVar52[10] = -(cVar16 == auVar53[2]);
              auVar52[0xb] = -(cVar17 == auVar53[3]);
              auVar52[0xc] = -(cVar18 == auVar53[4]);
              auVar52[0xd] = -(cVar19 == auVar53[5]);
              auVar52[0xe] = -(cVar20 == auVar53[6]);
              auVar52[0xf] = -(cVar21 == auVar53[7]);
              uVar25 = (ushort)(SUB161(auVar52 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar52 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar52 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar52 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar52 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar52 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar52 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar52 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar52 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar52 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar52 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar52 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar52 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar52 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar52 >> 0x77,0) & 1) << 0xe |
                       (ushort)(auVar52[0xf] >> 7) << 0xf;
              uVar38 = (uint)uVar25;
              if (uVar25 != 0) {
                local_260 = puVar37;
                do {
                  uVar45 = 0;
                  if (uVar38 != 0) {
                    for (; (uVar38 >> uVar45 & 1) == 0; uVar45 = uVar45 + 1) {
                    }
                  }
                  lVar30 = lVar29 + (uVar45 + uVar40 & uVar49) * -0x20;
                  if ((uVar39 == *(ulonglong *)(lVar30 + -0x10)) &&
                     (iVar26 = memcmp(_Buf1,*(void **)(lVar30 + -0x18),uVar39), iVar26 == 0))
                  goto LAB_140189265;
                  uVar25 = (ushort)(uVar38 - 1) & (ushort)uVar38;
                  uVar38 = CONCAT22((short)(uVar38 - 1 >> 0x10),uVar25);
                  puVar37 = local_260;
                } while (uVar25 != 0);
              }
              auVar55[0] = -(cVar24 == unaff_XMM6_Ba);
              auVar55[1] = -(cVar7 == unaff_XMM6_Bb);
              auVar55[2] = -(cVar8 == unaff_XMM6_Bc);
              auVar55[3] = -(cVar9 == unaff_XMM6_Bd);
              auVar55[4] = -(cVar10 == unaff_XMM6_Be);
              auVar55[5] = -(cVar11 == unaff_XMM6_Bf);
              auVar55[6] = -(cVar12 == unaff_XMM6_Bg);
              auVar55[7] = -(cVar13 == unaff_XMM6_Bh);
              auVar55[8] = -(cVar14 == unaff_XMM6_Bi);
              auVar55[9] = -(cVar15 == unaff_XMM6_Bj);
              auVar55[10] = -(cVar16 == unaff_XMM6_Bk);
              auVar55[0xb] = -(cVar17 == unaff_XMM6_Bl);
              auVar55[0xc] = -(cVar18 == unaff_XMM6_Bm);
              auVar55[0xd] = -(cVar19 == unaff_XMM6_Bn);
              auVar55[0xe] = -(cVar20 == unaff_XMM6_Bo);
              auVar55[0xf] = -(cVar21 == unaff_XMM6_Bp);
              if ((((((((((((((((SUB161(auVar55 >> 7,0) & 1) != 0 ||
                               (SUB161(auVar55 >> 0xf,0) & 1) != 0) ||
                              (SUB161(auVar55 >> 0x17,0) & 1) != 0) ||
                             (SUB161(auVar55 >> 0x1f,0) & 1) != 0) ||
                            (SUB161(auVar55 >> 0x27,0) & 1) != 0) ||
                           (SUB161(auVar55 >> 0x2f,0) & 1) != 0) ||
                          (SUB161(auVar55 >> 0x37,0) & 1) != 0) ||
                         (SUB161(auVar55 >> 0x3f,0) & 1) != 0) ||
                        (SUB161(auVar55 >> 0x47,0) & 1) != 0) ||
                       (SUB161(auVar55 >> 0x4f,0) & 1) != 0) || (SUB161(auVar55 >> 0x57,0) & 1) != 0
                      ) || (SUB161(auVar55 >> 0x5f,0) & 1) != 0) ||
                    (SUB161(auVar55 >> 0x67,0) & 1) != 0) || (SUB161(auVar55 >> 0x6f,0) & 1) != 0)
                  || (SUB161(auVar55 >> 0x77,0) & 1) != 0) || auVar55[0xf] < '\0') break;
              puVar31 = puVar37 + uVar40 + 0x10;
              puVar37 = puVar37 + 0x10;
            }
          }
          local_208[0] = (undefined1 (*) [16])&PTR_s_Software_Microsoft_Windows_Curre_140541a50;
          local_208[1] = (undefined1 (*) [16])&LAB_1402fc805;
          local_1f8 = &local_1b8;
          puStack_1f0 = &LAB_1402fc805;
          local_1b8 = _Buf1;
          uStack_1b0 = uVar39;
          FUN_140004220(&local_1a0,&DAT_140571dc0,local_208);
          pauVar44 = pauStack_198;
          local_208[1] = (undefined1 (*) [16])((longlong)*pauStack_198 + (longlong)local_190);
          local_208[0] = pauStack_198;
          local_1f8 = (byte **)((ulonglong)local_1f8 & 0xffffffffffff0000);
          puStack_1f0._0_4_ = 1;
          FUN_14041f0f3(&local_220,local_208);
          FUN_1400011d8(local_1a0,pauVar44,1,1);
          local_208[0] = (undefined1 (*) [16])&DAT_140541a60;
          local_208[1] = (undefined1 (*) [16])&DAT_140541a6a;
          local_1f8 = (byte **)((ulonglong)local_1f8 & 0xffffffffffff0000);
          puStack_1f0 = (undefined1 *)CONCAT44(puStack_1f0._4_4_,1);
          FUN_14041f0f3(&local_1a0,local_208);
          pauVar44 = pauStack_198;
          pWVar22 = pWStack_218;
          local_238 = (undefined1 *)((ulonglong)local_238 & 0xffffffff00000000);
          local_208[0] = (undefined1 (*) [16])CONCAT44(local_208[0]._4_4_,4);
          LVar27 = RegGetValueW((HKEY)0xffffffff80000001,pWStack_218,(LPCWSTR)pauStack_198,0x10,
                                (LPDWORD)0x0,&local_238,(LPDWORD)local_208);
          puVar33 = local_238;
          FUN_1400011d8(local_1a0,pauVar44,2,2);
          FUN_1400011d8(local_220,pWVar22,2,2);
          cVar24 = FUN_14018b5a2(puVar41[1],puVar41[2],1,0);
          if (cVar24 != '\0') {
            FUN_140004610(local_208,puVar41[1],puVar41[2]);
            uVar34 = FUN_14018b92c(local_278,local_208,LVar27 == 0,(ulonglong)puVar33 & 0xffffffff);
            local_280 = CONCAT71((int7)((ulonglong)uVar34 >> 8),1);
          }
          if (puVar42 == local_270) goto LAB_140189549;
        } while( true );
      }
      local_280 = 0;
    }
LAB_140189549:
    pauVar44 = local_290;
    local_1a0 = *(undefined1 (**) [16])(*local_290 + 8);
    local_190 = *local_1a0 + *(longlong *)local_290[1] + 1;
    auVar53 = *local_1a0;
    uStack_188 = ~((ushort)(SUB161(auVar53 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar53 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar53 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar53 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar53 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar53 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar53 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar53 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar53 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar53 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar53 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar53 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar53 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar53 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar53 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar53[0xf] >> 7) << 0xf);
    local_180 = *(undefined8 **)local_290[2];
    local_170 = local_138;
    pauStack_198 = local_1a0 + 1;
    pcStack_178 = &local_291;
    FUN_14018bba9(&local_1b8);
    if (local_1b8 == (byte *)0xffffffffffffffff) {
      plVar47 = (longlong *)&DAT_00000008;
      puVar33 = (undefined1 *)0x0;
      plVar32 = (longlong *)&DAT_00000008;
      plVar48 = (longlong *)&DAT_00000008;
    }
    else {
      plVar32 = (longlong *)FUN_140361f10(0,0x60);
      if (plVar32 == (longlong *)0x0) {
        FUN_14046a627(8,0x60);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      local_260 = *local_290 + 8;
      plVar32[2] = local_1a8;
      *plVar32 = (longlong)local_1b8;
      plVar32[1] = uStack_1b0;
      local_238 = &DAT_00000004;
      local_228 = (undefined1 *)0x1;
      local_1d8 = local_170;
      puStack_1f0 = (undefined1 *)CONCAT62(uStack_186,uStack_188);
      local_1e8 = local_180;
      pcStack_1e0 = pcStack_178;
      local_1f8 = (byte **)local_190;
      local_208[0] = local_1a0;
      local_208[1] = pauStack_198;
      lVar29 = 0x18;
      local_230 = plVar32;
      while (puVar33 = local_228, FUN_14018bba9(&local_220,local_208), local_220 != -1) {
        if (puVar33 == local_238) {
          FUN_14046c962(&local_238,puVar33,1,8,0x18);
          plVar32 = local_230;
        }
        *(undefined8 *)((longlong)plVar32 + lVar29 + 0x10) = local_210;
        *(longlong *)((longlong)plVar32 + lVar29) = local_220;
        ((longlong *)((longlong)plVar32 + lVar29))[1] = (longlong)pWStack_218;
        local_228 = puVar33 + 1;
        lVar29 = lVar29 + 0x18;
      }
      local_278 = local_238;
      plVar47 = (longlong *)(lVar29 + (longlong)local_230);
      iVar26 = -(uint)(CONCAT13(unaff_XMM6_Bd,
                                CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))) ==
                      CONCAT13(unaff_XMM6_Bd,
                               CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))));
      iVar4 = -(uint)(CONCAT13(unaff_XMM6_Bh,
                               CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))) ==
                     CONCAT13(unaff_XMM6_Bh,
                              CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))));
      iVar5 = -(uint)(CONCAT13(unaff_XMM6_Bl,
                               CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))) ==
                     CONCAT13(unaff_XMM6_Bl,
                              CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))));
      iVar6 = -(uint)(CONCAT13(unaff_XMM6_Bp,
                               CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))) ==
                     CONCAT13(unaff_XMM6_Bp,
                              CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))));
      local_248 = local_230;
      pauVar44 = local_290;
      plVar32 = local_230;
      do {
        plVar48 = plVar32 + 3;
        lVar29 = *plVar32;
        if (lVar29 == -1) break;
        _Buf1_00 = (void *)plVar32[1];
        if (*(longlong *)pauVar44[2] != 0) {
          _Size = plVar32[2];
          puVar33 = (undefined1 *)
                    FUN_140269032(*(undefined8 *)(pauVar44[2] + 8),*(undefined8 *)pauVar44[3],
                                  _Buf1_00,_Size);
          lVar30 = *(longlong *)(*pauVar44 + 8);
          uVar39 = *(ulonglong *)pauVar44[1];
          bVar51 = (byte)((ulonglong)puVar33 >> 0x39);
          auVar53 = ZEXT216(CONCAT11(bVar51,bVar51));
          auVar53 = pshuflw(auVar53,auVar53,0);
          puVar42 = (undefined8 *)0x0;
          while( true ) {
            uVar49 = (ulonglong)puVar33 & uVar39;
            pcVar2 = (char *)(lVar30 + uVar49);
            cVar24 = *pcVar2;
            cVar7 = pcVar2[1];
            cVar8 = pcVar2[2];
            cVar9 = pcVar2[3];
            cVar10 = pcVar2[4];
            cVar11 = pcVar2[5];
            cVar12 = pcVar2[6];
            cVar13 = pcVar2[7];
            cVar14 = pcVar2[8];
            cVar15 = pcVar2[9];
            cVar16 = pcVar2[10];
            cVar17 = pcVar2[0xb];
            cVar18 = pcVar2[0xc];
            cVar19 = pcVar2[0xd];
            cVar20 = pcVar2[0xe];
            cVar21 = pcVar2[0xf];
            auVar54[0] = -(cVar24 == auVar53[0]);
            auVar54[1] = -(cVar7 == auVar53[1]);
            auVar54[2] = -(cVar8 == auVar53[2]);
            auVar54[3] = -(cVar9 == auVar53[3]);
            auVar54[4] = -(cVar10 == auVar53[4]);
            auVar54[5] = -(cVar11 == auVar53[5]);
            auVar54[6] = -(cVar12 == auVar53[6]);
            auVar54[7] = -(cVar13 == auVar53[7]);
            auVar54[8] = -(cVar14 == auVar53[0]);
            auVar54[9] = -(cVar15 == auVar53[1]);
            auVar54[10] = -(cVar16 == auVar53[2]);
            auVar54[0xb] = -(cVar17 == auVar53[3]);
            auVar54[0xc] = -(cVar18 == auVar53[4]);
            auVar54[0xd] = -(cVar19 == auVar53[5]);
            auVar54[0xe] = -(cVar20 == auVar53[6]);
            auVar54[0xf] = -(cVar21 == auVar53[7]);
            uVar25 = (ushort)(SUB161(auVar54 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar54 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar54 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar54 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar54 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar54 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar54 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar54 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar54 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar54 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar54 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar54 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar54 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar54 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar54 >> 0x77,0) & 1) << 0xe |
                     (ushort)(auVar54[0xf] >> 7) << 0xf;
            uVar38 = (uint)uVar25;
            if (uVar25 != 0) {
              local_270 = puVar42;
              local_258 = uVar39;
              local_250 = lVar30;
              do {
                uVar45 = 0;
                if (uVar38 != 0) {
                  for (; (uVar38 >> uVar45 & 1) == 0; uVar45 = uVar45 + 1) {
                  }
                }
                lVar30 = local_250 + (uVar45 + uVar49 & local_258) * -0x20;
                if ((_Size == *(size_t *)(lVar30 + -0x10)) &&
                   (iVar28 = memcmp(_Buf1_00,*(void **)(lVar30 + -0x18),_Size), iVar28 == 0)) {
                  cVar24 = FUN_14018b5a2(_Buf1_00,_Size,*(undefined4 *)(lVar30 + -8),
                                         *(undefined4 *)(lVar30 + -4));
                  pauVar44 = local_290;
                  if (cVar24 != '\0') {
                    uVar34 = FUN_14018b788(local_260,_Buf1_00,_Size);
                    local_280 = CONCAT71((int7)((ulonglong)uVar34 >> 8),1);
                  }
                  goto LAB_14018982f;
                }
                uVar25 = (ushort)(uVar38 - 1) & (ushort)uVar38;
                uVar38 = CONCAT22((short)(uVar38 - 1 >> 0x10),uVar25);
                lVar30 = local_250;
                uVar39 = local_258;
                pauVar44 = local_290;
                puVar42 = local_270;
              } while (uVar25 != 0);
            }
            auVar56[0] = -(cVar24 == (char)iVar26);
            auVar56[1] = -(cVar7 == (char)((uint)iVar26 >> 8));
            auVar56[2] = -(cVar8 == (char)((uint)iVar26 >> 0x10));
            auVar56[3] = -(cVar9 == (char)((uint)iVar26 >> 0x18));
            auVar56[4] = -(cVar10 == (char)iVar4);
            auVar56[5] = -(cVar11 == (char)((uint)iVar4 >> 8));
            auVar56[6] = -(cVar12 == (char)((uint)iVar4 >> 0x10));
            auVar56[7] = -(cVar13 == (char)((uint)iVar4 >> 0x18));
            auVar56[8] = -(cVar14 == (char)iVar5);
            auVar56[9] = -(cVar15 == (char)((uint)iVar5 >> 8));
            auVar56[10] = -(cVar16 == (char)((uint)iVar5 >> 0x10));
            auVar56[0xb] = -(cVar17 == (char)((uint)iVar5 >> 0x18));
            auVar56[0xc] = -(cVar18 == (char)iVar6);
            auVar56[0xd] = -(cVar19 == (char)((uint)iVar6 >> 8));
            auVar56[0xe] = -(cVar20 == (char)((uint)iVar6 >> 0x10));
            auVar56[0xf] = -(cVar21 == (char)((uint)iVar6 >> 0x18));
            if ((((((((((((((((SUB161(auVar56 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar56 >> 0xf,0) & 1) != 0) ||
                            (SUB161(auVar56 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar56 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar56 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar56 >> 0x2f,0) & 1) != 0) ||
                        (SUB161(auVar56 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar56 >> 0x3f,0) & 1) != 0) || (SUB161(auVar56 >> 0x47,0) & 1) != 0
                      ) || (SUB161(auVar56 >> 0x4f,0) & 1) != 0) ||
                    (SUB161(auVar56 >> 0x57,0) & 1) != 0) || (SUB161(auVar56 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar56 >> 0x67,0) & 1) != 0) || (SUB161(auVar56 >> 0x6f,0) & 1) != 0)
                || (SUB161(auVar56 >> 0x77,0) & 1) != 0) || auVar56[0xf] < '\0') break;
            puVar33 = (undefined1 *)((longlong)puVar42 + uVar49 + 0x10);
            puVar42 = puVar42 + 2;
          }
        }
LAB_14018982f:
        FUN_1400011d8(lVar29,_Buf1_00,1,1);
        plVar32 = plVar48;
      } while (plVar47 != plVar48);
      plVar32 = local_248;
      puVar33 = local_278;
    }
    FUN_14030c7ac(plVar48,((ulonglong)((longlong)plVar47 - (longlong)plVar48) >> 3) *
                          -0x5555555555555555);
    FUN_1400011d8(puVar33,plVar32,8,0x18);
    if ((local_280 & 1) != 0) {
      FUN_14018b347(local_1c0,*(undefined8 *)(*pauVar44 + 8),*(undefined8 *)pauVar44[2]);
    }
    FUN_1400246e3(pauVar44,(ulonglong)ppbVar23 & 0xff);
    puVar42 = local_268;
    FUN_140001290(local_268,local_288);
    FUN_1400011d8(local_240,puVar42,8,0x18);
    FUN_1400ae81b(local_168);
  }
  return;
code_r0x0001401891bc:
  bVar51 = *pbVar36;
  uVar38 = (uint)bVar51;
  if ((char)bVar51 < '\0') {
    uVar45 = bVar51 & 0x1f;
    pbVar1 = pbVar36 + 1;
    if (bVar51 < 0xe0) {
      pbVar36 = pbVar36 + 2;
      uVar38 = uVar45 << 6 | *pbVar1 & 0x3f;
    }
    else {
      uVar38 = pbVar36[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
      if (bVar51 < 0xf0) {
        pbVar36 = pbVar36 + 3;
        uVar38 = uVar38 | uVar45 << 0xc;
      }
      else {
        pbVar1 = pbVar36 + 3;
        pbVar36 = pbVar36 + 4;
        uVar38 = *pbVar1 & 0x3f | uVar38 << 6 | (bVar51 & 7) << 0x12;
      }
    }
  }
  else {
    pbVar36 = pbVar36 + 1;
  }
  if ((uVar38 < 0x20) || (uVar38 - 0x7f < 0x21)) goto LAB_14018926a;
  goto LAB_1401891b3;
LAB_140189265:
  puVar46 = local_270;
LAB_14018926a:
  puVar41 = puVar42;
  if (puVar42 == puVar46) goto LAB_140189549;
  goto LAB_140189163;
}


