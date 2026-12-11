// FUN_1403bb851 @ 1403bb851 size=632

void FUN_1403bb851(longlong param_1,void *param_2,size_t param_3)

{
  char *pcVar1;
  longlong lVar2;
  uint uVar3;
  code *pcVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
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
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  longlong lVar26;
  ushort uVar27;
  int iVar28;
  ulonglong uVar29;
  longlong lVar30;
  ulonglong uVar31;
  undefined1 uVar32;
  longlong lVar33;
  uint uVar34;
  undefined1 uVar35;
  undefined8 unaff_R14;
  ulonglong uVar36;
  byte bVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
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
  undefined1 auVar41 [16];
  longlong local_c8;
  longlong lStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  longlong local_88;
  undefined1 local_80;
  
  FUN_140193de0(&local_c8,param_1 + 0x10);
  lVar26 = lStack_c0;
  if ((int)local_c8 == 1) {
    local_88 = lStack_c0;
    local_80 = (undefined1)local_b8;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_88,&PTR_LAB_140560200,
                  &PTR_s____cargo_registry_src_index_crat_1405606f8);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  uVar36 = CONCAT71((int7)((ulonglong)unaff_R14 >> 8),(undefined1)local_b8);
  uVar29 = FUN_140269032(*(undefined8 *)(lStack_c0 + 0x28),*(undefined8 *)(lStack_c0 + 0x30),param_2
                         ,param_3);
  lVar2 = *(longlong *)(lVar26 + 8);
  uVar31 = *(ulonglong *)(lVar26 + 0x10);
  bVar37 = (byte)(uVar29 >> 0x39);
  auVar38 = ZEXT216(CONCAT11(bVar37,bVar37));
  auVar38 = pshuflw(auVar38,auVar38,0);
  lVar30 = 0;
  iVar6 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                           CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                 CONCAT13(unaff_XMM7_Bd,
                          CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
  iVar7 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                           CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                 CONCAT13(unaff_XMM7_Bh,
                          CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
  iVar8 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                           CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                 CONCAT13(unaff_XMM7_Bl,
                          CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
  iVar9 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                           CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                 CONCAT13(unaff_XMM7_Bp,
                          CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
  while( true ) {
    uVar29 = uVar29 & uVar31;
    pcVar1 = (char *)(lVar2 + uVar29);
    cVar10 = *pcVar1;
    cVar11 = pcVar1[1];
    cVar12 = pcVar1[2];
    cVar13 = pcVar1[3];
    cVar14 = pcVar1[4];
    cVar15 = pcVar1[5];
    cVar16 = pcVar1[6];
    cVar17 = pcVar1[7];
    cVar18 = pcVar1[8];
    cVar19 = pcVar1[9];
    cVar20 = pcVar1[10];
    cVar21 = pcVar1[0xb];
    cVar22 = pcVar1[0xc];
    cVar23 = pcVar1[0xd];
    cVar24 = pcVar1[0xe];
    cVar25 = pcVar1[0xf];
    auVar39[0] = -(cVar10 == auVar38[0]);
    auVar39[1] = -(cVar11 == auVar38[1]);
    auVar39[2] = -(cVar12 == auVar38[2]);
    auVar39[3] = -(cVar13 == auVar38[3]);
    auVar39[4] = -(cVar14 == auVar38[4]);
    auVar39[5] = -(cVar15 == auVar38[5]);
    auVar39[6] = -(cVar16 == auVar38[6]);
    auVar39[7] = -(cVar17 == auVar38[7]);
    auVar39[8] = -(cVar18 == auVar38[0]);
    auVar39[9] = -(cVar19 == auVar38[1]);
    auVar39[10] = -(cVar20 == auVar38[2]);
    auVar39[0xb] = -(cVar21 == auVar38[3]);
    auVar39[0xc] = -(cVar22 == auVar38[4]);
    auVar39[0xd] = -(cVar23 == auVar38[5]);
    auVar39[0xe] = -(cVar24 == auVar38[6]);
    auVar39[0xf] = -(cVar25 == auVar38[7]);
    uVar27 = (ushort)(SUB161(auVar39 >> 7,0) & 1) | (ushort)(SUB161(auVar39 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar39 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar39 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar39 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar39 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar39 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar39 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar39 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar39 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar39 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar39 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar39 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar39 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar39 >> 0x77,0) & 1) << 0xe | (ushort)(auVar39[0xf] >> 7) << 0xf;
    uVar34 = (uint)uVar27;
    if (uVar27 != 0) {
      uVar35 = (undefined1)uVar36;
      do {
        uVar3 = 0;
        if (uVar34 != 0) {
          for (; (uVar34 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
          }
        }
        uVar36 = uVar3 + uVar29 & uVar31;
        if (param_3 == *(size_t *)(lVar2 + -0x40 + uVar36 * -0x50)) {
          lVar33 = uVar36 * -0x50 + lVar2;
          iVar28 = memcmp(param_2,*(void **)(lVar33 + -0x48),param_3);
          if (iVar28 == 0) {
            lVar30 = ((longlong)(uVar36 * 0x50) >> 4) * -0x3333333333333333;
            uVar31 = lVar30 - 0x10U & uVar31;
            pcVar1 = (char *)(lVar2 + uVar31);
            auVar38[0] = -(*pcVar1 == -1);
            auVar38[1] = -(pcVar1[1] == -1);
            auVar38[2] = -(pcVar1[2] == -1);
            auVar38[3] = -(pcVar1[3] == -1);
            auVar38[4] = -(pcVar1[4] == -1);
            auVar38[5] = -(pcVar1[5] == -1);
            auVar38[6] = -(pcVar1[6] == -1);
            auVar38[7] = -(pcVar1[7] == -1);
            auVar38[8] = -(pcVar1[8] == -1);
            auVar38[9] = -(pcVar1[9] == -1);
            auVar38[10] = -(pcVar1[10] == -1);
            auVar38[0xb] = -(pcVar1[0xb] == -1);
            auVar38[0xc] = -(pcVar1[0xc] == -1);
            auVar38[0xd] = -(pcVar1[0xd] == -1);
            auVar38[0xe] = -(pcVar1[0xe] == -1);
            auVar38[0xf] = -(pcVar1[0xf] == -1);
            uVar5 = (ushort)(SUB161(auVar38 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar38 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar38 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar38 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar38 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar38 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar38 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar38 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar38 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar38 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar38 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar38 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar38 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar38 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar38 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar38[0xf] >> 7) << 0xf;
            pcVar1 = (char *)(lVar2 + lVar30);
            auVar40[0] = -(*pcVar1 == -1);
            auVar40[1] = -(pcVar1[1] == -1);
            auVar40[2] = -(pcVar1[2] == -1);
            auVar40[3] = -(pcVar1[3] == -1);
            auVar40[4] = -(pcVar1[4] == -1);
            auVar40[5] = -(pcVar1[5] == -1);
            auVar40[6] = -(pcVar1[6] == -1);
            auVar40[7] = -(pcVar1[7] == -1);
            auVar40[8] = -(pcVar1[8] == -1);
            auVar40[9] = -(pcVar1[9] == -1);
            auVar40[10] = -(pcVar1[10] == -1);
            auVar40[0xb] = -(pcVar1[0xb] == -1);
            auVar40[0xc] = -(pcVar1[0xc] == -1);
            auVar40[0xd] = -(pcVar1[0xd] == -1);
            auVar40[0xe] = -(pcVar1[0xe] == -1);
            auVar40[0xf] = -(pcVar1[0xf] == -1);
            uVar27 = 0xf;
            if (uVar5 != 0) {
              for (; uVar5 >> uVar27 == 0; uVar27 = uVar27 - 1) {
              }
            }
            uVar34 = (ushort)((ushort)(SUB161(auVar40 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar40 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar40 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar40 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar40 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar40 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar40 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar40 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar40 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar40 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar40 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar40 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar40 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar40 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar40 >> 0x77,0) & 1) << 0xe |
                             (ushort)(auVar40[0xf] >> 7) << 0xf) | 0x10000;
            iVar6 = 0;
            if (uVar34 != 0) {
              for (; (uVar34 >> iVar6 & 1) == 0; iVar6 = iVar6 + 1) {
              }
            }
            uVar32 = 0x80;
            if ((ushort)((short)iVar6 + (uVar27 ^ 0xf)) < 0x10) {
              *(longlong *)(lVar26 + 0x18) = *(longlong *)(lVar26 + 0x18) + 1;
              uVar32 = 0xff;
            }
            *(undefined1 *)(lVar2 + lVar30) = uVar32;
            *(undefined1 *)(lVar2 + 0x10 + uVar31) = uVar32;
            *(longlong *)(lVar26 + 0x20) = *(longlong *)(lVar26 + 0x20) + -1;
            uVar36 = CONCAT71((int7)(uVar36 * 0x10 >> 8),uVar35);
            if (*(longlong *)(lVar33 + -0x50) != -1) {
              local_98 = *(undefined8 *)(lVar33 + -8);
              local_a8 = *(undefined8 *)(lVar33 + -0x18);
              uStack_a0 = *(undefined8 *)(lVar33 + -0x10);
              local_b8 = *(undefined8 *)(lVar33 + -0x28);
              uStack_b0 = *(undefined8 *)(lVar33 + -0x20);
              local_c8 = *(longlong *)(lVar33 + -0x38);
              lStack_c0 = *(longlong *)(lVar33 + -0x30);
              FUN_1400011d8(*(longlong *)(lVar33 + -0x50),*(undefined8 *)(lVar33 + -0x48),1,1);
              if (local_c8 != 0) {
                FUN_1403ba8c0(&local_c8);
              }
            }
            goto LAB_1403bba54;
          }
        }
        uVar27 = (ushort)(uVar34 - 1) & (ushort)uVar34;
        uVar34 = CONCAT22((short)(uVar34 - 1 >> 0x10),uVar27);
        uVar36 = CONCAT71((int7)(uVar36 >> 8),uVar35);
      } while (uVar27 != 0);
    }
    auVar41[0] = -(cVar10 == (char)iVar6);
    auVar41[1] = -(cVar11 == (char)((uint)iVar6 >> 8));
    auVar41[2] = -(cVar12 == (char)((uint)iVar6 >> 0x10));
    auVar41[3] = -(cVar13 == (char)((uint)iVar6 >> 0x18));
    auVar41[4] = -(cVar14 == (char)iVar7);
    auVar41[5] = -(cVar15 == (char)((uint)iVar7 >> 8));
    auVar41[6] = -(cVar16 == (char)((uint)iVar7 >> 0x10));
    auVar41[7] = -(cVar17 == (char)((uint)iVar7 >> 0x18));
    auVar41[8] = -(cVar18 == (char)iVar8);
    auVar41[9] = -(cVar19 == (char)((uint)iVar8 >> 8));
    auVar41[10] = -(cVar20 == (char)((uint)iVar8 >> 0x10));
    auVar41[0xb] = -(cVar21 == (char)((uint)iVar8 >> 0x18));
    auVar41[0xc] = -(cVar22 == (char)iVar9);
    auVar41[0xd] = -(cVar23 == (char)((uint)iVar9 >> 8));
    auVar41[0xe] = -(cVar24 == (char)((uint)iVar9 >> 0x10));
    auVar41[0xf] = -(cVar25 == (char)((uint)iVar9 >> 0x18));
    if ((((((((((((((((SUB161(auVar41 >> 7,0) & 1) != 0 || (SUB161(auVar41 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar41 >> 0x17,0) & 1) != 0) || (SUB161(auVar41 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar41 >> 0x27,0) & 1) != 0) || (SUB161(auVar41 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar41 >> 0x37,0) & 1) != 0) || (SUB161(auVar41 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar41 >> 0x47,0) & 1) != 0) || (SUB161(auVar41 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar41 >> 0x57,0) & 1) != 0) || (SUB161(auVar41 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar41 >> 0x67,0) & 1) != 0) || (SUB161(auVar41 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar41 >> 0x77,0) & 1) != 0) || auVar41[0xf] < '\0') break;
    uVar29 = uVar29 + lVar30 + 0x10;
    lVar30 = lVar30 + 0x10;
  }
LAB_1403bba54:
  FUN_1400246e3(lVar26,uVar36 & 0xffffffff);
  return;
}


