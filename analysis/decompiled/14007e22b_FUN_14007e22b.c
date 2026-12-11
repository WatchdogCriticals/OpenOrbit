// FUN_14007e22b @ 14007e22b size=1955

void FUN_14007e22b(longlong *param_1,undefined8 param_2,longlong param_3,undefined8 *param_4)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  uint uVar7;
  code *pcVar8;
  ushort uVar9;
  int iVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  longlong lVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  undefined1 uVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  uint uVar24;
  ushort uVar25;
  ulonglong uVar26;
  longlong *plVar27;
  longlong lVar28;
  longlong lVar29;
  bool bVar30;
  byte bVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 unaff_XMM6_Ba;
  char cVar36;
  undefined1 unaff_XMM6_Bb;
  char cVar37;
  undefined1 unaff_XMM6_Bc;
  char cVar38;
  undefined1 unaff_XMM6_Bd;
  char cVar39;
  undefined1 unaff_XMM6_Be;
  char cVar40;
  undefined1 unaff_XMM6_Bf;
  char cVar41;
  undefined1 unaff_XMM6_Bg;
  char cVar42;
  undefined1 unaff_XMM6_Bh;
  char cVar43;
  undefined1 unaff_XMM6_Bi;
  char cVar44;
  undefined1 unaff_XMM6_Bj;
  char cVar45;
  undefined1 unaff_XMM6_Bk;
  char cVar46;
  undefined1 unaff_XMM6_Bl;
  char cVar47;
  undefined1 unaff_XMM6_Bm;
  char cVar48;
  undefined1 unaff_XMM6_Bn;
  char cVar49;
  undefined1 unaff_XMM6_Bo;
  char cVar50;
  undefined1 unaff_XMM6_Bp;
  char cVar51;
  longlong local_1a0;
  longlong local_198;
  longlong local_168;
  longlong local_160;
  longlong local_158;
  ulonglong local_150;
  longlong local_148;
  ulonglong local_140;
  longlong local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  int local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined4 local_e4;
  undefined8 local_68;
  undefined1 local_60;
  
  lVar28 = 0;
  local_168 = 0;
  local_160 = 4;
  local_158 = 0;
  uVar19 = *param_4;
  plVar5 = (longlong *)param_4[1];
  plVar6 = plVar5 + param_4[2] * 3;
  if (param_4[2] == 0) {
    plVar27 = plVar5;
  }
  else {
    lVar21 = 4;
    lVar28 = 0;
    lVar22 = 0;
    plVar11 = plVar5;
    do {
      plVar27 = plVar11 + 3;
      lVar15 = *plVar11;
      if (lVar15 == -1) goto LAB_14007e358;
      lVar29 = plVar11[1];
      FUN_14007e9ce(&local_118,lVar29,plVar11[2]);
      uVar14 = uStack_108;
      lVar1 = CONCAT44(uStack_10c,uStack_110);
      if (CONCAT44(uStack_114,local_118) != -1) {
        *(undefined4 *)((longlong)param_1 + 0x34) = local_e4;
        *(undefined8 *)((longlong)param_1 + 0x24) = local_f4;
        *(undefined8 *)((longlong)param_1 + 0x2c) = uStack_ec;
        *(ulonglong *)((longlong)param_1 + 0x14) = CONCAT44(uStack_100,uStack_104);
        *(ulonglong *)((longlong)param_1 + 0x1c) = CONCAT44(uStack_f8,uStack_fc);
        *(undefined4 *)(param_1 + 2) = uStack_108;
        param_1[1] = lVar1;
        *param_1 = CONCAT44(uStack_114,local_118);
        FUN_1400011d8(lVar15,lVar29,1,1);
        FUN_14030c7ac(plVar27,((ulonglong)((longlong)plVar6 - (longlong)plVar27) >> 3) *
                              -0x5555555555555555);
        FUN_1400011d8(uVar19,plVar5,8,0x18);
        FUN_1400011d8(local_168,lVar21,4,0xc);
        goto LAB_14007e6df;
      }
      if (lVar28 == local_168) {
        FUN_14007ea6a(&local_168);
        lVar21 = local_160;
      }
      *(undefined4 *)(lVar21 + 8 + lVar22 * 2) = uVar14;
      *(longlong *)(lVar21 + lVar22 * 2) = lVar1;
      lVar28 = lVar28 + 1;
      local_158 = lVar28;
      FUN_1400011d8(lVar15,lVar29,1,1);
      lVar22 = lVar22 + 6;
      plVar11 = plVar27;
    } while (plVar27 != plVar6);
    plVar27 = plVar6;
LAB_14007e358:
  }
  lVar22 = local_160;
  lVar21 = local_168;
  FUN_14030c7ac(plVar27,((ulonglong)((longlong)plVar6 - (longlong)plVar27) >> 3) *
                        -0x5555555555555555);
  FUN_1400011d8(uVar19,plVar5,8,0x18);
  local_150 = 0;
  local_148 = 4;
  local_140 = 0;
  if (lVar28 == 0) {
    lVar28 = 4;
    FUN_1400011d8(lVar21,lVar22,4,0xc);
    bVar30 = true;
    uVar23 = 0;
    local_1a0 = 0;
    local_198 = 4;
LAB_14007e4fb:
    uVar18 = 0;
  }
  else {
    lVar15 = 4;
    lVar29 = 0;
    do {
      uVar23 = local_140;
      cVar36 = *(char *)(lVar22 + 8 + lVar29);
      if (cVar36 == -1) break;
      lVar1 = lVar29 + lVar22;
      uVar19 = *(undefined8 *)(lVar22 + lVar29);
      uVar3 = *(undefined1 *)(lVar1 + 0xb);
      uVar4 = *(undefined2 *)(lVar1 + 9);
      if (local_140 == local_150) {
        FUN_14007ea6a(&local_150);
        lVar15 = local_148;
      }
      *(undefined8 *)(lVar15 + lVar29) = uVar19;
      *(char *)(lVar15 + 8 + lVar29) = cVar36;
      *(undefined2 *)(lVar15 + 9 + lVar29) = uVar4;
      *(undefined1 *)(lVar15 + 0xb + lVar29) = uVar3;
      local_140 = uVar23 + 1;
      lVar29 = lVar29 + 0xc;
    } while (lVar1 + 0xc != lVar28 * 0xc + lVar22);
    uVar18 = local_140;
    local_198 = local_148;
    lVar28 = 4;
    FUN_1400011d8(lVar21,lVar22,4,0xc);
    local_1a0 = uVar18 * 0xc;
    if (0xaaaaaaaaaaaaaaa < uVar18) {
      uVar19 = 0;
LAB_14007e4ba:
      FUN_14046a627(uVar19,local_1a0);
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
    if (local_1a0 == 0) {
      uVar23 = 0;
    }
    else {
      lVar28 = FUN_140361f10(0,local_1a0);
      uVar23 = uVar18;
      if (lVar28 == 0) {
        uVar19 = 4;
        goto LAB_14007e4ba;
      }
    }
    bVar30 = uVar18 == 0;
    if (bVar30) goto LAB_14007e4fb;
    FUN_140469a10(lVar28,local_198,local_1a0);
  }
  FUN_14010341b(&local_118);
  uVar19 = CONCAT44(uStack_114,local_118);
  uVar12 = CONCAT44(uStack_104,uStack_108);
  uVar13 = CONCAT44(uStack_fc,uStack_100);
  plVar6 = *(longlong **)(param_3 + 0x98);
  LOCK();
  lVar21 = *plVar6;
  *plVar6 = *plVar6 + 1;
  UNLOCK();
  if (*plVar6 == 0 || SCARRY8(lVar21,1) != *plVar6 < 0) {
LAB_14007e9cc:
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  puVar16 = (undefined8 *)FUN_140361f10(0,0x30);
  if (puVar16 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x30);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  *puVar16 = uVar19;
  puVar16[1] = CONCAT44(uStack_10c,uStack_110);
  puVar16[2] = uVar23;
  puVar16[3] = lVar28;
  puVar16[4] = uVar18;
  puVar16[5] = plVar6;
  uStack_110 = SUB84(puVar16,0);
  uStack_10c = (undefined4)((ulonglong)puVar16 >> 0x20);
  uStack_108 = 0x404f1a78;
  uStack_104 = 1;
  local_118 = CONCAT31(local_118._1_3_,0x1d);
  FUN_1403b46cb(&local_138,param_3);
  if ((int)local_138 == -1) {
    FUN_14007eaa0(&local_118,uVar12,uVar13);
    iVar10 = local_118;
    if (local_118 == -2) {
      lVar28 = -0x7fffffffffffffd6;
      goto LAB_14007e6b0;
    }
    local_138 = CONCAT44(uStack_110,uStack_114);
    local_128 = uStack_104;
    uStack_130 = uStack_10c;
    uStack_12c = uStack_108;
    FUN_14007f598(uVar12,uVar13);
    if (iVar10 == -1) {
      FUN_140193de0(&local_118,*(longlong *)(param_3 + 0xa0) + 0x10);
      uVar23 = local_150;
      uVar3 = (undefined1)uStack_108;
      if (local_118 == 1) {
        local_68 = CONCAT44(uStack_10c,uStack_110);
        local_60 = (undefined1)uStack_108;
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_68,
                      &PTR_LAB_14053ea28,&PTR_s____cargo_registry_src_index_crat_1404e5808);
        goto LAB_14007e9cc;
      }
      lVar28 = CONCAT44(uStack_10c,uStack_110);
      if (!bVar30) {
        iVar10 = -(uint)(CONCAT13(unaff_XMM6_Bd,
                                  CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))) ==
                        CONCAT13(unaff_XMM6_Bd,
                                 CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))));
        cVar36 = (char)iVar10;
        cVar37 = (char)((uint)iVar10 >> 8);
        cVar38 = (char)((uint)iVar10 >> 0x10);
        cVar39 = (char)((uint)iVar10 >> 0x18);
        iVar10 = -(uint)(CONCAT13(unaff_XMM6_Bh,
                                  CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))) ==
                        CONCAT13(unaff_XMM6_Bh,
                                 CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))));
        cVar40 = (char)iVar10;
        cVar41 = (char)((uint)iVar10 >> 8);
        cVar42 = (char)((uint)iVar10 >> 0x10);
        cVar43 = (char)((uint)iVar10 >> 0x18);
        iVar10 = -(uint)(CONCAT13(unaff_XMM6_Bl,
                                  CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))) ==
                        CONCAT13(unaff_XMM6_Bl,
                                 CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))));
        cVar44 = (char)iVar10;
        cVar45 = (char)((uint)iVar10 >> 8);
        cVar46 = (char)((uint)iVar10 >> 0x10);
        cVar47 = (char)((uint)iVar10 >> 0x18);
        iVar10 = -(uint)(CONCAT13(unaff_XMM6_Bp,
                                  CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))) ==
                        CONCAT13(unaff_XMM6_Bp,
                                 CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))));
        cVar48 = (char)iVar10;
        cVar49 = (char)((uint)iVar10 >> 8);
        cVar50 = (char)((uint)iVar10 >> 0x10);
        cVar51 = (char)((uint)iVar10 >> 0x18);
        lVar21 = local_198;
