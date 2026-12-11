// FUN_1400c2e05 @ 1400c2e05 size=898

ulonglong FUN_1400c2e05(char *param_1,ulonglong param_2,void *param_3,ulonglong param_4)

{
  char *pcVar1;
  char *pcVar2;
  short sVar3;
  code *pcVar4;
  ushort uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  void *pvVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 unaff_R14;
  undefined7 uVar19;
  ulonglong uVar18;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  char cVar26;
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
  undefined8 local_e8 [3];
  void *local_d0;
  ulonglong local_c8;
  char *local_c0;
  longlong local_b8;
  
  uVar19 = (undefined7)((ulonglong)unaff_R14 >> 8);
  uVar18 = CONCAT71(uVar19,1);
  if (param_2 == 0) goto LAB_1400c3132;
  if (param_2 < param_4) {
    if (param_2 != 1) {
      if (0x20 < param_2) {
LAB_1400c2f45:
        FUN_140016860(&local_d0,param_3,param_4,param_1,param_2);
        FUN_140074ed2(local_e8,&local_d0);
        uVar18 = CONCAT71(uVar19,(undefined1)local_e8[0]);
        goto LAB_1400c3132;
      }
      cVar26 = *param_1;
      if (param_2 == 2) {
        if (param_4 < 0x11) {
LAB_1400c2f1c:
          do {
            iVar7 = memcmp(param_3,param_1,param_2);
            if (iVar7 == 0) goto LAB_1400c3132;
            param_3 = (void *)((longlong)param_3 + 1);
            param_4 = param_4 - 1;
          } while (param_2 <= param_4);
          goto LAB_1400c2f3d;
        }
        auVar20 = pshuflw(ZEXT216(CONCAT11(cVar26,cVar26)),ZEXT216(CONCAT11(cVar26,cVar26)),0);
        cVar26 = auVar20[0];
        cVar27 = auVar20[1];
        cVar28 = auVar20[2];
        cVar29 = auVar20[3];
        cVar30 = auVar20[4];
        cVar31 = auVar20[5];
        cVar32 = auVar20[6];
        cVar33 = auVar20[7];
        cVar34 = param_1[1];
        uVar12 = 1;
      }
      else {
        uVar9 = 0;
        if (3 < param_2) {
          uVar9 = param_2 - 4;
        }
        uVar15 = param_2;
        do {
          if (uVar15 <= uVar9) goto LAB_1400c2f45;
          uVar12 = uVar15 - 1;
          if (param_2 <= uVar12) {
            FUN_14046c139(uVar12,param_2,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140566fc0);
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          cVar34 = param_1[uVar15 - 1];
          uVar15 = uVar12;
        } while (cVar34 == cVar26);
        if (param_4 < param_2 + 0xf) goto LAB_1400c2f1c;
        auVar20 = pshuflw(ZEXT216(CONCAT11(cVar26,cVar26)),ZEXT216(CONCAT11(cVar26,cVar26)),0);
        cVar26 = auVar20[0];
        cVar27 = auVar20[1];
        cVar28 = auVar20[2];
        cVar29 = auVar20[3];
        cVar30 = auVar20[4];
        cVar31 = auVar20[5];
        cVar32 = auVar20[6];
        cVar33 = auVar20[7];
      }
      lVar10 = param_2 - 1;
      auVar20 = pshuflw(ZEXT216(CONCAT11(cVar34,cVar34)),ZEXT216(CONCAT11(cVar34,cVar34)),0);
      cVar34 = auVar20[0];
      cVar35 = auVar20[1];
      cVar36 = auVar20[2];
      cVar37 = auVar20[3];
      cVar38 = auVar20[4];
      cVar39 = auVar20[5];
      cVar40 = auVar20[6];
      cVar41 = auVar20[7];
      local_c0 = param_1 + 1;
      local_d0 = param_3;
      local_c8 = param_4;
      local_b8 = lVar10;
      if (param_2 + 0x3f < param_4) {
        lVar17 = (longlong)param_3 + uVar12;
        lVar16 = 0;
        pvVar14 = param_3;
        do {
          local_e8[0] = 0;
          lVar11 = 0;
          do {
            pcVar1 = (char *)((longlong)pvVar14 + lVar11 * 8);
            pcVar2 = (char *)(lVar17 + lVar11 * 8);
            auVar20[0] = -(*pcVar1 == cVar26);
            auVar20[1] = -(pcVar1[1] == cVar27);
            auVar20[2] = -(pcVar1[2] == cVar28);
            auVar20[3] = -(pcVar1[3] == cVar29);
            auVar20[4] = -(pcVar1[4] == cVar30);
            auVar20[5] = -(pcVar1[5] == cVar31);
            auVar20[6] = -(pcVar1[6] == cVar32);
            auVar20[7] = -(pcVar1[7] == cVar33);
            auVar20[8] = -(pcVar1[8] == cVar26);
            auVar20[9] = -(pcVar1[9] == cVar27);
            auVar20[10] = -(pcVar1[10] == cVar28);
            auVar20[0xb] = -(pcVar1[0xb] == cVar29);
            auVar20[0xc] = -(pcVar1[0xc] == cVar30);
            auVar20[0xd] = -(pcVar1[0xd] == cVar31);
            auVar20[0xe] = -(pcVar1[0xe] == cVar32);
            auVar20[0xf] = -(pcVar1[0xf] == cVar33);
            auVar23[0] = -(*pcVar2 == cVar34);
            auVar23[1] = -(pcVar2[1] == cVar35);
            auVar23[2] = -(pcVar2[2] == cVar36);
            auVar23[3] = -(pcVar2[3] == cVar37);
            auVar23[4] = -(pcVar2[4] == cVar38);
            auVar23[5] = -(pcVar2[5] == cVar39);
            auVar23[6] = -(pcVar2[6] == cVar40);
            auVar23[7] = -(pcVar2[7] == cVar41);
            auVar23[8] = -(pcVar2[8] == cVar34);
            auVar23[9] = -(pcVar2[9] == cVar35);
            auVar23[10] = -(pcVar2[10] == cVar36);
            auVar23[0xb] = -(pcVar2[0xb] == cVar37);
            auVar23[0xc] = -(pcVar2[0xc] == cVar38);
            auVar23[0xd] = -(pcVar2[0xd] == cVar39);
            auVar23[0xe] = -(pcVar2[0xe] == cVar40);
            auVar23[0xf] = -(pcVar2[0xf] == cVar41);
            auVar23 = auVar23 & auVar20;
            *(ushort *)((longlong)local_e8 + lVar11) =
                 (ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar23[0xf] >> 7) << 0xf;
            lVar11 = lVar11 + 2;
          } while (lVar11 != 8);
          lVar13 = 0;
          uVar18 = 0;
          lVar11 = lVar16;
          do {
            sVar3 = *(short *)((longlong)local_e8 + lVar13 * 2);
            if (sVar3 != 0) {
              bVar6 = FUN_14046be2a(&local_d0,lVar11,sVar3,uVar18);
              uVar18 = (ulonglong)(byte)((byte)uVar18 | bVar6);
            }
            lVar13 = lVar13 + 1;
            lVar11 = lVar11 + 0x10;
          } while (lVar13 != 4);
          lVar11 = param_2 + 0x3f + lVar16;
          lVar16 = lVar16 + 0x40;
          if (param_4 <= lVar11 + 0x40U) break;
          lVar17 = lVar17 + 0x40;
          pvVar14 = (void *)((longlong)pvVar14 + 0x40);
        } while ((uVar18 & 1) == 0);
      }
      else {
        lVar16 = 0;
        uVar18 = 0;
      }
      if ((param_2 + lVar16 + 0xf < param_4) && ((uVar18 & 1) == 0)) {
        do {
          pcVar1 = (char *)((longlong)param_3 + lVar16);
          pcVar2 = (char *)((longlong)param_3 + lVar16 + uVar12);
          auVar21[0] = -(*pcVar1 == cVar26);
          auVar21[1] = -(pcVar1[1] == cVar27);
          auVar21[2] = -(pcVar1[2] == cVar28);
          auVar21[3] = -(pcVar1[3] == cVar29);
          auVar21[4] = -(pcVar1[4] == cVar30);
          auVar21[5] = -(pcVar1[5] == cVar31);
          auVar21[6] = -(pcVar1[6] == cVar32);
          auVar21[7] = -(pcVar1[7] == cVar33);
          auVar21[8] = -(pcVar1[8] == cVar26);
          auVar21[9] = -(pcVar1[9] == cVar27);
          auVar21[10] = -(pcVar1[10] == cVar28);
          auVar21[0xb] = -(pcVar1[0xb] == cVar29);
          auVar21[0xc] = -(pcVar1[0xc] == cVar30);
          auVar21[0xd] = -(pcVar1[0xd] == cVar31);
          auVar21[0xe] = -(pcVar1[0xe] == cVar32);
          auVar21[0xf] = -(pcVar1[0xf] == cVar33);
          auVar24[0] = -(*pcVar2 == cVar34);
          auVar24[1] = -(pcVar2[1] == cVar35);
          auVar24[2] = -(pcVar2[2] == cVar36);
          auVar24[3] = -(pcVar2[3] == cVar37);
          auVar24[4] = -(pcVar2[4] == cVar38);
          auVar24[5] = -(pcVar2[5] == cVar39);
          auVar24[6] = -(pcVar2[6] == cVar40);
          auVar24[7] = -(pcVar2[7] == cVar41);
          auVar24[8] = -(pcVar2[8] == cVar34);
          auVar24[9] = -(pcVar2[9] == cVar35);
          auVar24[10] = -(pcVar2[10] == cVar36);
          auVar24[0xb] = -(pcVar2[0xb] == cVar37);
          auVar24[0xc] = -(pcVar2[0xc] == cVar38);
          auVar24[0xd] = -(pcVar2[0xd] == cVar39);
          auVar24[0xe] = -(pcVar2[0xe] == cVar40);
          auVar24[0xf] = -(pcVar2[0xf] == cVar41);
          auVar24 = auVar24 & auVar21;
          uVar5 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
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
          if (uVar5 == 0) {
            uVar18 = 0;
          }
          else {
            uVar8 = FUN_14046be2a(&local_d0,lVar16,uVar5,0);
            uVar18 = (ulonglong)uVar8;
          }
        } while ((param_2 + 0x1f + lVar16 < param_4) &&
                (lVar16 = lVar16 + 0x10, (char)uVar18 == '\0'));
      }
      lVar10 = param_4 - lVar10;
      pcVar2 = (char *)((longlong)param_3 + lVar10 + -0x10);
      pcVar1 = (char *)((longlong)param_3 + uVar12 + lVar10 + -0x10);
      auVar22[0] = -(*pcVar2 == cVar26);
      auVar22[1] = -(pcVar2[1] == cVar27);
      auVar22[2] = -(pcVar2[2] == cVar28);
      auVar22[3] = -(pcVar2[3] == cVar29);
      auVar22[4] = -(pcVar2[4] == cVar30);
      auVar22[5] = -(pcVar2[5] == cVar31);
      auVar22[6] = -(pcVar2[6] == cVar32);
      auVar22[7] = -(pcVar2[7] == cVar33);
      auVar22[8] = -(pcVar2[8] == cVar26);
      auVar22[9] = -(pcVar2[9] == cVar27);
      auVar22[10] = -(pcVar2[10] == cVar28);
      auVar22[0xb] = -(pcVar2[0xb] == cVar29);
      auVar22[0xc] = -(pcVar2[0xc] == cVar30);
      auVar22[0xd] = -(pcVar2[0xd] == cVar31);
      auVar22[0xe] = -(pcVar2[0xe] == cVar32);
      auVar22[0xf] = -(pcVar2[0xf] == cVar33);
      auVar25[0] = -(*pcVar1 == cVar34);
      auVar25[1] = -(pcVar1[1] == cVar35);
      auVar25[2] = -(pcVar1[2] == cVar36);
      auVar25[3] = -(pcVar1[3] == cVar37);
      auVar25[4] = -(pcVar1[4] == cVar38);
      auVar25[5] = -(pcVar1[5] == cVar39);
      auVar25[6] = -(pcVar1[6] == cVar40);
      auVar25[7] = -(pcVar1[7] == cVar41);
      auVar25[8] = -(pcVar1[8] == cVar34);
      auVar25[9] = -(pcVar1[9] == cVar35);
      auVar25[10] = -(pcVar1[10] == cVar36);
      auVar25[0xb] = -(pcVar1[0xb] == cVar37);
      auVar25[0xc] = -(pcVar1[0xc] == cVar38);
      auVar25[0xd] = -(pcVar1[0xd] == cVar39);
      auVar25[0xe] = -(pcVar1[0xe] == cVar40);
      auVar25[0xf] = -(pcVar1[0xf] == cVar41);
      auVar25 = auVar25 & auVar22;
      uVar5 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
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
      if (uVar5 != 0) {
        bVar6 = FUN_14046be2a(&local_d0,lVar10 + -0x10,uVar5,uVar18 & 0xffffffffffffff01);
        uVar18 = CONCAT71((int7)(uVar18 >> 8),(byte)uVar18 | bVar6);
      }
      goto LAB_1400c3132;
    }
    if (param_4 < 0x10) {
      uVar9 = 0;
      do {
        if (*(char *)((longlong)param_3 + uVar9) == *param_1) goto LAB_1400c3132;
        uVar9 = uVar9 + 1;
      } while (param_4 != uVar9);
    }
    else {
      lVar10 = FUN_140017b30(*param_1,param_3,param_4);
      if (lVar10 == 1) goto LAB_1400c3132;
    }
  }
  else if (param_2 == param_4) {
    iVar7 = memcmp(param_1,param_3,param_2);
    uVar18 = CONCAT71(uVar19,iVar7 == 0);
    goto LAB_1400c3132;
  }
LAB_1400c2f3d:
  uVar18 = 0;
LAB_1400c3132:
  return uVar18 & 0xffffffff;
}


