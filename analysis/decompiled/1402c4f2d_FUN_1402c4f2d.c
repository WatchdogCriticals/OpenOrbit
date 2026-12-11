// FUN_1402c4f2d @ 1402c4f2d size=1625

undefined8 FUN_1402c4f2d(longlong *param_1,longlong *param_2)

{
  char *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  code *pcVar5;
  ushort uVar6;
  bool bVar7;
  char cVar8;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined1 uVar14;
  undefined *puVar15;
  longlong lVar16;
  undefined4 uVar17;
  int iVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined1 (*pauVar22) [16];
  longlong *plVar23;
  longlong lVar24;
  longlong *plVar25;
  undefined1 uVar26;
  undefined **ppuVar27;
  uint uVar28;
  longlong lVar29;
  undefined1 (*pauVar30) [16];
  ushort uVar31;
  uint uVar32;
  longlong *plVar33;
  ulonglong uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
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
  undefined8 local_80;
  int local_78;
  char local_70 [8];
  longlong local_68;
  undefined1 local_60;
  
  if ((char)param_1[0x11] == '\0') {
    *param_1 = param_1[0xb];
    param_1[1] = param_1[0xc];
    *(int *)(param_1 + 4) = (int)param_1[0xf];
    *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)((longlong)param_1 + 0x7c);
    *(int *)(param_1 + 5) = (int)param_1[0x10];
    *(undefined4 *)((longlong)param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x84);
    *(int *)(param_1 + 2) = (int)param_1[0xd];
    *(undefined4 *)((longlong)param_1 + 0x14) = *(undefined4 *)((longlong)param_1 + 0x6c);
    *(int *)(param_1 + 3) = (int)param_1[0xe];
    *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)((longlong)param_1 + 0x74);
    lVar24 = param_1[1];
    uVar12 = (**(code **)(lVar24 + 0x28))
                       ((*(longlong *)(lVar24 + 0x10) - 1U & 0xfffffffffffffff0) + *param_1 + 0x10);
    uVar17 = (undefined4)lVar24;
    ppuVar27 = &PTR_s____cargo_registry_src_index_crat_140549098;
    lVar9 = FUN_14037cae0(uVar12);
    lVar24 = param_1[1];
    lVar24 = (**(code **)(lVar24 + 0x20))
                       (*param_1 + (*(longlong *)(lVar24 + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                        lVar9,uVar17,lVar24,ppuVar27);
    param_1[6] = lVar24;
    param_1[7] = lVar9;
    param_1[10] = param_1[3];
    goto LAB_1402c5027;
  }
  if ((char)param_1[0x11] != '\x03') {
    FUN_14046c400(&PTR_s____cargo_registry_src_index_crat_1405490b0);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  plVar10 = (longlong *)param_1[8];
  if (plVar10 == (longlong *)0x0) {
    puVar15 = &DAT_14054c6a8;
    ppuVar27 = &PTR_s____cargo_registry_src_index_crat_14054c6c0;
LAB_1402c557a:
    FUN_14046c280(puVar15,0x18,ppuVar27);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
LAB_1402c5037:
  lVar24 = *plVar10;
  if (*(char *)(lVar24 + 0x40) == '\0') {
    puVar19 = *(undefined8 **)*param_2;
    lVar9 = (*(code *)*puVar19)(((undefined8 *)*param_2)[1]);
    LOCK();
    cVar8 = *(char *)(lVar24 + 0x20);
    *(char *)(lVar24 + 0x20) = '\x01';
    UNLOCK();
    if (cVar8 == '\0') {
      if (*(longlong *)(lVar24 + 0x10) != 0) {
        (**(code **)(*(longlong *)(lVar24 + 0x10) + 0x18))(*(undefined8 *)(lVar24 + 0x18));
      }
      *(longlong *)(lVar24 + 0x10) = lVar9;
      *(undefined8 **)(lVar24 + 0x18) = puVar19;
      LOCK();
      *(undefined1 *)(lVar24 + 0x20) = 0;
      UNLOCK();
      if (*(char *)(lVar24 + 0x40) == '\0') {
        cVar8 = (**(code **)(((undefined8 *)param_1[9])[1] + 0x18))
                          (*(undefined8 *)param_1[9],param_2);
        if (cVar8 != '\0') {
          uVar14 = 3;
          uVar12 = 1;
          goto LAB_1402c5511;
        }
        param_1[8] = 0;
        if ((param_1[2] == 0) || (plVar10 = (longlong *)FUN_1402c44b6(), plVar10 == (longlong *)0x0)
           ) goto LAB_1402c5406;
        iVar18 = (int)plVar10 + 0x10;
        FUN_140193de0(local_70);
        uVar14 = local_60;
        lVar9 = local_68;
        uVar21 = CONCAT71((int7)((ulonglong)lVar24 >> 8),local_60);
        if (local_70[0] != '\0') goto LAB_1402c53ee;
        uVar2 = *(uint *)(local_68 + 0xd0);
        if (uVar2 != 0xffffffff) {
          uVar3 = *(ulonglong *)(local_68 + 200);
          if (*(longlong *)(local_68 + 8) == 0) {
            local_80 = FUN_1403646e0();
          }
          else {
            lVar24 = *(longlong *)(local_68 + 0x10);
            local_80 = (**(code **)(lVar24 + 0x28))
                                 ((*(longlong *)(lVar24 + 0x10) - 1U & 0xfffffffffffffff0) +
                                  *(longlong *)(local_68 + 8) + 0x10);
            iVar18 = (int)lVar24;
          }
          lVar24 = *(longlong *)(lVar9 + 0x60);
          local_78 = iVar18;
          if (lVar24 != 0) {
            pauVar30 = *(undefined1 (**) [16])(lVar9 + 0x48);
            auVar35 = *pauVar30;
            uVar32 = ~(uint)(ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) |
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
                                    (ushort)(byte)(auVar35[0xf] >> 7) << 0xf);
            pauVar22 = pauVar30 + 1;
            iVar18 = -(uint)(CONCAT13(unaff_XMM6_Bd,
                                      CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba)))
                            == CONCAT13(unaff_XMM6_Bd,
                                        CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba)
                                                )));
            unaff_XMM6_Ba = (char)iVar18;
            unaff_XMM6_Bb = (char)((uint)iVar18 >> 8);
            unaff_XMM6_Bc = (char)((uint)iVar18 >> 0x10);
            unaff_XMM6_Bd = (char)((uint)iVar18 >> 0x18);
            iVar18 = -(uint)(CONCAT13(unaff_XMM6_Bh,
                                      CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be)))
                            == CONCAT13(unaff_XMM6_Bh,
                                        CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be)
                                                )));
            unaff_XMM6_Be = (char)iVar18;
            unaff_XMM6_Bf = (char)((uint)iVar18 >> 8);
            unaff_XMM6_Bg = (char)((uint)iVar18 >> 0x10);
            unaff_XMM6_Bh = (char)((uint)iVar18 >> 0x18);
            iVar18 = -(uint)(CONCAT13(unaff_XMM6_Bl,
                                      CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi)))
                            == CONCAT13(unaff_XMM6_Bl,
                                        CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi)
                                                )));
            unaff_XMM6_Bi = (char)iVar18;
            unaff_XMM6_Bj = (char)((uint)iVar18 >> 8);
            unaff_XMM6_Bk = (char)((uint)iVar18 >> 0x10);
            unaff_XMM6_Bl = (char)((uint)iVar18 >> 0x18);
            iVar18 = -(uint)(CONCAT13(unaff_XMM6_Bp,
                                      CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm)))
                            == CONCAT13(unaff_XMM6_Bp,
                                        CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm)
                                                )));
            unaff_XMM6_Bm = (char)iVar18;
            unaff_XMM6_Bn = (char)((uint)iVar18 >> 8);
            unaff_XMM6_Bo = (char)((uint)iVar18 >> 0x10);
            unaff_XMM6_Bp = (char)((uint)iVar18 >> 0x18);