LAB_14007e818:
        if (*(char *)(lVar21 + 8) != -1) {
          iVar10 = *(int *)(lVar21 + 4);
          lVar21 = lVar21 + 0xc;
          uVar17 = FUN_140058e8c(*(undefined8 *)(lVar28 + 0x28),*(undefined8 *)(lVar28 + 0x30),
                                 iVar10);
          lVar22 = *(longlong *)(lVar28 + 8);
          uVar18 = *(ulonglong *)(lVar28 + 0x10);
          bVar31 = (byte)(uVar17 >> 0x39);
          auVar32 = ZEXT216(CONCAT11(bVar31,bVar31));
          auVar32 = pshuflw(auVar32,auVar32,0);
          lVar15 = 0;
          do {
            uVar17 = uVar17 & uVar18;
            auVar33 = *(undefined1 (*) [16])(lVar22 + uVar17);
            auVar35[0] = -(auVar33[0] == auVar32[0]);
            auVar35[1] = -(auVar33[1] == auVar32[1]);
            auVar35[2] = -(auVar33[2] == auVar32[2]);
            auVar35[3] = -(auVar33[3] == auVar32[3]);
            auVar35[4] = -(auVar33[4] == auVar32[4]);
            auVar35[5] = -(auVar33[5] == auVar32[5]);
            auVar35[6] = -(auVar33[6] == auVar32[6]);
            auVar35[7] = -(auVar33[7] == auVar32[7]);
            auVar35[8] = -(auVar33[8] == auVar32[0]);
            auVar35[9] = -(auVar33[9] == auVar32[1]);
            auVar35[10] = -(auVar33[10] == auVar32[2]);
            auVar35[0xb] = -(auVar33[0xb] == auVar32[3]);
            auVar35[0xc] = -(auVar33[0xc] == auVar32[4]);
            auVar35[0xd] = -(auVar33[0xd] == auVar32[5]);
            auVar35[0xe] = -(auVar33[0xe] == auVar32[6]);
            auVar35[0xf] = -(auVar33[0xf] == auVar32[7]);
            uVar25 = (ushort)(SUB161(auVar35 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar35 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar35 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar35 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar35 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar35 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar35 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar35 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar35 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar35 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar35 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar35 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar35 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe |
                     (ushort)(auVar35[0xf] >> 7) << 0xf;
            uVar24 = (uint)uVar25;
            if (uVar25 != 0) {
LAB_14007e878:
              uVar7 = 0;
              if (uVar24 != 0) {
                for (; (uVar24 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
                }
              }
              uVar26 = uVar7 + uVar17 & uVar18;
              lVar29 = lVar22 + uVar26 * -0x20;
              if (*(int *)(lVar29 + -0x20) != iVar10) goto code_r0x00014007e895;
              uVar18 = uVar26 - 0x10 & uVar18;
              pcVar2 = (char *)(lVar22 + uVar18);
              auVar32[0] = -(*pcVar2 == cVar36);
              auVar32[1] = -(pcVar2[1] == cVar37);
              auVar32[2] = -(pcVar2[2] == cVar38);
              auVar32[3] = -(pcVar2[3] == cVar39);
              auVar32[4] = -(pcVar2[4] == cVar40);
              auVar32[5] = -(pcVar2[5] == cVar41);
              auVar32[6] = -(pcVar2[6] == cVar42);
              auVar32[7] = -(pcVar2[7] == cVar43);
              auVar32[8] = -(pcVar2[8] == cVar44);
              auVar32[9] = -(pcVar2[9] == cVar45);
              auVar32[10] = -(pcVar2[10] == cVar46);
              auVar32[0xb] = -(pcVar2[0xb] == cVar47);
              auVar32[0xc] = -(pcVar2[0xc] == cVar48);
              auVar32[0xd] = -(pcVar2[0xd] == cVar49);
              auVar32[0xe] = -(pcVar2[0xe] == cVar50);
              auVar32[0xf] = -(pcVar2[0xf] == cVar51);
              uVar9 = (ushort)(SUB161(auVar32 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar32[0xf] >> 7) << 0xf;
              pcVar2 = (char *)(lVar22 + uVar26);
              auVar33[0] = -(*pcVar2 == cVar36);
              auVar33[1] = -(pcVar2[1] == cVar37);
              auVar33[2] = -(pcVar2[2] == cVar38);
              auVar33[3] = -(pcVar2[3] == cVar39);
              auVar33[4] = -(pcVar2[4] == cVar40);
              auVar33[5] = -(pcVar2[5] == cVar41);
              auVar33[6] = -(pcVar2[6] == cVar42);
              auVar33[7] = -(pcVar2[7] == cVar43);
              auVar33[8] = -(pcVar2[8] == cVar44);
              auVar33[9] = -(pcVar2[9] == cVar45);
              auVar33[10] = -(pcVar2[10] == cVar46);
              auVar33[0xb] = -(pcVar2[0xb] == cVar47);
              auVar33[0xc] = -(pcVar2[0xc] == cVar48);
              auVar33[0xd] = -(pcVar2[0xd] == cVar49);
              auVar33[0xe] = -(pcVar2[0xe] == cVar50);
              auVar33[0xf] = -(pcVar2[0xf] == cVar51);
              uVar25 = 0xf;
              if (uVar9 != 0) {
                for (; uVar9 >> uVar25 == 0; uVar25 = uVar25 - 1) {
                }
              }
              uVar24 = (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                               (ushort)(auVar33[0xf] >> 7) << 0xf) | 0x10000;
              iVar10 = 0;
              if (uVar24 != 0) {
                for (; (uVar24 >> iVar10 & 1) == 0; iVar10 = iVar10 + 1) {
                }
              }
              uVar20 = 0x80;
              if ((ushort)((short)iVar10 + (uVar25 ^ 0xf)) < 0x10) {
                *(longlong *)(lVar28 + 0x18) = *(longlong *)(lVar28 + 0x18) + 1;
                uVar20 = 0xff;
              }
              *(undefined1 *)(lVar22 + uVar26) = uVar20;
              *(undefined1 *)(lVar22 + 0x10 + uVar18) = uVar20;
              *(longlong *)(lVar28 + 0x20) = *(longlong *)(lVar28 + 0x20) + -1;
              if ((*(char *)(lVar29 + -8) != -1) &&
                 (plVar6 = *(longlong **)(lVar29 + -0x18), plVar6 != (longlong *)0x0)) {
                LOCK();
                *plVar6 = *plVar6 + -1;
                UNLOCK();
                if (*plVar6 == 0) {
                  FUN_14007f91f(plVar6);
                }
              }
              goto LAB_14007e93c;
            }
LAB_14007e8a2:
            auVar34[0] = -(auVar33[0] == cVar36);
            auVar34[1] = -(auVar33[1] == cVar37);
            auVar34[2] = -(auVar33[2] == cVar38);
            auVar34[3] = -(auVar33[3] == cVar39);
            auVar34[4] = -(auVar33[4] == cVar40);
            auVar34[5] = -(auVar33[5] == cVar41);
            auVar34[6] = -(auVar33[6] == cVar42);
            auVar34[7] = -(auVar33[7] == cVar43);
            auVar34[8] = -(auVar33[8] == cVar44);
            auVar34[9] = -(auVar33[9] == cVar45);
            auVar34[10] = -(auVar33[10] == cVar46);
            auVar34[0xb] = -(auVar33[0xb] == cVar47);
            auVar34[0xc] = -(auVar33[0xc] == cVar48);
            auVar34[0xd] = -(auVar33[0xd] == cVar49);
            auVar34[0xe] = -(auVar33[0xe] == cVar50);
            auVar34[0xf] = -(auVar33[0xf] == cVar51);
            if ((((((((((((((((SUB161(auVar34 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar34 >> 0xf,0) & 1) != 0) ||
                            (SUB161(auVar34 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar34 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar34 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar34 >> 0x2f,0) & 1) != 0) ||
                        (SUB161(auVar34 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar34 >> 0x3f,0) & 1) != 0) || (SUB161(auVar34 >> 0x47,0) & 1) != 0
                      ) || (SUB161(auVar34 >> 0x4f,0) & 1) != 0) ||
                    (SUB161(auVar34 >> 0x57,0) & 1) != 0) || (SUB161(auVar34 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar34 >> 0x67,0) & 1) != 0) || (SUB161(auVar34 >> 0x6f,0) & 1) != 0)
                || (SUB161(auVar34 >> 0x77,0) & 1) != 0) || auVar34[0xf] < '\0') goto LAB_14007e93c;
            uVar17 = uVar17 + lVar15 + 0x10;
            lVar15 = lVar15 + 0x10;
          } while( true );
        }
      }
LAB_14007e945:
      FUN_1400011d8(uVar23,local_198,4,0xc);
      *param_1 = -1;
      FUN_1400246e3(lVar28,uVar3);
      goto LAB_14007e6df;
    }
    uStack_104 = local_128;
    uStack_114 = (undefined4)local_138;
    uStack_110 = (undefined4)((ulonglong)local_138 >> 0x20);
    uStack_10c = uStack_130;
    uStack_108 = uStack_12c;
    local_118 = iVar10;
    FUN_1403c1fac(param_1);
  }
  else {
    param_1[3] = CONCAT44(uStack_124,local_128);
    param_1[1] = local_138;
    param_1[2] = CONCAT44(uStack_12c,uStack_130);
    lVar28 = -0x8000000000000000;
LAB_14007e6b0:
    *param_1 = lVar28;
    FUN_14007f598(uVar12,uVar13);
  }
  FUN_1400011d8(local_150,local_198,4,0xc);
LAB_14007e6df:
  FUN_14007ea27(param_2);
  return;
code_r0x00014007e895:
  uVar25 = (ushort)(uVar24 - 1) & (ushort)uVar24;
  uVar24 = CONCAT22((short)(uVar24 - 1 >> 0x10),uVar25);
  if (uVar25 == 0) goto LAB_14007e8a2;
  goto LAB_14007e878;
LAB_14007e93c:
  if (lVar21 == local_1a0 + local_198) goto LAB_14007e945;
  goto LAB_14007e818;
}


