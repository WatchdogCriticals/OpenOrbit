// FUN_1402d8ecd @ 1402d8ecd size=3282

void FUN_1402d8ecd(undefined8 *param_1,char *param_2,undefined8 param_3)

{
  ulonglong *puVar1;
  char *pcVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  code *pcVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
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
  char cVar28;
  bool bVar29;
  undefined1 (*pauVar30) [16];
  ulonglong uVar31;
  char cVar32;
  char cVar33;
  ushort uVar34;
  undefined1 (*pauVar35) [16];
  ulonglong uVar36;
  ulonglong uVar37;
  undefined1 *puVar38;
  ulonglong uVar39;
  longlong *plVar40;
  longlong lVar41;
  longlong lVar42;
  int iVar43;
  uint uVar44;
  ulonglong uVar45;
  undefined1 (*pauVar46) [16];
  undefined8 *puVar47;
  undefined1 uVar48;
  uint uVar49;
  int iVar50;
  longlong lVar51;
  byte bVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  char unaff_XMM7_Ba;
  char unaff_XMM7_Bb;
  char unaff_XMM7_Bc;
  char unaff_XMM7_Bd;
  char unaff_XMM7_Be;
  char unaff_XMM7_Bf;
  char unaff_XMM7_Bg;
  char unaff_XMM7_Bh;
  char unaff_XMM7_Bi;
  char unaff_XMM7_Bj;
  char unaff_XMM7_Bk;
  char unaff_XMM7_Bl;
  char unaff_XMM7_Bm;
  char unaff_XMM7_Bn;
  char unaff_XMM7_Bo;
  char unaff_XMM7_Bp;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  ulonglong local_328;
  undefined8 local_318;
  undefined1 (*pauStack_310) [16];
  ulonglong local_308;
  undefined1 (*pauStack_300) [16];
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined8 local_2e8;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  int local_2d8;
  undefined4 local_2d4;
  undefined4 local_2c8;
  undefined3 uStack_2c4;
  undefined4 local_2c0;
  undefined3 uStack_2bc;
  undefined4 local_2b8;
  undefined3 uStack_2b4;
  undefined8 local_2b0;
  undefined8 *local_2a8;
  longlong local_2a0;
  ulonglong local_298;
  ulonglong local_290;
  undefined1 (*local_288) [16];
  undefined1 (*pauStack_280) [16];
  ulonglong local_278;
  undefined1 (*pauStack_270) [16];
  undefined8 local_268;
  undefined8 uStack_260;
  ulonglong local_258;
  undefined1 (*local_248) [16];
  undefined1 (*pauStack_240) [16];
  ulonglong local_238;
  undefined1 (*pauStack_230) [16];
  undefined8 local_228;
  undefined8 uStack_220;
  ulonglong local_218;
  undefined1 (*local_208) [16];
  undefined1 (*pauStack_200) [16];
  ulonglong local_1f8;
  undefined1 (*local_1e8) [16];
  undefined1 (*pauStack_1e0) [16];
  ulonglong local_1d8;
  undefined1 (*pauStack_1d0) [16];
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 local_1b8;
  char cStack_1b7;
  undefined6 uStack_1b6;
  undefined8 local_1b0;
  char local_140;
  undefined4 local_13f;
  undefined3 uStack_13b;
  undefined1 (*local_138) [16];
  undefined1 (*pauStack_130) [16];
  ulonglong local_128;
  undefined1 (*pauStack_120) [16];
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  ulonglong local_108;
  ulonglong local_100;
  int local_f8;
  undefined1 local_e7 [167];
  
  lVar42 = *(longlong *)(param_2 + 0x38);
  param_2[0x38] = '\0';
  param_2[0x39] = '\0';
  param_2[0x3a] = '\0';
  param_2[0x3b] = '\0';
  param_2[0x3c] = '\0';
  param_2[0x3d] = '\0';
  param_2[0x3e] = '\0';
  param_2[0x3f] = '\0';
  local_2a8 = param_1;
  if (lVar42 != 0) {
    FUN_1402d9fe8(&local_1e8,lVar42 + 0x10,param_3);
    if (cStack_1b7 == '\x02') {
      local_1b0._0_1_ = 1;
LAB_1402d909f:
      FUN_1402da0a6(lVar42);
    }
    else {
      if (cStack_1b7 == -1) {
        *(longlong *)(param_2 + 0x38) = lVar42;
        goto LAB_1402d99a1;
      }
      local_2f8 = local_1c8;
      uStack_2f4 = uStack_1c4;
      uStack_2f0 = uStack_1c0;
      uStack_2ec = uStack_1bc;
      local_2e8 = CONCAT62(uStack_1b6,CONCAT11(cStack_1b7,local_1b8));
      local_308 = local_1d8;
      pauStack_300 = pauStack_1d0;
      local_318 = local_1e8;
      pauStack_310 = pauStack_1e0;
      if ((*(char *)(CONCAT44(uStack_1bc,uStack_1c0) + 0x10) != '\0') ||
         (*(longlong *)local_1e8[1] != 1)) {
        local_1b0._0_1_ = 2;
        FUN_1402aff11(&pauStack_300);
        FUN_1402c39e2(local_318,pauStack_310);
        goto LAB_1402d909f;
      }
      FUN_1402d9ef2(&local_1b0,param_2 + 0x30,param_2,&local_1e8);
      cVar33 = local_140;
      FUN_1402da0a6(lVar42);
      if (cVar33 != '\x02') {
        if (cVar33 == -2) goto LAB_1402d99a1;
        if (cVar33 != -1) {
          FUN_140469a10(local_e7,(longlong)&local_1b0 + 1,0x6f);
          local_2c8 = local_13f;
          uStack_2c4 = uStack_13b;
          FUN_140469a10((undefined1 *)((longlong)param_1 + 1),local_e7,0x6f);
          *(undefined4 *)((longlong)param_1 + 0x71) = local_2c8;
          *(uint *)((longlong)param_1 + 0x74) = CONCAT31(uStack_2c4,local_2c8._3_1_);
          *(undefined1 *)param_1 = (undefined1)local_1b0;
          *(char *)(param_1 + 0xe) = cVar33;
          return;
        }
        goto LAB_1402d9003;
      }
    }
    *(undefined1 *)param_1 = (undefined1)local_1b0;
    goto LAB_1402d99ae;
  }
LAB_1402d9003:
  if (*(longlong *)(param_2 + 0x30) != 0) {
    iVar43 = (int)*(longlong *)(param_2 + 0x30) + 0x10;
    FUN_140193de0(&local_318);
    uVar31 = local_308;
    pauVar30 = pauStack_310;
    if ((int)local_318 == 1) {
      local_248 = pauStack_310;
      pauStack_240 = (undefined1 (*) [16])CONCAT71(pauStack_240._1_7_,(undefined1)local_308);
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_248,&PTR_LAB_140549448
                    ,&PTR_s____cargo_registry_src_index_crat_14054b1a8);
                    /* WARNING: Does not return */
      pcVar10 = (code *)invalidInstructionException();
      (*pcVar10)();
    }
    uVar45 = *(ulonglong *)(pauStack_310[0xc] + 8);
    uVar49 = *(uint *)pauStack_310[0xd];
    local_2b0 = param_3;
    if (*(longlong *)(*pauStack_310 + 8) == 0) {
      pauVar35 = (undefined1 (*) [16])FUN_1403646e0();
    }
    else {
      lVar42 = *(longlong *)pauStack_310[1];
      pauVar35 = (undefined1 (*) [16])
                 (**(code **)(lVar42 + 0x28))
                           ((*(longlong *)(lVar42 + 0x10) - 1U & 0xfffffffffffffff0) +
                            *(longlong *)(*pauStack_310 + 8) + 0x10);
      iVar43 = (int)lVar42;
    }
    if (*(longlong *)pauVar30[6] != 0) {
      uVar36 = FUN_1402c55fb(*(undefined8 *)(pauVar30[6] + 8),*(undefined8 *)pauVar30[7],param_2);
      lVar42 = *(longlong *)(pauVar30[4] + 8);
      uVar39 = *(ulonglong *)pauVar30[5];
      bVar52 = (byte)(uVar36 >> 0x39);
      auVar53 = ZEXT216(CONCAT11(bVar52,bVar52));
      auVar53 = pshuflw(auVar53,auVar53,0);
      lVar41 = 0;
      iVar50 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                                CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                      CONCAT13(unaff_XMM7_Bd,
                               CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
      unaff_XMM7_Ba = (char)iVar50;
      unaff_XMM7_Bb = (char)((uint)iVar50 >> 8);
      unaff_XMM7_Bc = (char)((uint)iVar50 >> 0x10);
      unaff_XMM7_Bd = (char)((uint)iVar50 >> 0x18);
      iVar50 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                                CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                      CONCAT13(unaff_XMM7_Bh,
                               CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
      unaff_XMM7_Be = (char)iVar50;
      unaff_XMM7_Bf = (char)((uint)iVar50 >> 8);
      unaff_XMM7_Bg = (char)((uint)iVar50 >> 0x10);
      unaff_XMM7_Bh = (char)((uint)iVar50 >> 0x18);
      iVar50 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                                CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                      CONCAT13(unaff_XMM7_Bl,
                               CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
      unaff_XMM7_Bi = (char)iVar50;
      unaff_XMM7_Bj = (char)((uint)iVar50 >> 8);
      unaff_XMM7_Bk = (char)((uint)iVar50 >> 0x10);
      unaff_XMM7_Bl = (char)((uint)iVar50 >> 0x18);
      iVar50 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                                CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                      CONCAT13(unaff_XMM7_Bp,
                               CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
      unaff_XMM7_Bm = (char)iVar50;
      unaff_XMM7_Bn = (char)((uint)iVar50 >> 8);
      unaff_XMM7_Bo = (char)((uint)iVar50 >> 0x10);
      unaff_XMM7_Bp = (char)((uint)iVar50 >> 0x18);
      while( true ) {
        uVar36 = uVar36 & uVar39;
        pcVar2 = (char *)(lVar42 + uVar36);
        cVar33 = *pcVar2;
        cVar3 = pcVar2[1];
        cVar15 = pcVar2[2];
        cVar16 = pcVar2[3];
        cVar17 = pcVar2[4];
        cVar18 = pcVar2[5];
        cVar19 = pcVar2[6];
        cVar20 = pcVar2[7];
        cVar21 = pcVar2[8];
        cVar22 = pcVar2[9];
        cVar23 = pcVar2[10];
        cVar24 = pcVar2[0xb];
        cVar25 = pcVar2[0xc];
        cVar26 = pcVar2[0xd];
        cVar27 = pcVar2[0xe];
        cVar28 = pcVar2[0xf];
        auVar54[0] = -(cVar33 == auVar53[0]);
        auVar54[1] = -(cVar3 == auVar53[1]);
        auVar54[2] = -(cVar15 == auVar53[2]);
        auVar54[3] = -(cVar16 == auVar53[3]);
        auVar54[4] = -(cVar17 == auVar53[4]);
        auVar54[5] = -(cVar18 == auVar53[5]);
        auVar54[6] = -(cVar19 == auVar53[6]);
        auVar54[7] = -(cVar20 == auVar53[7]);
        auVar54[8] = -(cVar21 == auVar53[0]);
        auVar54[9] = -(cVar22 == auVar53[1]);
        auVar54[10] = -(cVar23 == auVar53[2]);
        auVar54[0xb] = -(cVar24 == auVar53[3]);
        auVar54[0xc] = -(cVar25 == auVar53[4]);
        auVar54[0xd] = -(cVar26 == auVar53[5]);
        auVar54[0xe] = -(cVar27 == auVar53[6]);
        auVar54[0xf] = -(cVar28 == auVar53[7]);
        uVar34 = (ushort)(SUB161(auVar54 >> 7,0) & 1) | (ushort)(SUB161(auVar54 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar54 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(SUB161(auVar54 >> 0x77,0) & 1) << 0xe | (ushort)(auVar54[0xf] >> 7) << 0xf
        ;
        uVar44 = (uint)uVar34;
        if (uVar34 != 0) {
          do {
            uVar9 = 0;
            if (uVar44 != 0) {
              for (; (uVar44 >> uVar9 & 1) == 0; uVar9 = uVar9 + 1) {
              }
            }
            uVar37 = uVar9 + uVar36 & uVar39;
            cVar32 = FUN_14002ebaf(param_2,uVar37 * -0x48 + -0x48 + lVar42);
            local_328 = uVar45;
            if (cVar32 != '\0') {
              lVar51 = uVar37 * -0x48 + lVar42;
              cVar32 = FUN_14002e811(*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20)
                                     ,*(undefined8 *)(lVar51 + -0x30),
                                     *(undefined8 *)(lVar51 + -0x28));
              if (cVar32 != '\0') {
                lVar42 = *(longlong *)(lVar51 + -8);
                if (lVar42 == 0) goto LAB_1402d92d8;
                goto LAB_1402d91d8;
              }
            }
            uVar34 = (ushort)(uVar44 - 1) & (ushort)uVar44;
            uVar44 = CONCAT22((short)(uVar44 - 1 >> 0x10),uVar34);
          } while (uVar34 != 0);
        }
        auVar58[0] = -(cVar33 == unaff_XMM7_Ba);
        auVar58[1] = -(cVar3 == unaff_XMM7_Bb);
        auVar58[2] = -(cVar15 == unaff_XMM7_Bc);
        auVar58[3] = -(cVar16 == unaff_XMM7_Bd);
        auVar58[4] = -(cVar17 == unaff_XMM7_Be);
        auVar58[5] = -(cVar18 == unaff_XMM7_Bf);
        auVar58[6] = -(cVar19 == unaff_XMM7_Bg);
        auVar58[7] = -(cVar20 == unaff_XMM7_Bh);
        auVar58[8] = -(cVar21 == unaff_XMM7_Bi);
        auVar58[9] = -(cVar22 == unaff_XMM7_Bj);
        auVar58[10] = -(cVar23 == unaff_XMM7_Bk);
        auVar58[0xb] = -(cVar24 == unaff_XMM7_Bl);
        auVar58[0xc] = -(cVar25 == unaff_XMM7_Bm);
        auVar58[0xd] = -(cVar26 == unaff_XMM7_Bn);
        auVar58[0xe] = -(cVar27 == unaff_XMM7_Bo);
        auVar58[0xf] = -(cVar28 == unaff_XMM7_Bp);
        if ((((((((((((((((SUB161(auVar58 >> 7,0) & 1) != 0 || (SUB161(auVar58 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar58 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar58 >> 0x1f,0) & 1) != 0) || (SUB161(auVar58 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar58 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar58 >> 0x37,0) & 1) != 0) || (SUB161(auVar58 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar58 >> 0x47,0) & 1) != 0) || (SUB161(auVar58 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar58 >> 0x57,0) & 1) != 0) || (SUB161(auVar58 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar58 >> 0x67,0) & 1) != 0) || (SUB161(auVar58 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar58 >> 0x77,0) & 1) != 0) || auVar58[0xf] < '\0') break;
        uVar36 = uVar36 + lVar41 + 0x10;
        lVar41 = lVar41 + 0x10;
      }
    }
LAB_1402d92d8:
    iVar50 = -1;
LAB_1402d92e3:
    puVar38 = (undefined1 *)
              FUN_1402c55fb(*(undefined8 *)(pauVar30[6] + 8),*(undefined8 *)pauVar30[7],param_2);
    lVar42 = *(longlong *)(pauVar30[4] + 8);
    uVar45 = *(ulonglong *)pauVar30[5];
    bVar52 = (byte)((ulonglong)puVar38 >> 0x39);
    auVar53 = ZEXT216(CONCAT11(bVar52,bVar52));
    auVar53 = pshuflw(auVar53,auVar53,0);
    lVar41 = 0;
    iVar43 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                              CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                    CONCAT13(unaff_XMM7_Bd,
                             CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
    iVar12 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                              CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                    CONCAT13(unaff_XMM7_Bh,
                             CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
    iVar13 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                              CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                    CONCAT13(unaff_XMM7_Bl,
                             CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
    iVar14 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                              CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                    CONCAT13(unaff_XMM7_Bp,
                             CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
    do {
      pauVar35 = (undefined1 (*) [16])((ulonglong)puVar38 & uVar45);
      pcVar2 = *pauVar35 + lVar42;
      cVar33 = *pcVar2;
      cVar3 = pcVar2[1];
      cVar15 = pcVar2[2];
      cVar16 = pcVar2[3];
      cVar17 = pcVar2[4];
      cVar18 = pcVar2[5];
      cVar19 = pcVar2[6];
      cVar20 = pcVar2[7];
      cVar21 = pcVar2[8];
      cVar22 = pcVar2[9];
      cVar23 = pcVar2[10];
      cVar24 = pcVar2[0xb];
      cVar25 = pcVar2[0xc];
      cVar26 = pcVar2[0xd];
      cVar27 = pcVar2[0xe];
      cVar28 = pcVar2[0xf];
      auVar55[0] = -(cVar33 == auVar53[0]);
      auVar55[1] = -(cVar3 == auVar53[1]);
      auVar55[2] = -(cVar15 == auVar53[2]);
      auVar55[3] = -(cVar16 == auVar53[3]);
      auVar55[4] = -(cVar17 == auVar53[4]);
      auVar55[5] = -(cVar18 == auVar53[5]);
      auVar55[6] = -(cVar19 == auVar53[6]);
      auVar55[7] = -(cVar20 == auVar53[7]);
      auVar55[8] = -(cVar21 == auVar53[0]);
      auVar55[9] = -(cVar22 == auVar53[1]);
      auVar55[10] = -(cVar23 == auVar53[2]);
      auVar55[0xb] = -(cVar24 == auVar53[3]);
      auVar55[0xc] = -(cVar25 == auVar53[4]);
      auVar55[0xd] = -(cVar26 == auVar53[5]);
      auVar55[0xe] = -(cVar27 == auVar53[6]);
      auVar55[0xf] = -(cVar28 == auVar53[7]);
      uVar34 = (ushort)(SUB161(auVar55 >> 7,0) & 1) | (ushort)(SUB161(auVar55 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar55 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar55 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar55 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar55 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar55 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar55 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar55 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar55 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar55 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar55 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar55 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar55 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar55 >> 0x77,0) & 1) << 0xe | (ushort)(auVar55[0xf] >> 7) << 0xf;
      uVar49 = (uint)uVar34;
      if (uVar34 != 0) {
LAB_1402d9335:
        uVar44 = 0;
        if (uVar49 != 0) {
          for (; (uVar49 >> uVar44 & 1) == 0; uVar44 = uVar44 + 1) {
          }
        }
        uVar39 = (ulonglong)(*pauVar35 + uVar44) & uVar45;
        cVar32 = FUN_14002ebaf(param_2,lVar42 + uVar39 * -0x48 + -0x48);
        if (cVar32 == '\0') goto LAB_1402d9376;
        lVar51 = lVar42 + uVar39 * -0x48;
        cVar32 = FUN_14002e811(*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20),
                               *(undefined8 *)(lVar51 + -0x30),*(undefined8 *)(lVar51 + -0x28));
        if (cVar32 == '\0') goto LAB_1402d9376;
        lVar42 = *(longlong *)(pauVar30[4] + 8);
        lVar41 = (lVar42 - lVar51 >> 3) * -0x71c71c71c71c71c7;
        uVar45 = lVar41 - 0x10U & uVar45;
        pcVar2 = (char *)(uVar45 + lVar42);
        auVar53[0] = -(*pcVar2 == -1);
        auVar53[1] = -(pcVar2[1] == -1);
        auVar53[2] = -(pcVar2[2] == -1);
        auVar53[3] = -(pcVar2[3] == -1);
        auVar53[4] = -(pcVar2[4] == -1);
        auVar53[5] = -(pcVar2[5] == -1);
        auVar53[6] = -(pcVar2[6] == -1);
        auVar53[7] = -(pcVar2[7] == -1);
        auVar53[8] = -(pcVar2[8] == -1);
        auVar53[9] = -(pcVar2[9] == -1);
        auVar53[10] = -(pcVar2[10] == -1);
        auVar53[0xb] = -(pcVar2[0xb] == -1);
        auVar53[0xc] = -(pcVar2[0xc] == -1);
        auVar53[0xd] = -(pcVar2[0xd] == -1);
        auVar53[0xe] = -(pcVar2[0xe] == -1);
        auVar53[0xf] = -(pcVar2[0xf] == -1);
        uVar11 = (ushort)(SUB161(auVar53 >> 7,0) & 1) | (ushort)(SUB161(auVar53 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar53 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(SUB161(auVar53 >> 0x77,0) & 1) << 0xe | (ushort)(auVar53[0xf] >> 7) << 0xf
        ;
        pcVar2 = (char *)(lVar42 + lVar41);
        auVar56[0] = -(*pcVar2 == -1);
        auVar56[1] = -(pcVar2[1] == -1);
        auVar56[2] = -(pcVar2[2] == -1);
        auVar56[3] = -(pcVar2[3] == -1);
        auVar56[4] = -(pcVar2[4] == -1);
        auVar56[5] = -(pcVar2[5] == -1);
        auVar56[6] = -(pcVar2[6] == -1);
        auVar56[7] = -(pcVar2[7] == -1);
        auVar56[8] = -(pcVar2[8] == -1);
        auVar56[9] = -(pcVar2[9] == -1);
        auVar56[10] = -(pcVar2[10] == -1);
        auVar56[0xb] = -(pcVar2[0xb] == -1);
        auVar56[0xc] = -(pcVar2[0xc] == -1);
        auVar56[0xd] = -(pcVar2[0xd] == -1);
        auVar56[0xe] = -(pcVar2[0xe] == -1);
        auVar56[0xf] = -(pcVar2[0xf] == -1);
        uVar34 = 0xf;
        if (uVar11 != 0) {
          for (; uVar11 >> uVar34 == 0; uVar34 = uVar34 - 1) {
          }
        }
        uVar49 = (ushort)((ushort)(SUB161(auVar56 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar56 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar56 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar56 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar56 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar56 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar56 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar56 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar56 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar56 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar56 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar56 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar56 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar56 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar56 >> 0x77,0) & 1) << 0xe |
                         (ushort)(auVar56[0xf] >> 7) << 0xf) | 0x10000;
        iVar43 = 0;
        if (uVar49 != 0) {
          for (; (uVar49 >> iVar43 & 1) == 0; iVar43 = iVar43 + 1) {
          }
        }
        uVar48 = 0x80;
        if ((ushort)((short)iVar43 + (uVar34 ^ 0xf)) < 0x10) {
          *(longlong *)(pauVar30[5] + 8) = *(longlong *)(pauVar30[5] + 8) + 1;
          uVar48 = 0xff;
        }
        *(undefined1 *)(lVar42 + lVar41) = uVar48;
        *(undefined1 *)(uVar45 + 0x10 + lVar42) = uVar48;
        *(longlong *)pauVar30[6] = *(longlong *)pauVar30[6] + -1;
        pauVar35 = *(undefined1 (**) [16])(lVar51 + -0x18);
        if (pauVar35 != (undefined1 (*) [16])0xffffffffffffffff) {
          lVar42 = *(longlong *)(lVar51 + -0x38);
          uVar4 = *(undefined8 *)(lVar51 + -0x30);
          uVar5 = *(undefined8 *)(lVar51 + -0x28);
          uVar6 = *(undefined8 *)(lVar51 + -0x20);
          uVar7 = *(undefined8 *)(lVar51 + -0x10);
          uVar8 = *(undefined8 *)(lVar51 + -8);
          FUN_14002a189(CONCAT71((int7)((ulonglong)lVar41 >> 8),*(undefined1 *)(lVar51 + -0x48)),
                        *(undefined8 *)(lVar51 + -0x40));
          (**(code **)(lVar42 + 0x20))(uVar6,uVar4,uVar5);
          FUN_1402c4a52(uVar7,uVar8);
          FUN_1400011d8(pauVar35,uVar7,8,0x48);
        }
        goto LAB_1402d9495;
      }
LAB_1402d9380:
      auVar59[0] = -(cVar33 == (char)iVar43);
      auVar59[1] = -(cVar3 == (char)((uint)iVar43 >> 8));
      auVar59[2] = -(cVar15 == (char)((uint)iVar43 >> 0x10));
      auVar59[3] = -(cVar16 == (char)((uint)iVar43 >> 0x18));
      auVar59[4] = -(cVar17 == (char)iVar12);
      auVar59[5] = -(cVar18 == (char)((uint)iVar12 >> 8));
      auVar59[6] = -(cVar19 == (char)((uint)iVar12 >> 0x10));
      auVar59[7] = -(cVar20 == (char)((uint)iVar12 >> 0x18));
      auVar59[8] = -(cVar21 == (char)iVar13);
      auVar59[9] = -(cVar22 == (char)((uint)iVar13 >> 8));
      auVar59[10] = -(cVar23 == (char)((uint)iVar13 >> 0x10));
      auVar59[0xb] = -(cVar24 == (char)((uint)iVar13 >> 0x18));
      auVar59[0xc] = -(cVar25 == (char)iVar14);
      auVar59[0xd] = -(cVar26 == (char)((uint)iVar14 >> 8));
      auVar59[0xe] = -(cVar27 == (char)((uint)iVar14 >> 0x10));
      auVar59[0xf] = -(cVar28 == (char)((uint)iVar14 >> 0x18));
      if ((((((((((((((((SUB161(auVar59 >> 7,0) & 1) != 0 || (SUB161(auVar59 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar59 >> 0x17,0) & 1) != 0) || (SUB161(auVar59 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar59 >> 0x27,0) & 1) != 0) || (SUB161(auVar59 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar59 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar59 >> 0x3f,0) & 1) != 0) || (SUB161(auVar59 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar59 >> 0x4f,0) & 1) != 0) || (SUB161(auVar59 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar59 >> 0x5f,0) & 1) != 0) || (SUB161(auVar59 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar59 >> 0x6f,0) & 1) != 0) || (SUB161(auVar59 >> 0x77,0) & 1) != 0) ||
          auVar59[0xf] < '\0') goto LAB_1402d9495;
      puVar38 = pauVar35[1] + lVar41;
      lVar41 = lVar41 + 0x10;
    } while( true );
  }
  goto LAB_1402d999b;
LAB_1402d91d8:
  do {
    lVar42 = lVar42 + -1;
    *(longlong *)(lVar51 + -8) = lVar42;
    iVar50 = *(int *)(*(longlong *)(lVar51 + -0x10) + 0x40 + lVar42 * 0x48);
    local_328 = uVar45;
    if (iVar50 == -1) break;
    puVar1 = (ulonglong *)(*(longlong *)(lVar51 + -0x10) + lVar42 * 0x48);
    local_2d4 = *(undefined4 *)((longlong)puVar1 + 0x44);
    local_318 = (undefined1 (*) [16])*puVar1;
    pauStack_310 = (undefined1 (*) [16])puVar1[1];
    local_308 = puVar1[2];
    pauStack_300 = (undefined1 (*) [16])puVar1[3];
    local_2f8 = (undefined4)puVar1[4];
    uStack_2f4 = *(undefined4 *)((longlong)puVar1 + 0x24);
    uStack_2f0 = (undefined4)puVar1[5];
    uStack_2ec = *(undefined4 *)((longlong)puVar1 + 0x2c);
    local_2e8 = puVar1[6];
    uStack_2e0 = (undefined4)puVar1[7];
    uStack_2dc = *(undefined4 *)((longlong)puVar1 + 0x3c);
    local_328 = puVar1[7];
    local_2d8 = iVar50;
    if ((*(char *)(puVar1[5] + 0x10) == '\0') && (*(longlong *)local_318[1] == 1)) {
      pauStack_280 = (undefined1 (*) [16])CONCAT44(pauStack_280._4_4_,iVar43);
      if (uVar49 != 0xffffffff) {
        uVar39 = local_328;
        local_288 = pauVar35;
        uVar36 = FUN_140364570(&local_288,local_328,iVar50);
        uVar44 = (uint)uVar39;
        if (uVar44 == 0xffffffff) {
          uVar36 = 0;
        }
        bVar29 = uVar45 < uVar36;
        if (uVar36 == uVar45) {
          bVar29 = uVar49 < uVar44 && uVar44 != 0xffffffff;
        }
        if (bVar29) goto LAB_1402d92b4;
      }
      local_218 = local_2e8;
      local_268 = CONCAT44(uStack_2f4,local_2f8);
      uStack_260 = CONCAT44(uStack_2ec,uStack_2f0);
      local_238 = local_308;
      pauStack_230 = pauStack_300;
      local_248 = local_318;
      pauStack_240 = pauStack_310;
      local_258 = local_2e8;
      local_278 = local_308;
      pauStack_270 = pauStack_300;
      local_288 = local_318;
      pauStack_280 = pauStack_310;
      local_228 = local_268;
      uStack_220 = uStack_260;
      if (*(longlong *)(lVar51 + -8) != 0) goto LAB_1402d949f;
      goto LAB_1402d92e3;
    }
LAB_1402d92b4:
    FUN_1402aff11(&pauStack_300);
    FUN_1402c39e2(local_318,pauStack_310);
    lVar42 = *(longlong *)(lVar51 + -8);
    local_328 = uVar45;
  } while (lVar42 != 0);
  goto LAB_1402d92d8;
LAB_1402d9376:
  uVar34 = (ushort)(uVar49 - 1) & (ushort)uVar49;
  uVar49 = CONCAT22((short)(uVar49 - 1 >> 0x10),uVar34);
  if (uVar34 == 0) goto LAB_1402d9380;
  goto LAB_1402d9335;
LAB_1402d9495:
  if (iVar50 == -1) {
    if (*(longlong *)(param_2 + 0x38) == 0) {
      plVar40 = (longlong *)FUN_140361f10(0,0x88);
      if (plVar40 == (longlong *)0x0) {
        FUN_14046a644(8,0x88);
LAB_1402d9b11:
                    /* WARNING: Does not return */
        pcVar10 = (code *)invalidInstructionException();
        (*pcVar10)();
      }
      *plVar40 = 1;
      plVar40[1] = 1;
      *(undefined1 *)((longlong)plVar40 + 0x41) = 2;
      cVar33 = '\0';
      *(undefined1 *)(plVar40 + 9) = 0;
      plVar40[10] = 0;
      *(undefined1 *)(plVar40 + 0xc) = 0;
      plVar40[0xd] = 0;
      *(undefined1 *)(plVar40 + 0xf) = 0;
      *(undefined1 *)(plVar40 + 0x10) = 0;
      LOCK();
      lVar42 = *plVar40;
      *plVar40 = *plVar40 + 1;
      UNLOCK();
      if (*plVar40 == 0 || SCARRY8(lVar42,1) != *plVar40 < 0) goto LAB_1402d9b11;
      cVar3 = *param_2;
      if (cVar3 != '\0') {
        if (cVar3 == '\x01') {
          cVar33 = param_2[1];
        }
        else {
          pauVar35 = (undefined1 (*) [16])FUN_14003948f();
          puVar47 = *(undefined8 **)(param_2 + 8);
          cVar33 = (**(code **)*puVar47)(&local_248,puVar47 + 3,puVar47[1],puVar47[2]);
          *(ulonglong *)pauVar35[1] = local_238;
          *(undefined1 (**) [16])(pauVar35[1] + 8) = pauStack_230;
          *(undefined1 (**) [16])*pauVar35 = local_248;
          *(undefined1 (**) [16])(*pauVar35 + 8) = pauStack_240;
        }
      }
      local_318._0_2_ = CONCAT11(cVar33,cVar3);
      pauStack_310 = pauVar35;
      (*(code *)**(undefined8 **)(param_2 + 0x10))
                (&local_308,param_2 + 0x28,*(undefined8 *)(param_2 + 0x18),
                 *(undefined8 *)(param_2 + 0x20));
      uVar37 = FUN_1402c55fb(*(undefined8 *)(pauVar30[9] + 8),*(undefined8 *)pauVar30[10]);
      pauVar35 = pauStack_300;
      uVar39 = uVar37 >> 0x39;
      lVar42 = *(longlong *)(pauVar30[7] + 8);
      uVar45 = *(ulonglong *)pauVar30[8];
      bVar52 = (byte)(uVar37 >> 0x39);
      auVar53 = ZEXT216(CONCAT11(bVar52,bVar52));
      auVar53 = pshuflw(auVar53,auVar53,0);
      uVar4 = CONCAT44(uStack_2f4,local_2f8);
      lVar41 = 0;
      uVar36 = uVar37;
      while( true ) {
        uVar36 = uVar36 & uVar45;
        pcVar2 = (char *)(lVar42 + uVar36);
        cVar33 = *pcVar2;
        cVar3 = pcVar2[1];
        cVar15 = pcVar2[2];
        cVar16 = pcVar2[3];
        cVar17 = pcVar2[4];
        cVar18 = pcVar2[5];
        cVar19 = pcVar2[6];
        cVar20 = pcVar2[7];
        cVar21 = pcVar2[8];
        cVar22 = pcVar2[9];
        cVar23 = pcVar2[10];
        cVar24 = pcVar2[0xb];
        cVar25 = pcVar2[0xc];
        cVar26 = pcVar2[0xd];
        cVar27 = pcVar2[0xe];
        cVar28 = pcVar2[0xf];
        auVar57[0] = -(cVar33 == auVar53[0]);
        auVar57[1] = -(cVar3 == auVar53[1]);
        auVar57[2] = -(cVar15 == auVar53[2]);
        auVar57[3] = -(cVar16 == auVar53[3]);
        auVar57[4] = -(cVar17 == auVar53[4]);
        auVar57[5] = -(cVar18 == auVar53[5]);
        auVar57[6] = -(cVar19 == auVar53[6]);
        auVar57[7] = -(cVar20 == auVar53[7]);
        auVar57[8] = -(cVar21 == auVar53[0]);
        auVar57[9] = -(cVar22 == auVar53[1]);
        auVar57[10] = -(cVar23 == auVar53[2]);
        auVar57[0xb] = -(cVar24 == auVar53[3]);
        auVar57[0xc] = -(cVar25 == auVar53[4]);
        auVar57[0xd] = -(cVar26 == auVar53[5]);
        auVar57[0xe] = -(cVar27 == auVar53[6]);
        auVar57[0xf] = -(cVar28 == auVar53[7]);
        uVar34 = (ushort)(SUB161(auVar57 >> 7,0) & 1) | (ushort)(SUB161(auVar57 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar57 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar57 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar57 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar57 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar57 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar57 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar57 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar57 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar57 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar57 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar57 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar57 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar57 >> 0x77,0) & 1) << 0xe | (ushort)(auVar57[0xf] >> 7) << 0xf
        ;
        uVar49 = (uint)uVar34;
        if (uVar34 != 0) {
          local_2a0 = lVar41;
          local_298 = uVar45;
          local_290 = uVar39;
          do {
            uVar44 = 0;
            if (uVar49 != 0) {
              for (; (uVar49 >> uVar44 & 1) == 0; uVar44 = uVar44 + 1) {
              }
            }
            lVar41 = (uVar44 + uVar36 & local_298) * -0x50;
            cVar32 = FUN_14002ebaf(lVar42 + lVar41 + -0x50,&local_318);
            if (cVar32 != '\0') {
              pauVar46 = (undefined1 (*) [16])(lVar41 + lVar42);
              cVar32 = FUN_14002e811(*(undefined8 *)(pauVar46[-4] + 8),*(undefined8 *)pauVar46[-3],
                                     pauVar35,uVar4);
              if (cVar32 != '\0') {
                FUN_14002a189((ulonglong)local_318 & 0xff,pauStack_310);
                (**(code **)(local_308 + 0x20))(CONCAT44(uStack_2ec,uStack_2f0),pauVar35,uVar4);
                goto LAB_1402d98fc;
              }
            }
            uVar34 = (ushort)(uVar49 - 1) & (ushort)uVar49;
            uVar49 = CONCAT22((short)(uVar49 - 1 >> 0x10),uVar34);
            uVar45 = local_298;
            lVar41 = local_2a0;
            uVar39 = local_290;
          } while (uVar34 != 0);
        }
        auVar60[0] = -(cVar33 == -1);
        auVar60[1] = -(cVar3 == -1);
        auVar60[2] = -(cVar15 == -1);
        auVar60[3] = -(cVar16 == -1);
        auVar60[4] = -(cVar17 == -1);
        auVar60[5] = -(cVar18 == -1);
        auVar60[6] = -(cVar19 == -1);
        auVar60[7] = -(cVar20 == -1);
        auVar60[8] = -(cVar21 == -1);
        auVar60[9] = -(cVar22 == -1);
        auVar60[10] = -(cVar23 == -1);
        auVar60[0xb] = -(cVar24 == -1);
        auVar60[0xc] = -(cVar25 == -1);
        auVar60[0xd] = -(cVar26 == -1);
        auVar60[0xe] = -(cVar27 == -1);
        auVar60[0xf] = -(cVar28 == -1);
        if ((((((((((((((((SUB161(auVar60 >> 7,0) & 1) != 0 || (SUB161(auVar60 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar60 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar60 >> 0x1f,0) & 1) != 0) || (SUB161(auVar60 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar60 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar60 >> 0x37,0) & 1) != 0) || (SUB161(auVar60 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar60 >> 0x47,0) & 1) != 0) || (SUB161(auVar60 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar60 >> 0x57,0) & 1) != 0) || (SUB161(auVar60 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar60 >> 0x67,0) & 1) != 0) || (SUB161(auVar60 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar60 >> 0x77,0) & 1) != 0) || auVar60[0xf] < '\0') break;
        uVar36 = uVar36 + lVar41 + 0x10;
        lVar41 = lVar41 + 0x10;
      }
      if (*(longlong *)(pauVar30[8] + 8) == 0) {
        FUN_14047ac5a(pauVar30[7] + 8,pauVar30[9] + 8);
      }
      uStack_2bc = (undefined3)((ulonglong)local_318 >> 0x28);
      pauStack_200 = (undefined1 (*) [16])CONCAT44(uStack_2f4,local_2f8);
      local_208 = pauStack_300;
      local_1f8 = CONCAT44(uStack_2ec,uStack_2f0);
      pauVar46 = pauStack_310;
      local_2c0 = local_318._1_4_;
      if ((char)local_318 != -1) {
        uStack_2b4 = uStack_2bc;
        local_248 = pauStack_300;
        pauVar35 = *(undefined1 (**) [16])(pauVar30[7] + 8);
        uVar45 = *(ulonglong *)pauVar30[8];
        uVar37 = uVar37 & uVar45;
        auVar53 = *(undefined1 (*) [16])(*pauVar35 + uVar37);
        uVar34 = (ushort)(SUB161(auVar53 >> 7,0) & 1) | (ushort)(SUB161(auVar53 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar53 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(byte)(auVar53[0xf] >> 7) << 0xf;
        uVar49 = (uint)uVar34;
        if (uVar34 == 0) {
          lVar42 = 0x10;
          do {
            uVar37 = uVar37 + lVar42 & uVar45;
            auVar53 = *(undefined1 (*) [16])(*pauVar35 + uVar37);
            lVar42 = lVar42 + 0x10;
            uVar49 = (uint)(ushort)((ushort)(SUB161(auVar53 >> 7,0) & 1) |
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
          } while (uVar49 == 0);
        }
        uVar44 = 0;
        if (uVar49 != 0) {
          for (; (uVar49 >> uVar44 & 1) == 0; uVar44 = uVar44 + 1) {
          }
        }
        uVar36 = uVar44 + uVar37 & uVar45;
        bVar52 = (*pauVar35)[uVar36];
        if (-1 < (char)bVar52) {
          auVar53 = *pauVar35;
          uVar34 = (ushort)(SUB161(auVar53 >> 7,0) & 1) |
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
                   (ushort)(byte)(auVar53[0xf] >> 7) << 0xf;
          uVar49 = 0;
          if (uVar34 != 0) {
            for (; (uVar34 >> uVar49 & 1) == 0; uVar49 = uVar49 + 1) {
            }
          }
          uVar36 = (ulonglong)uVar49;
          bVar52 = (*pauVar35)[uVar36];
        }
        (*pauVar35)[uVar36] = (char)uVar39;
        pauVar35[1][uVar36 - 0x10 & uVar45] = (char)uVar39;
        *(ulonglong *)(pauVar30[8] + 8) = *(longlong *)(pauVar30[8] + 8) - (ulonglong)(bVar52 & 1);
        pauVar46 = pauVar35 + uVar36 * -5;
        pauVar35[uVar36 * -5 + -5][0] = (char)local_318;
        *(undefined4 *)(pauVar35[uVar36 * -5 + -5] + 1) = local_318._1_4_;
        *(int *)(pauVar35[uVar36 * -5 + -5] + 4) = (int)((ulonglong)local_318 >> 0x20);
        *(undefined1 (**) [16])(pauVar35[uVar36 * -5 + -5] + 8) = pauStack_310;
        *(ulonglong *)pauVar35[uVar36 * -5 + -4] = local_308;
        *(undefined1 (**) [16])(pauVar35[uVar36 * -5 + -4] + 8) = pauStack_300;
        *(undefined1 (**) [16])((longlong)(pauVar35[uVar36 * -5 + -4] + 8) + 8) = pauStack_200;
        *(ulonglong *)(pauVar35[uVar36 * -5 + -3] + 8) = local_1f8;
        *(undefined8 *)pauVar35[uVar36 * -5 + -2] = 0;
        *(undefined8 *)(pauVar35[uVar36 * -5 + -2] + 8) = 8;
        pauVar35[uVar36 * -5 + -1] = (undefined1  [16])0x0;
        *(longlong *)pauVar30[9] = *(longlong *)pauVar30[9] + 1;
        local_2b8 = local_318._1_4_;
        pauStack_240 = pauStack_200;
        local_238 = local_1f8;
      }
LAB_1402d98fc:
      uVar4 = local_2b0;
      uVar45 = *(ulonglong *)pauVar46[-2];
      uVar39 = *(ulonglong *)(pauVar46[-1] + 8);
      if (uVar39 == uVar45) {
        FUN_1402da11e(pauVar46 + -2);
        uVar45 = *(ulonglong *)pauVar46[-2];
        uVar39 = *(ulonglong *)(pauVar46[-1] + 8);
      }
      *(ulonglong *)(pauVar46[-1] + 8) = uVar39 + 1;
      uVar39 = uVar39 + *(longlong *)pauVar46[-1];
      uVar36 = 0;
      if (uVar45 <= uVar39) {
        uVar36 = uVar45;
      }
      *(longlong **)(*(longlong *)(pauVar46[-2] + 8) + (uVar39 - uVar36) * 8) = plVar40;
      FUN_1402d9fe8(&local_318,plVar40 + 2,uVar4);
      if ((local_2e8._1_1_ != '\x02') && (local_2e8._1_1_ != -1)) {
        FUN_1402aff11(&pauStack_300);
        FUN_1402c39e2(local_318,pauStack_310);
LAB_1402d9b85:
        FUN_14046c120("assertion failed: Pin::new(&mut rx).poll(cx).is_pending()",0x39,
                      &PTR_s____cargo_registry_src_index_crat_14054b200);
                    /* WARNING: Does not return */
        pcVar10 = (code *)invalidInstructionException();
        (*pcVar10)();
      }
      if (local_2e8._1_1_ != -1) goto LAB_1402d9b85;
      if (*(longlong *)(param_2 + 0x38) != 0) {
        FUN_1402da0a6();
      }
      *(longlong **)(param_2 + 0x38) = plVar40;
    }
    FUN_1400246e3(pauVar30,uVar31 & 0xff);
  }
  else {
LAB_1402d949f:
    local_108 = local_258;
    local_118 = (undefined4)local_268;
    uStack_114 = local_268._4_4_;
    uStack_110 = (undefined4)uStack_260;
    uStack_10c = uStack_260._4_4_;
    local_128 = local_278;
    pauStack_120 = pauStack_270;
    local_138 = local_288;
    pauStack_130 = pauStack_280;
    local_100 = local_328;
    local_f8 = iVar50;
    FUN_1400246e3(pauVar30,uVar31 & 0xff);
    FUN_1402d9ef2(&local_1b0,param_2 + 0x30,param_2,&local_138);
    if (local_140 != '\x02') {
      puVar47 = &local_1b0;
      for (lVar42 = 0xf; lVar42 != 0; lVar42 = lVar42 + -1) {
        *local_2a8 = *puVar47;
        puVar47 = puVar47 + 1;
        local_2a8 = local_2a8 + 1;
      }
      return;
    }
  }
LAB_1402d999b:
  param_1 = local_2a8;
  if (*(longlong *)(param_2 + 0x30) != 0) {
LAB_1402d99a1:
    *(undefined1 *)(param_1 + 0xe) = 0xff;
    return;
  }
  *(undefined1 *)local_2a8 = 0;
LAB_1402d99ae:
  *(undefined1 *)(local_2a8 + 0xe) = 2;
  return;
}