LAB_1402c5181:
            uVar31 = (ushort)uVar32;
            while (uVar31 == 0) {
              auVar35 = *pauVar22;
              pauVar30 = pauVar30 + -0x48;
              pauVar22 = pauVar22 + 1;
              uVar31 = ((ushort)(SUB161(auVar35 >> 7,0) & 1) |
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
                       (ushort)(byte)(auVar35[0xf] >> 7) << 0xf) ^ 0xffff;
              uVar32 = (uint)uVar31;
            }
            uVar28 = 0;
            if (uVar32 != 0) {
              for (; (uVar32 >> uVar28 & 1) == 0; uVar28 = uVar28 + 1) {
              }
            }
            lVar13 = (longlong)pauVar30 + (ulonglong)uVar28 * -0x48;
            uVar20 = *(ulonglong *)(lVar13 + -8);
            if (uVar20 != 0) {
              plVar4 = *(longlong **)(lVar13 + -0x10);
              uVar21 = uVar20 - 1;
              uVar34 = 0;
              plVar23 = plVar4;
              plVar33 = plVar4;
              do {
                plVar33 = plVar33 + 9;
                if ((*(char *)(plVar23[5] + 0x10) != '\0') || (*(longlong *)(*plVar23 + 0x10) != 1))
                {
LAB_1402c530b:
                  FUN_1402aff11(plVar23 + 3);
                  FUN_1402c39e2(*plVar23,plVar23[1]);
                  uVar11 = uVar21;
                  if (uVar34 + 1 < uVar20) goto LAB_1402c532d;
                  goto LAB_1402c53c2;
                }
                lVar16 = plVar23[7];
                uVar11 = FUN_140364570(&local_80,lVar16,(int)plVar23[8]);
                uVar28 = (uint)lVar16;
                if (uVar28 == 0xffffffff) {
                  uVar11 = 0;
                }
                bVar7 = uVar3 < uVar11;
                if (uVar11 == uVar3) {
                  bVar7 = uVar2 < uVar28 && uVar28 != 0xffffffff;
                }
                if (bVar7) goto LAB_1402c530b;
                uVar34 = uVar34 + 1;
                plVar23 = plVar23 + 9;
                uVar21 = uVar21 - 1;
              } while (uVar20 != uVar34);
              uVar34 = *(ulonglong *)(lVar13 + -8);
              goto LAB_1402c525c;
            }
            goto LAB_1402c526f;
          }
          goto LAB_1402c5534;
        }
        puVar15 = &DAT_14054a9d0;
        ppuVar27 = &PTR_s____cargo_registry_src_index_crat_14054a9e8;
        goto LAB_1402c557a;
      }
    }
    else {
      (**(code **)(lVar9 + 0x18))(puVar19);
    }
  }
  LOCK();
  cVar8 = *(char *)(lVar24 + 0x41);
  *(char *)(lVar24 + 0x41) = '\x01';
  UNLOCK();
  if (cVar8 == '\0') {
    LOCK();
    *(undefined1 *)(lVar24 + 0x41) = 0;
    UNLOCK();
  }
  param_1[8] = 0;
