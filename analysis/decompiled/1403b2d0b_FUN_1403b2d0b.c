// FUN_1403b2d0b @ 1403b2d0b size=788

void FUN_1403b2d0b(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  longlong lVar1;
  char *pcVar2;
  longlong lVar3;
  undefined4 uVar4;
  void *_Buf1;
  size_t _Size;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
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
  char cVar26;
  char cVar27;
  char cVar28;
  ushort uVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  longlong lVar35;
  undefined1 (*pauVar36) [16];
  undefined1 (*pauVar37) [16];
  longlong lVar38;
  bool bVar39;
  bool bVar40;
  byte bVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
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
  undefined1 auVar44 [16];
  longlong local_c8;
  longlong local_c0;
  longlong lStack_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  
  lVar38 = *param_2;
  LOCK();
  bVar40 = *(char *)(lVar38 + 0x58) == '\0';
  if (bVar40) {
    *(char *)(lVar38 + 0x58) = '\x01';
  }
  UNLOCK();
  if (bVar40) {
    if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
      uVar32 = 0;
    }
    else {
      uVar32 = FUN_14047e470();
      uVar32 = uVar32 ^ 1;
    }
    lVar1 = lVar38 + 0x58;
    if (*(char *)(lVar38 + 0x59) == '\0') {
      if (*(longlong *)(lVar38 + 0x78) == 0) {
LAB_1403b2eff:
        FUN_1400246e3(lVar1,uVar32);
LAB_1403b2ffb:
        *param_1 = -1;
LAB_1403b3002:
        FUN_1401e025d(param_3);
        return;
      }
      _Buf1 = (void *)param_3[1];
      _Size = param_3[2];
      uVar33 = FUN_140269032(*(undefined8 *)(lVar38 + 0x80),*(undefined8 *)(lVar38 + 0x88),_Buf1,
                             _Size);
      lVar35 = *(longlong *)(lVar38 + 0x60);
      uVar5 = *(ulonglong *)(lVar38 + 0x68);
      bVar41 = (byte)(uVar33 >> 0x39);
      auVar42 = ZEXT216(CONCAT11(bVar41,bVar41));
      auVar42 = pshuflw(auVar42,auVar42,0);
      lVar38 = 0;
      iVar9 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                               CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                     CONCAT13(unaff_XMM7_Bd,
                              CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
      iVar10 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                                CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                      CONCAT13(unaff_XMM7_Bh,
                               CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
      iVar11 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                                CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                      CONCAT13(unaff_XMM7_Bl,
                               CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
      iVar12 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                                CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                      CONCAT13(unaff_XMM7_Bp,
                               CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
      do {
        uVar33 = uVar33 & uVar5;
        pcVar2 = (char *)(lVar35 + uVar33);
        cVar13 = *pcVar2;
        cVar14 = pcVar2[1];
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
        auVar43[0] = -(cVar13 == auVar42[0]);
        auVar43[1] = -(cVar14 == auVar42[1]);
        auVar43[2] = -(cVar15 == auVar42[2]);
        auVar43[3] = -(cVar16 == auVar42[3]);
        auVar43[4] = -(cVar17 == auVar42[4]);
        auVar43[5] = -(cVar18 == auVar42[5]);
        auVar43[6] = -(cVar19 == auVar42[6]);
        auVar43[7] = -(cVar20 == auVar42[7]);
        auVar43[8] = -(cVar21 == auVar42[0]);
        auVar43[9] = -(cVar22 == auVar42[1]);
        auVar43[10] = -(cVar23 == auVar42[2]);
        auVar43[0xb] = -(cVar24 == auVar42[3]);
        auVar43[0xc] = -(cVar25 == auVar42[4]);
        auVar43[0xd] = -(cVar26 == auVar42[5]);
        auVar43[0xe] = -(cVar27 == auVar42[6]);
        auVar43[0xf] = -(cVar28 == auVar42[7]);
        uVar29 = (ushort)(SUB161(auVar43 >> 7,0) & 1) | (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar43 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar43 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar43 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar43 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar43 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar43 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar43 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar43 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar43 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar43 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar43 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar43 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar43 >> 0x77,0) & 1) << 0xe | (ushort)(auVar43[0xf] >> 7) << 0xf
        ;
        uVar31 = (uint)uVar29;
        if (uVar29 != 0) {
LAB_1403b2e99:
          uVar8 = 0;
          if (uVar31 != 0) {
            for (; (uVar31 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
            }
          }
          uVar34 = uVar8 + uVar33 & uVar5;
          if (_Size != *(size_t *)(lVar35 + -0x38 + uVar34 * -0x48)) goto LAB_1403b2ec9;
          lVar3 = lVar35 + uVar34 * -0x48;
          iVar30 = memcmp(_Buf1,*(void **)(lVar3 + -0x40),_Size);
          if (iVar30 != 0) goto LAB_1403b2ec9;
          pauVar36 = *(undefined1 (**) [16])(lVar3 + -0x30);
          lVar38 = *(longlong *)(lVar3 + -0x18);
          auVar42 = *pauVar36;
          pauVar37 = pauVar36 + 1;
          uVar31 = ~(uint)(ushort)((ushort)(SUB161(auVar42 >> 7,0) & 1) |
                                   (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1 |
                                   (ushort)(SUB161(auVar42 >> 0x17,0) & 1) << 2 |
                                   (ushort)(SUB161(auVar42 >> 0x1f,0) & 1) << 3 |
                                   (ushort)(SUB161(auVar42 >> 0x27,0) & 1) << 4 |
                                   (ushort)(SUB161(auVar42 >> 0x2f,0) & 1) << 5 |
                                   (ushort)(SUB161(auVar42 >> 0x37,0) & 1) << 6 |
                                   (ushort)(SUB161(auVar42 >> 0x3f,0) & 1) << 7 |
                                   (ushort)(SUB161(auVar42 >> 0x47,0) & 1) << 8 |
                                   (ushort)(SUB161(auVar42 >> 0x4f,0) & 1) << 9 |
                                   (ushort)(SUB161(auVar42 >> 0x57,0) & 1) << 10 |
                                   (ushort)(SUB161(auVar42 >> 0x5f,0) & 1) << 0xb |
                                   (ushort)(SUB161(auVar42 >> 0x67,0) & 1) << 0xc |
                                   (ushort)(SUB161(auVar42 >> 0x6f,0) & 1) << 0xd |
                                   (ushort)(SUB161(auVar42 >> 0x77,0) & 1) << 0xe |
                                  (ushort)(byte)(auVar42[0xf] >> 7) << 0xf);
          uVar6 = param_3[4];
          uVar7 = param_3[5];
          bVar40 = false;
          while (bVar39 = lVar38 != 0, lVar38 = lVar38 + -1, bVar39) {
            uVar29 = (ushort)uVar31;
            while (uVar29 == 0) {
              auVar42 = *pauVar37;
              pauVar36 = pauVar36 + -0x38;
              pauVar37 = pauVar37 + 1;
              uVar29 = ((ushort)(SUB161(auVar42 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar42 >> 0x17,0) & 1) << 2 |
                        (ushort)(SUB161(auVar42 >> 0x1f,0) & 1) << 3 |
                        (ushort)(SUB161(auVar42 >> 0x27,0) & 1) << 4 |
                        (ushort)(SUB161(auVar42 >> 0x2f,0) & 1) << 5 |
                        (ushort)(SUB161(auVar42 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar42 >> 0x3f,0) & 1) << 7 |
                        (ushort)(SUB161(auVar42 >> 0x47,0) & 1) << 8 |
                        (ushort)(SUB161(auVar42 >> 0x4f,0) & 1) << 9 |
                        (ushort)(SUB161(auVar42 >> 0x57,0) & 1) << 10 |
                        (ushort)(SUB161(auVar42 >> 0x5f,0) & 1) << 0xb |
                        (ushort)(SUB161(auVar42 >> 0x67,0) & 1) << 0xc |
                        (ushort)(SUB161(auVar42 >> 0x6f,0) & 1) << 0xd |
                        (ushort)(SUB161(auVar42 >> 0x77,0) & 1) << 0xe |
                       (ushort)(byte)(auVar42[0xf] >> 7) << 0xf) ^ 0xffff;
              uVar31 = (uint)uVar29;
            }
            uVar8 = 0;
            if (uVar31 != 0) {
              for (; (uVar31 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
              }
            }
            lVar35 = (ulonglong)uVar8 * -0x38;
            uVar31 = uVar31 - 1 & uVar31;
            uVar4 = *(undefined4 *)((longlong)pauVar36 + lVar35 + -0x38);
            FUN_140004610(&local_c8,uVar6,uVar7);
            local_b0 = uVar4;
            (**(code **)(*(longlong *)((longlong)pauVar36 + lVar35 + -8) + 0x28))
                      (*(undefined8 *)((longlong)pauVar36 + lVar35 + -0x10),&local_c8);
            bVar40 = true;
          }
          FUN_1400246e3(lVar1,uVar32);
          if ((bVar40) && (FUN_1403b301f(&local_c8,param_2), local_c8 != -1)) {
            param_1[5] = CONCAT44(uStack_9c,local_a0);
            param_1[6] = CONCAT44(uStack_94,uStack_98);
            param_1[3] = CONCAT44(uStack_ac,local_b0);
            param_1[4] = CONCAT44(uStack_a4,uStack_a8);
            param_1[1] = local_c0;
            param_1[2] = lStack_b8;
            *param_1 = local_c8;
            goto LAB_1403b3002;
          }
          goto LAB_1403b2ffb;
        }
LAB_1403b2edd:
        auVar44[0] = -(cVar13 == (char)iVar9);
        auVar44[1] = -(cVar14 == (char)((uint)iVar9 >> 8));
        auVar44[2] = -(cVar15 == (char)((uint)iVar9 >> 0x10));
        auVar44[3] = -(cVar16 == (char)((uint)iVar9 >> 0x18));
        auVar44[4] = -(cVar17 == (char)iVar10);
        auVar44[5] = -(cVar18 == (char)((uint)iVar10 >> 8));
        auVar44[6] = -(cVar19 == (char)((uint)iVar10 >> 0x10));
        auVar44[7] = -(cVar20 == (char)((uint)iVar10 >> 0x18));
        auVar44[8] = -(cVar21 == (char)iVar11);
        auVar44[9] = -(cVar22 == (char)((uint)iVar11 >> 8));
        auVar44[10] = -(cVar23 == (char)((uint)iVar11 >> 0x10));
        auVar44[0xb] = -(cVar24 == (char)((uint)iVar11 >> 0x18));
        auVar44[0xc] = -(cVar25 == (char)iVar12);
        auVar44[0xd] = -(cVar26 == (char)((uint)iVar12 >> 8));
        auVar44[0xe] = -(cVar27 == (char)((uint)iVar12 >> 0x10));
        auVar44[0xf] = -(cVar28 == (char)((uint)iVar12 >> 0x18));
        if ((((((((((((((((SUB161(auVar44 >> 7,0) & 1) != 0 || (SUB161(auVar44 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar44 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar44 >> 0x1f,0) & 1) != 0) || (SUB161(auVar44 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar44 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar44 >> 0x37,0) & 1) != 0) || (SUB161(auVar44 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar44 >> 0x47,0) & 1) != 0) || (SUB161(auVar44 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar44 >> 0x57,0) & 1) != 0) || (SUB161(auVar44 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar44 >> 0x67,0) & 1) != 0) || (SUB161(auVar44 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar44 >> 0x77,0) & 1) != 0) || auVar44[0xf] < '\0') goto LAB_1403b2eff;
        uVar33 = uVar33 + lVar38 + 0x10;
        lVar38 = lVar38 + 0x10;
      } while( true );
    }
    local_c0 = *param_3;
    lStack_b8 = param_3[1];
    local_b0 = *(undefined4 *)(param_3 + 2);
    uStack_ac = *(undefined4 *)((longlong)param_3 + 0x14);
    uStack_a8 = *(undefined4 *)(param_3 + 3);
    uStack_a4 = *(undefined4 *)((longlong)param_3 + 0x1c);
    local_a0 = *(undefined4 *)(param_3 + 4);
    uStack_9c = *(undefined4 *)((longlong)param_3 + 0x24);
    uStack_98 = *(undefined4 *)(param_3 + 5);
    uStack_94 = *(undefined4 *)((longlong)param_3 + 0x2c);
    local_c8 = 8;
    FUN_1403b3c5f(lVar38);
    FUN_1400246e3(lVar1,uVar32);
  }
  else {
    local_c0 = *param_3;
    lStack_b8 = param_3[1];
    local_b0 = *(undefined4 *)(param_3 + 2);
    uStack_ac = *(undefined4 *)((longlong)param_3 + 0x14);
    uStack_a8 = *(undefined4 *)(param_3 + 3);
    uStack_a4 = *(undefined4 *)((longlong)param_3 + 0x1c);
    local_a0 = *(undefined4 *)(param_3 + 4);
    uStack_9c = *(undefined4 *)((longlong)param_3 + 0x24);
    uStack_98 = *(undefined4 *)(param_3 + 5);
    uStack_94 = *(undefined4 *)((longlong)param_3 + 0x2c);
    local_c8 = 8;
    FUN_1403b3c5f(lVar38);
  }
  *param_1 = -1;
  return;
LAB_1403b2ec9:
  uVar29 = (ushort)(uVar31 - 1) & (ushort)uVar31;
  uVar31 = CONCAT22((short)(uVar31 - 1 >> 0x10),uVar29);
  if (uVar29 == 0) goto LAB_1403b2edd;
  goto LAB_1403b2e99;
}


