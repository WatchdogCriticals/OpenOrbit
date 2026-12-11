// FUN_1403edba8 @ 1403edba8 size=1685

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1403edba8(char *param_1,void **param_2,void *param_3,void **param_4)

{
  char *pcVar1;
  char *pcVar2;
  code *pcVar3;
  ushort uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  void **ppvVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  void **ppvVar12;
  void **ppvVar13;
  void **ppvVar14;
  void *pvVar15;
  undefined8 unaff_RSI;
  undefined7 uVar16;
  undefined **ppuVar17;
  uint uVar18;
  undefined1 *puVar19;
  longlong lVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  char cVar35;
  char cVar36;
  char cVar37;
  char cVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  ushort local_e8 [4];
  void *local_e0;
  void **local_d8;
  char *local_d0;
  undefined8 local_c8;
  void **local_c0;
  longlong local_b8;
  void **local_a8;
  longlong local_98;
  void **local_90;
  longlong local_88;
  void **local_80;
  undefined1 *local_78;
  void **local_70;
  
  uVar16 = (undefined7)((ulonglong)unaff_RSI >> 8);
  ppvVar14 = (void **)CONCAT71(uVar16,1);
  if (param_2 == (void **)0x0) goto LAB_1403ee1e7;
  if (param_2 < param_4) {
    if (param_2 == (void **)0x1) {
      if (param_4 < &DAT_00000010) {
        ppvVar8 = (void **)0x0;
        do {
          if (*(char *)((longlong)param_3 + (longlong)ppvVar8) == *param_1) goto LAB_1403ee1e7;
          ppvVar8 = (void **)((longlong)ppvVar8 + 1);
        } while (param_4 != ppvVar8);
      }
      else {
        lVar9 = FUN_140017b30(*param_1,param_3,param_4);
        if (lVar9 == 1) goto LAB_1403ee1e7;
      }
    }
    else {
      if (param_2 < &DAT_00000021) {
        cVar27 = *param_1;
        if (param_2 == (void **)0x2) {
          if (param_4 < &DAT_00000011) goto LAB_1403edcc7;
          auVar21 = pshuflw(ZEXT216(CONCAT11(cVar27,cVar27)),ZEXT216(CONCAT11(cVar27,cVar27)),0);
          cVar27 = auVar21[0];
          cVar28 = auVar21[1];
          cVar29 = auVar21[2];
          cVar30 = auVar21[3];
          cVar31 = auVar21[4];
          cVar32 = auVar21[5];
          cVar33 = auVar21[6];
          cVar34 = auVar21[7];
          cVar35 = param_1[1];
          ppvVar12 = (void **)0x1;
        }
        else {
          ppvVar8 = (void **)0x0;
          if ((void **)0x3 < param_2) {
            ppvVar8 = (void **)((longlong)param_2 + -4);
          }
          ppvVar13 = param_2;
          do {
            if (ppvVar13 <= ppvVar8) goto LAB_1403edcee;
            ppvVar12 = (void **)((longlong)ppvVar13 + -1);
            if (param_2 <= ppvVar12) {
              ppuVar17 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566fc0;
              goto LAB_1403ee220;
            }
            cVar35 = (param_1 + -1)[(longlong)ppvVar13];
            ppvVar13 = ppvVar12;
          } while (cVar35 == cVar27);
          if (param_4 < (void **)((longlong)param_2 + 0xf)) {
LAB_1403edcc7:
            do {
              iVar6 = memcmp(param_3,param_1,(size_t)param_2);
              if (iVar6 == 0) goto LAB_1403ee1e7;
              param_3 = (void *)((longlong)param_3 + 1);
              param_4 = (void **)((longlong)param_4 + -1);
            } while (param_2 <= param_4);
            goto LAB_1403ee1e5;
          }
          auVar21 = pshuflw(ZEXT216(CONCAT11(cVar27,cVar27)),ZEXT216(CONCAT11(cVar27,cVar27)),0);
          cVar27 = auVar21[0];
          cVar28 = auVar21[1];
          cVar29 = auVar21[2];
          cVar30 = auVar21[3];
          cVar31 = auVar21[4];
          cVar32 = auVar21[5];
          cVar33 = auVar21[6];
          cVar34 = auVar21[7];
        }
        local_c8 = (undefined1 *)((longlong)param_2 + -1);
        auVar21 = pshuflw(ZEXT216(CONCAT11(cVar35,cVar35)),ZEXT216(CONCAT11(cVar35,cVar35)),0);
        cVar35 = auVar21[0];
        cVar36 = auVar21[1];
        cVar37 = auVar21[2];
        cVar38 = auVar21[3];
        cVar39 = auVar21[4];
        cVar40 = auVar21[5];
        cVar41 = auVar21[6];
        cVar42 = auVar21[7];
        local_d0 = param_1 + 1;
        local_e0 = param_3;
        local_d8 = param_4;
        local_78 = local_c8;
        if ((void **)((longlong)param_2 + 0x3f) < param_4) {
          puVar19 = (undefined1 *)((longlong)param_3 + (longlong)ppvVar12);
          lVar9 = 0;
          pvVar15 = param_3;
          local_70 = param_2;
          do {
            local_e8[0] = 0;
            local_e8[1] = 0;
            local_e8[2] = 0;
            local_e8[3] = 0;
            lVar11 = 0;
            do {
              pcVar1 = (char *)((longlong)pvVar15 + lVar11 * 8);
              pcVar2 = puVar19 + lVar11 * 8;
              auVar21[0] = -(*pcVar1 == cVar27);
              auVar21[1] = -(pcVar1[1] == cVar28);
              auVar21[2] = -(pcVar1[2] == cVar29);
              auVar21[3] = -(pcVar1[3] == cVar30);
              auVar21[4] = -(pcVar1[4] == cVar31);
              auVar21[5] = -(pcVar1[5] == cVar32);
              auVar21[6] = -(pcVar1[6] == cVar33);
              auVar21[7] = -(pcVar1[7] == cVar34);
              auVar21[8] = -(pcVar1[8] == cVar27);
              auVar21[9] = -(pcVar1[9] == cVar28);
              auVar21[10] = -(pcVar1[10] == cVar29);
              auVar21[0xb] = -(pcVar1[0xb] == cVar30);
              auVar21[0xc] = -(pcVar1[0xc] == cVar31);
              auVar21[0xd] = -(pcVar1[0xd] == cVar32);
              auVar21[0xe] = -(pcVar1[0xe] == cVar33);
              auVar21[0xf] = -(pcVar1[0xf] == cVar34);
              auVar24[0] = -(*pcVar2 == cVar35);
              auVar24[1] = -(pcVar2[1] == cVar36);
              auVar24[2] = -(pcVar2[2] == cVar37);
              auVar24[3] = -(pcVar2[3] == cVar38);
              auVar24[4] = -(pcVar2[4] == cVar39);
              auVar24[5] = -(pcVar2[5] == cVar40);
              auVar24[6] = -(pcVar2[6] == cVar41);
              auVar24[7] = -(pcVar2[7] == cVar42);
              auVar24[8] = -(pcVar2[8] == cVar35);
              auVar24[9] = -(pcVar2[9] == cVar36);
              auVar24[10] = -(pcVar2[10] == cVar37);
              auVar24[0xb] = -(pcVar2[0xb] == cVar38);
              auVar24[0xc] = -(pcVar2[0xc] == cVar39);
              auVar24[0xd] = -(pcVar2[0xd] == cVar40);
              auVar24[0xe] = -(pcVar2[0xe] == cVar41);
              auVar24[0xf] = -(pcVar2[0xf] == cVar42);
              auVar24 = auVar24 & auVar21;
              *(ushort *)((longlong)local_e8 + lVar11) =
                   (ushort)(SUB161(auVar24 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar24[0xf] >> 7) << 0xf;
              lVar11 = lVar11 + 2;
            } while (lVar11 != 8);
            lVar20 = 0;
            ppvVar14 = (void **)0x0;
            lVar11 = lVar9;
            do {
              if (local_e8[lVar20] != 0) {
                bVar5 = FUN_14046be2a(&local_e0,lVar11,local_e8[lVar20],ppvVar14);
                ppvVar14 = (void **)(ulonglong)(byte)((byte)ppvVar14 | bVar5);
              }
              lVar20 = lVar20 + 1;
              lVar11 = lVar11 + 0x10;
            } while (lVar20 != 4);
            lVar11 = lVar9 + 0x40;
            lVar9 = lVar9 + 0x40;
            ppvVar8 = local_70;
            if (param_4 <= (void **)((longlong)param_2 + 0x3f + lVar11)) break;
            puVar19 = puVar19 + 0x40;
            pvVar15 = (void *)((longlong)pvVar15 + 0x40);
          } while (((ulonglong)ppvVar14 & 1) == 0);
        }
        else {
          lVar9 = 0;
          ppvVar14 = (void **)0x0;
          ppvVar8 = param_2;
        }
        if (((void **)((longlong)ppvVar8 + lVar9 + 0xf) < param_4) &&
           (((ulonglong)ppvVar14 & 1) == 0)) {
          do {
            pcVar1 = (char *)((longlong)param_3 + lVar9);
            pcVar2 = (undefined1 *)((longlong)param_3 + (longlong)ppvVar12) + lVar9;
            auVar22[0] = -(*pcVar1 == cVar27);
            auVar22[1] = -(pcVar1[1] == cVar28);
            auVar22[2] = -(pcVar1[2] == cVar29);
            auVar22[3] = -(pcVar1[3] == cVar30);
            auVar22[4] = -(pcVar1[4] == cVar31);
            auVar22[5] = -(pcVar1[5] == cVar32);
            auVar22[6] = -(pcVar1[6] == cVar33);
            auVar22[7] = -(pcVar1[7] == cVar34);
            auVar22[8] = -(pcVar1[8] == cVar27);
            auVar22[9] = -(pcVar1[9] == cVar28);
            auVar22[10] = -(pcVar1[10] == cVar29);
            auVar22[0xb] = -(pcVar1[0xb] == cVar30);
            auVar22[0xc] = -(pcVar1[0xc] == cVar31);
            auVar22[0xd] = -(pcVar1[0xd] == cVar32);
            auVar22[0xe] = -(pcVar1[0xe] == cVar33);
            auVar22[0xf] = -(pcVar1[0xf] == cVar34);
            auVar25[0] = -(*pcVar2 == cVar35);
            auVar25[1] = -(pcVar2[1] == cVar36);
            auVar25[2] = -(pcVar2[2] == cVar37);
            auVar25[3] = -(pcVar2[3] == cVar38);
            auVar25[4] = -(pcVar2[4] == cVar39);
            auVar25[5] = -(pcVar2[5] == cVar40);
            auVar25[6] = -(pcVar2[6] == cVar41);
            auVar25[7] = -(pcVar2[7] == cVar42);
            auVar25[8] = -(pcVar2[8] == cVar35);
            auVar25[9] = -(pcVar2[9] == cVar36);
            auVar25[10] = -(pcVar2[10] == cVar37);
            auVar25[0xb] = -(pcVar2[0xb] == cVar38);
            auVar25[0xc] = -(pcVar2[0xc] == cVar39);
            auVar25[0xd] = -(pcVar2[0xd] == cVar40);
            auVar25[0xe] = -(pcVar2[0xe] == cVar41);
            auVar25[0xf] = -(pcVar2[0xf] == cVar42);
            auVar25 = auVar25 & auVar22;
            uVar4 = (ushort)(SUB161(auVar25 >> 7,0) & 1) |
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
                    (ushort)(byte)(auVar25[0xf] >> 7) << 0xf;
            if (uVar4 == 0) {
              ppvVar14 = (void **)0x0;
            }
            else {
              uVar7 = FUN_14046be2a(&local_e0,lVar9,uVar4,0);
              ppvVar14 = (void **)(ulonglong)uVar7;
            }
          } while (((void **)((longlong)ppvVar8 + lVar9 + 0x1f) < param_4) &&
                  (lVar9 = lVar9 + 0x10, (char)ppvVar14 == '\0'));
        }
        pcVar2 = (char *)((longlong)param_3 +
                         (longlong)((longlong)param_4 + (-0x10 - (longlong)local_78)));
        pcVar1 = (char *)((longlong)ppvVar12 +
                         (longlong)
                         ((longlong)param_3 +
                         (longlong)((longlong)param_4 + (-0x10 - (longlong)local_78))));
        auVar23[0] = -(*pcVar2 == cVar27);
        auVar23[1] = -(pcVar2[1] == cVar28);
        auVar23[2] = -(pcVar2[2] == cVar29);
        auVar23[3] = -(pcVar2[3] == cVar30);
        auVar23[4] = -(pcVar2[4] == cVar31);
        auVar23[5] = -(pcVar2[5] == cVar32);
        auVar23[6] = -(pcVar2[6] == cVar33);
        auVar23[7] = -(pcVar2[7] == cVar34);
        auVar23[8] = -(pcVar2[8] == cVar27);
        auVar23[9] = -(pcVar2[9] == cVar28);
        auVar23[10] = -(pcVar2[10] == cVar29);
        auVar23[0xb] = -(pcVar2[0xb] == cVar30);
        auVar23[0xc] = -(pcVar2[0xc] == cVar31);
        auVar23[0xd] = -(pcVar2[0xd] == cVar32);
        auVar23[0xe] = -(pcVar2[0xe] == cVar33);
        auVar23[0xf] = -(pcVar2[0xf] == cVar34);
        auVar26[0] = -(*pcVar1 == cVar35);
        auVar26[1] = -(pcVar1[1] == cVar36);
        auVar26[2] = -(pcVar1[2] == cVar37);
        auVar26[3] = -(pcVar1[3] == cVar38);
        auVar26[4] = -(pcVar1[4] == cVar39);
        auVar26[5] = -(pcVar1[5] == cVar40);
        auVar26[6] = -(pcVar1[6] == cVar41);
        auVar26[7] = -(pcVar1[7] == cVar42);
        auVar26[8] = -(pcVar1[8] == cVar35);
        auVar26[9] = -(pcVar1[9] == cVar36);
        auVar26[10] = -(pcVar1[10] == cVar37);
        auVar26[0xb] = -(pcVar1[0xb] == cVar38);
        auVar26[0xc] = -(pcVar1[0xc] == cVar39);
        auVar26[0xd] = -(pcVar1[0xd] == cVar40);
        auVar26[0xe] = -(pcVar1[0xe] == cVar41);
        auVar26[0xf] = -(pcVar1[0xf] == cVar42);
        auVar26 = auVar26 & auVar23;
        uVar4 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar26[0xf] >> 7) << 0xf;
        if (uVar4 != 0) {
          bVar5 = FUN_14046be2a(&local_e0,
                                (undefined1 *)((longlong)param_4 + (-0x10 - (longlong)local_78)),
                                uVar4,(ulonglong)ppvVar14 & 0xffffffffffffff01);
          ppvVar14 = (void **)CONCAT71((int7)((ulonglong)ppvVar14 >> 8),(byte)ppvVar14 | bVar5);
        }
        goto LAB_1403ee1e7;
      }
LAB_1403edcee:
      FUN_140016860(&local_e0,param_3,param_4,param_1,param_2);
      if (local_e0 == (void *)0x2) {
        if (local_a8 == (void **)0xffffffffffffffff) {
          ppvVar14 = (void **)((longlong)local_80 + local_b8 + -1);
          if (ppvVar14 < local_90) {
            ppvVar8 = local_80;
            if (local_80 < local_d8) {
              ppvVar8 = local_d8;
            }
LAB_1403edf87:
            if (((ulonglong)local_c0 >> ((ulonglong)*(byte *)(local_98 + (longlong)ppvVar14) & 0x3f)
                & 1) == 0) {
              local_b8 = local_b8 + (longlong)local_80;
            }
            else {
              ppvVar14 = local_d8;
              do {
                ppvVar13 = ppvVar14;
                if (ppvVar8 == ppvVar13) {
                  ppvVar12 = (void **)((longlong)local_d8 + -1);
                  goto LAB_1403edfc6;
                }
                ppvVar14 = (void **)((longlong)ppvVar13 + 1);
              } while (*(char *)(local_88 + (longlong)ppvVar13) ==
                       *(char *)(local_b8 + local_98 + (longlong)ppvVar13));
              local_b8 = local_b8 + (1 - (longlong)local_d8) + (longlong)ppvVar13;
            }
            goto LAB_1403edfeb;
          }
        }
        else {
          ppvVar14 = (void **)((longlong)local_80 + local_b8 + -1);
          if (ppvVar14 < local_90) {
LAB_1403eddcb:
            if (((ulonglong)local_c0 >> ((ulonglong)*(byte *)(local_98 + (longlong)ppvVar14) & 0x3f)
                & 1) == 0) {
              local_b8 = local_b8 + (longlong)local_80;
              local_a8 = (void **)0x0;
            }
            else {
              ppvVar8 = local_a8;
              if (local_a8 < local_d8) {
                ppvVar8 = local_d8;
              }
              ppvVar13 = local_80;
              if (local_80 < ppvVar8) {
                ppvVar13 = ppvVar8;
              }
              do {
                ppvVar14 = ppvVar8;
                ppvVar8 = local_d8;
                if (ppvVar13 == ppvVar14) goto LAB_1403ede1a;
                ppvVar8 = (void **)((longlong)ppvVar14 + 1);
              } while (*(char *)(local_88 + (longlong)ppvVar14) ==
                       *(char *)(local_b8 + local_98 + (longlong)ppvVar14));
              local_b8 = local_b8 + (1 - (longlong)local_d8) + (longlong)ppvVar14;
              local_a8 = (void **)0x0;
            }
            goto LAB_1403ede4b;
          }
        }
      }
      else if ((int)local_e0 == 1) {
        if (local_d8 < local_90) {
          ppvVar14 = &local_e0;
          if ((ulonglong)((longlong)local_90 - (longlong)local_d8) < 0x10) {
            uVar10 = 0;
            do {
              if (*(char *)((longlong)local_d8 + uVar10 + local_98) == (char)local_c8)
              goto LAB_1403ee1e0;
              uVar10 = uVar10 + 1;
            } while ((longlong)local_90 - (longlong)local_d8 != uVar10);
          }
          else {
            uVar10 = FUN_140017b30();
            if ((uVar10 & 1) != 0) {
LAB_1403ee1e0:
              ppvVar14 = (void **)CONCAT71((int7)((ulonglong)ppvVar14 >> 8),1);
              goto LAB_1403ee1e7;
            }
          }
        }
      }
      else if (local_c8._2_1_ == '\0') {
        ppvVar14 = (void **)CONCAT71((int7)((ulonglong)&local_e0 >> 8),(char)local_c8);
        do {
          if (local_d8 != (void **)0x0) {
            if (local_d8 < local_90) {
              if (*(char *)(local_98 + (longlong)local_d8) < -0x40) goto LAB_1403ee227;
            }
            else if (local_d8 != local_90) {
LAB_1403ee227:
              FUN_14046c1c0(local_98,local_90,local_d8,local_90,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405766b8);
                    /* WARNING: Does not return */
              pcVar3 = (code *)invalidInstructionException();
              (*pcVar3)();
            }
          }
          if (local_d8 == local_90) goto LAB_1403ee1e7;
          bVar5 = *(byte *)(local_98 + (longlong)local_d8);
          uVar7 = (uint)bVar5;
          if ((char)bVar5 < '\0') {
            uVar18 = bVar5 & 0x1f;
            uVar7 = *(byte *)(local_98 + 1 + (longlong)local_d8) & 0x3f;
            if (bVar5 < 0xe0) {
              uVar7 = uVar18 << 6 | uVar7;
            }
            else {
              uVar7 = *(byte *)(local_98 + 2 + (longlong)local_d8) & 0x3f | uVar7 << 6;
              if (bVar5 < 0xf0) {
                uVar7 = uVar7 | uVar18 << 0xc;
              }
              else {
                uVar7 = *(byte *)(local_98 + 3 + (longlong)local_d8) & 0x3f | uVar7 << 6 |
                        (bVar5 & 7) << 0x12;
              }
            }
          }
          if (((ulonglong)ppvVar14 & 1) != 0) goto LAB_1403ee1e0;
          lVar9 = 1;
          if ((0x7f < uVar7) && (lVar9 = 2, 0x7ff < uVar7)) {
            lVar9 = 4 - (ulonglong)(uVar7 < 0x10000);
          }
          local_d8 = (void **)((longlong)local_d8 + lVar9);
          ppvVar14 = (void **)CONCAT71((int7)((ulonglong)ppvVar14 >> 8),1);
        } while( true );
      }
    }
  }
  else if (param_2 == param_4) {
    iVar6 = memcmp(param_1,param_3,(size_t)param_2);
    ppvVar14 = (void **)CONCAT71(uVar16,iVar6 == 0);
    goto LAB_1403ee1e7;
  }
LAB_1403ee1e5:
  ppvVar14 = (void **)0x0;
LAB_1403ee1e7:
  return (ulonglong)ppvVar14 & 0xffffffff;
  while( true ) {
    if (local_80 <= (void **)((longlong)local_d8 + -1)) goto LAB_1403ee219;
    pcVar1 = (char *)(local_88 + (longlong)ppvVar12);
    pcVar2 = (char *)(local_b8 + local_98 + (longlong)ppvVar12);
    ppvVar12 = (void **)((longlong)ppvVar12 + -1);
    if (*pcVar1 != *pcVar2) break;
LAB_1403edfc6:
    ppvVar14 = local_c0;
    if (ppvVar12 == (void **)0xffffffffffffffff) goto LAB_1403ee1e0;
  }
  local_b8 = local_b8 + (longlong)local_c8;
LAB_1403edfeb:
  ppvVar14 = (void **)((longlong)local_80 + local_b8 + -1);
  if (local_90 <= ppvVar14) goto LAB_1403ee1e5;
  goto LAB_1403edf87;
  while( true ) {
    if (local_80 <= ppvVar12) goto LAB_1403ee219;
    ppvVar8 = ppvVar12;
    if (*(char *)(local_88 + (longlong)ppvVar12) !=
        *(char *)(local_b8 + local_98 + (longlong)ppvVar12)) break;
LAB_1403ede1a:
    ppvVar12 = (void **)((longlong)ppvVar8 + -1);
    if (ppvVar8 <= local_a8) goto LAB_1403ee1e0;
  }
  local_b8 = local_b8 + (longlong)local_c8;
  local_a8 = (void **)((longlong)local_80 - (longlong)local_c8);
LAB_1403ede4b:
  ppvVar14 = (void **)((longlong)local_80 + local_b8 + -1);
  if (local_90 <= ppvVar14) goto LAB_1403ee1e5;
  goto LAB_1403eddcb;
LAB_1403ee219:
  ppuVar17 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ae0;
  param_2 = local_80;
LAB_1403ee220:
  FUN_14046c139(ppvVar12,param_2,ppuVar17);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