LAB_1402c54b8:
  FUN_1402c5586(param_1[10]);
  lVar24 = param_1[6];
  puVar19 = (undefined8 *)param_1[7];
  if ((code *)*puVar19 != (code *)0x0) {
    (*(code *)*puVar19)(lVar24);
  }
  if (puVar19[1] != 0) {
    FUN_140006e1f(lVar24,puVar19[2]);
  }
  plVar10 = (longlong *)*param_1;
  LOCK();
  *plVar10 = *plVar10 + -1;
  UNLOCK();
  if (*plVar10 == 0) {
    FUN_1403f2034(*param_1,param_1[1]);
  }
  FUN_1402c39a9(param_1[2]);
  uVar14 = 1;
  uVar12 = 0;
LAB_1402c5511:
  *(undefined1 *)(param_1 + 0x11) = uVar14;
  return uVar12;
LAB_1402c532d:
  do {
    if ((*(char *)(plVar33[5] + 0x10) == '\0') && (*(longlong *)(*plVar33 + 0x10) == 1)) {
      lVar16 = plVar33[7];
      uVar21 = FUN_140364570(&local_80,lVar16,(int)plVar33[8]);
      uVar28 = (uint)lVar16;
      if (uVar28 == 0xffffffff) {
        uVar21 = 0;
      }
      bVar7 = uVar3 < uVar21;
      if (uVar21 == uVar3) {
        bVar7 = uVar2 < uVar28 && uVar28 != 0xffffffff;
      }
      if (bVar7) goto LAB_1402c5385;
      plVar23 = plVar33;
      plVar25 = plVar4 + uVar34 * 9;
      for (lVar16 = 9; lVar16 != 0; lVar16 = lVar16 + -1) {
        *plVar25 = *plVar23;
        plVar23 = plVar23 + 1;
        plVar25 = plVar25 + 1;
      }
      uVar34 = uVar34 + 1;
    }
    else {
LAB_1402c5385:
      FUN_1402aff11(plVar33 + 3);
      FUN_1402c39e2(*plVar33,plVar33[1]);
    }
    plVar33 = plVar33 + 9;
    uVar11 = uVar11 - 1;
    uVar21 = 0;
  } while (uVar11 != 0);
LAB_1402c53c2:
  *(ulonglong *)(lVar13 + -8) = uVar34;
LAB_1402c525c:
  if (uVar34 == 0) {
LAB_1402c526f:
    lVar16 = *(longlong *)(lVar9 + 0x48);
    lVar29 = (lVar16 - lVar13 >> 3) * -0x71c71c71c71c71c7;
    uVar20 = lVar29 - 0x10U & *(ulonglong *)(lVar9 + 0x50);
    pcVar1 = (char *)(lVar16 + uVar20);
    auVar35[0] = -(*pcVar1 == unaff_XMM6_Ba);
    auVar35[1] = -(pcVar1[1] == unaff_XMM6_Bb);
    auVar35[2] = -(pcVar1[2] == unaff_XMM6_Bc);
    auVar35[3] = -(pcVar1[3] == unaff_XMM6_Bd);
    auVar35[4] = -(pcVar1[4] == unaff_XMM6_Be);
    auVar35[5] = -(pcVar1[5] == unaff_XMM6_Bf);
    auVar35[6] = -(pcVar1[6] == unaff_XMM6_Bg);
    auVar35[7] = -(pcVar1[7] == unaff_XMM6_Bh);
    auVar35[8] = -(pcVar1[8] == unaff_XMM6_Bi);
    auVar35[9] = -(pcVar1[9] == unaff_XMM6_Bj);
    auVar35[10] = -(pcVar1[10] == unaff_XMM6_Bk);
    auVar35[0xb] = -(pcVar1[0xb] == unaff_XMM6_Bl);
    auVar35[0xc] = -(pcVar1[0xc] == unaff_XMM6_Bm);
    auVar35[0xd] = -(pcVar1[0xd] == unaff_XMM6_Bn);
    auVar35[0xe] = -(pcVar1[0xe] == unaff_XMM6_Bo);
    auVar35[0xf] = -(pcVar1[0xf] == unaff_XMM6_Bp);
    uVar6 = (ushort)(SUB161(auVar35 >> 7,0) & 1) | (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1 |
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
            (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe | (ushort)(auVar35[0xf] >> 7) << 0xf;
    pcVar1 = (char *)(lVar16 + lVar29);
    auVar36[0] = -(*pcVar1 == unaff_XMM6_Ba);
    auVar36[1] = -(pcVar1[1] == unaff_XMM6_Bb);
    auVar36[2] = -(pcVar1[2] == unaff_XMM6_Bc);
    auVar36[3] = -(pcVar1[3] == unaff_XMM6_Bd);
    auVar36[4] = -(pcVar1[4] == unaff_XMM6_Be);
    auVar36[5] = -(pcVar1[5] == unaff_XMM6_Bf);
    auVar36[6] = -(pcVar1[6] == unaff_XMM6_Bg);
    auVar36[7] = -(pcVar1[7] == unaff_XMM6_Bh);
    auVar36[8] = -(pcVar1[8] == unaff_XMM6_Bi);
    auVar36[9] = -(pcVar1[9] == unaff_XMM6_Bj);
    auVar36[10] = -(pcVar1[10] == unaff_XMM6_Bk);
    auVar36[0xb] = -(pcVar1[0xb] == unaff_XMM6_Bl);
    auVar36[0xc] = -(pcVar1[0xc] == unaff_XMM6_Bm);
    auVar36[0xd] = -(pcVar1[0xd] == unaff_XMM6_Bn);
    auVar36[0xe] = -(pcVar1[0xe] == unaff_XMM6_Bo);
    auVar36[0xf] = -(pcVar1[0xf] == unaff_XMM6_Bp);
    uVar31 = 0xf;
    if (uVar6 != 0) {
      for (; uVar6 >> uVar31 == 0; uVar31 = uVar31 - 1) {
      }
    }
    uVar28 = (ushort)((ushort)(SUB161(auVar36 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar36 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar36 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar36 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar36 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar36 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar36 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar36 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar36 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar36 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar36 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar36 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar36 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar36 >> 0x77,0) & 1) << 0xe |
                     (ushort)(auVar36[0xf] >> 7) << 0xf) | 0x10000;
    iVar18 = 0;
    if (uVar28 != 0) {
      for (; (uVar28 >> iVar18 & 1) == 0; iVar18 = iVar18 + 1) {
      }
    }
    uVar26 = 0x80;
    if ((ushort)((short)iVar18 + (uVar31 ^ 0xf)) < 0x10) {
      *(longlong *)(lVar9 + 0x58) = *(longlong *)(lVar9 + 0x58) + 1;
      uVar26 = 0xff;
    }
    *(undefined1 *)(lVar16 + lVar29) = uVar26;
    *(undefined1 *)(lVar16 + 0x10 + uVar20) = uVar26;
    *(longlong *)(lVar9 + 0x60) = *(longlong *)(lVar9 + 0x60) + -1;
    FUN_1402c49fd(lVar13 + -0x48);
  }
  uVar32 = uVar32 - 1 & uVar32;
  lVar24 = lVar24 + -1;
  if (lVar24 == 0) goto LAB_1402c53d0;
  goto LAB_1402c5181;
LAB_1402c53d0:
  uVar21 = CONCAT71((int7)(uVar21 >> 8),uVar14);
  if (*(longlong *)(lVar9 + 0x60) == 0) {
LAB_1402c5534:
    FUN_1402c47d4(*(undefined8 *)(lVar9 + 0xc0));
    *(undefined8 *)(lVar9 + 0xc0) = 0;
    FUN_1400246e3(lVar9,uVar21 & 0xffffffff);
    LOCK();
    *plVar10 = *plVar10 + -1;
    UNLOCK();
    if (*plVar10 == 0) {
      FUN_1402c44ef(plVar10);
    }
    goto LAB_1402c54b8;
  }
LAB_1402c53ee:
  FUN_1400246e3(lVar9,uVar21 & 0xffffffff);
  LOCK();
  *plVar10 = *plVar10 + -1;
  UNLOCK();
  if (*plVar10 == 0) {
    FUN_1402c44ef(plVar10);
  }
LAB_1402c5406:
  lVar24 = param_1[1];
  uVar12 = (**(code **)(lVar24 + 0x28))
                     ((*(longlong *)(lVar24 + 0x10) - 1U & 0xfffffffffffffff0) + *param_1 + 0x10);
  uVar17 = (undefined4)lVar24;
  ppuVar27 = &PTR_s____cargo_registry_src_index_crat_1405490c8;
  lVar9 = FUN_14037cae0(uVar12);
  lVar24 = param_1[1];
  lVar13 = (**(code **)(lVar24 + 0x20))
                     (*param_1 + (*(longlong *)(lVar24 + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                      lVar9,uVar17,lVar24,ppuVar27);
  lVar24 = param_1[6];
  puVar19 = (undefined8 *)param_1[7];
  if ((code *)*puVar19 != (code *)0x0) {
    (*(code *)*puVar19)(lVar24);
  }
  if (puVar19[1] != 0) {
    FUN_140006e1f(lVar24,puVar19[2]);
  }
  param_1[6] = lVar13;
  param_1[7] = lVar9;
LAB_1402c5027:
  plVar10 = param_1 + 10;
  param_1[8] = (longlong)plVar10;
  param_1[9] = (longlong)(param_1 + 6);
  goto LAB_1402c5037;
}


