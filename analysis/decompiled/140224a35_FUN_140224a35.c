// FUN_140224a35 @ 140224a35 size=3549

void FUN_140224a35(longlong param_1,byte *param_2)

{
  char *pcVar1;
  byte bVar2;
  longlong *plVar3;
  longlong lVar4;
  void *_Buf1;
  size_t _Size;
  code *pcVar5;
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
  undefined1 auVar22 [16];
  undefined1 (*pauVar23) [16];
  uint uVar24;
  uint uVar25;
  undefined1 uVar26;
  undefined8 uVar27;
  char cVar28;
  ushort uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined8 *lpMem;
  undefined8 *puVar33;
  longlong lVar34;
  ulonglong *puVar35;
  ulonglong uVar36;
  longlong *plVar37;
  ulonglong uVar38;
  HANDLE pvVar39;
  longlong *plVar40;
  longlong *plVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  ulonglong *puVar44;
  uint uVar45;
  ulonglong uVar46;
  longlong lVar47;
  undefined1 (**ppauVar48) [16];
  undefined **ppuVar49;
  uint uVar50;
  longlong lVar51;
  ulonglong uVar52;
  int iVar53;
  ulonglong *puVar54;
  bool bVar55;
  byte bVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 unaff_XMM6_Ba;
  undefined1 unaff_XMM6_Bb;
  undefined1 unaff_XMM6_Bc;
  undefined1 unaff_XMM6_Bd;
  undefined1 unaff_XMM6_Be;
  undefined1 unaff_XMM6_Bf;
  undefined1 unaff_XMM6_Bg;
  undefined1 unaff_XMM6_Bh;
  undefined1 unaff_XMM6_Bi;
  undefined1 unaff_XMM6_Bj;
  undefined1 unaff_XMM6_Bk;
  undefined1 unaff_XMM6_Bl;
  undefined1 unaff_XMM6_Bm;
  undefined1 unaff_XMM6_Bn;
  undefined1 unaff_XMM6_Bo;
  undefined1 unaff_XMM6_Bp;
  undefined1 auVar59 [16];
  undefined **ppuVar60;
  undefined1 local_189 [9];
  longlong local_180;
  uint local_174;
  undefined1 (*local_170) [16];
  undefined1 (*pauStack_168) [16];
  longlong *local_160;
  undefined8 uStack_158;
  longlong local_150;
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  longlong local_128;
  undefined1 local_118 [16];
  undefined1 local_108 [12];
  undefined4 uStack_fc;
  longlong local_f8;
  ulonglong local_f0;
  longlong local_e8;
  longlong local_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  uint uStack_c8;
  undefined4 uStack_c4;
  ulonglong local_c0;
  longlong local_b8;
  longlong local_b0;
  ulonglong local_a8;
  ulonglong *local_a0;
  ulonglong *local_98;
  ulonglong local_90;
  ulonglong *local_88;
  ulonglong local_80;
  
  bVar2 = *param_2;
  uVar45 = 8;
  if (4 < bVar2) {
    uVar45 = (uint)(byte)(bVar2 - 5);
  }
  uVar36 = (ulonglong)uVar45;
  if ((char)uVar45 == '\0') {
    lVar34 = FUN_14018afc3(*(longlong *)(param_1 + 0x14b8) + 0x10);
    if (lVar34 != 0) {
      FUN_140193de0(local_118,lVar34 + 0x20);
      uVar26 = local_108[0];
      local_170 = *(undefined1 (**) [16])(local_118._8_8_ + 8);
      local_160 = (longlong *)(*local_170 + *(longlong *)(local_118._8_8_ + 0x10) + 1);
      auVar57 = *local_170;
      local_180 = local_118._8_8_;
      local_150 = *(longlong *)(local_118._8_8_ + 0x20);
      pauStack_168 = local_170 + 1;
      uStack_158 = (undefined1 (*) [16])
                   CONCAT62(uStack_158._2_6_,
                            ~((ushort)(SUB161(auVar57 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar57 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar57 >> 0x17,0) & 1) << 2 |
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
                              (ushort)(SUB161(auVar57 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar57[0xf] >> 7) << 0xf));
      FUN_140225a58(&local_d0);
      if (local_d0 == 0xffffffffffffffff) {
        puVar35 = (ulonglong *)&DAT_00000008;
        local_d8 = 0;
        puVar44 = (ulonglong *)&DAT_00000008;
        puVar54 = (ulonglong *)&DAT_00000008;
      }
      else {
        uVar52 = 0xffffffffffffffff;
        if (local_150 + 1U != 0) {
          uVar52 = local_150 + 1U;
        }
        uVar38 = 4;
        if (4 < uVar52) {
          uVar38 = uVar52;
        }
        lVar47 = uVar38 * 0x18;
        local_174 = uVar45;
        local_e8 = lVar34;
        local_e0 = param_1;
        if (0x555555555555555 < uVar52) {
          uVar42 = 0;
LAB_140224c9b:
          FUN_14046a627(uVar42,lVar47);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        local_f0 = uVar36;
        if (lVar47 == 0) {
          puVar35 = (ulonglong *)&DAT_00000008;
          uVar38 = 0;
          local_189._1_8_ = param_2;
        }
        else {
          local_189._1_8_ = param_2;
          puVar35 = (ulonglong *)FUN_140361f10(0,lVar47);
          if (puVar35 == (ulonglong *)0x0) {
            uVar42 = 8;
            goto LAB_140224c9b;
          }
        }
        local_b8 = local_180 + 8;
        puVar35[2] = local_c0;
        *puVar35 = local_d0;
        puVar35[1] = CONCAT44(uStack_c4,uStack_c8);
        local_80 = 1;
        local_f8 = local_150;
        stack0xffffffffffffff00 = uStack_158;
        local_108._0_8_ = local_160;
        local_118._8_8_ = pauStack_168;
        local_118._0_8_ = local_170;
        lVar34 = 0;
        local_90 = uVar38;
        local_88 = puVar35;
        while( true ) {
          uVar36 = local_80;
          FUN_140225a58(local_148,local_118);
          if (local_148._0_8_ == -1) break;
          if (uVar36 == local_90) {
            lVar47 = local_f8 + 1;
            if (lVar47 == 0) {
              lVar47 = -1;
            }
            FUN_14046c962(&local_90,uVar36,lVar47,8,0x18);
            puVar35 = local_88;
          }
          *(undefined8 *)(lVar34 + 0x28 + (longlong)puVar35) = local_138._0_8_;
          puVar33 = (undefined8 *)(lVar34 + 0x18 + (longlong)puVar35);
          *puVar33 = local_148._0_8_;
          puVar33[1] = local_148._8_8_;
          local_80 = uVar36 + 1;
          lVar34 = lVar34 + 0x18;
        }
        local_a0 = local_88 + uVar36 * 3;
        iVar30 = -(uint)(CONCAT13(unaff_XMM6_Bd,
                                  CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))) ==
                        CONCAT13(unaff_XMM6_Bd,
                                 CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))));
        iVar53 = -(uint)(CONCAT13(unaff_XMM6_Bh,
                                  CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))) ==
                        CONCAT13(unaff_XMM6_Bh,
                                 CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))));
        iVar31 = -(uint)(CONCAT13(unaff_XMM6_Bl,
                                  CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))) ==
                        CONCAT13(unaff_XMM6_Bl,
                                 CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))));
        iVar6 = -(uint)(CONCAT13(unaff_XMM6_Bp,
                                 CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))) ==
                       CONCAT13(unaff_XMM6_Bp,
                                CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))));
        local_d8 = local_90;
        local_98 = local_88;
        lVar34 = local_180;
        puVar35 = local_88;
        do {
          puVar54 = puVar35 + 3;
          uVar36 = *puVar35;
          if (uVar36 == 0xffffffffffffffff) break;
          _Buf1 = (void *)puVar35[1];
          if (*(longlong *)(lVar34 + 0x20) != 0) {
            _Size = puVar35[2];
            uVar38 = FUN_140269032(*(undefined8 *)(lVar34 + 0x28),*(undefined8 *)(lVar34 + 0x30),
                                   _Buf1,_Size);
            lVar47 = *(longlong *)(lVar34 + 8);
            uVar52 = *(ulonglong *)(lVar34 + 0x10);
            bVar56 = (byte)(uVar38 >> 0x39);
            auVar57 = ZEXT216(CONCAT11(bVar56,bVar56));
            auVar57 = pshuflw(auVar57,auVar57,0);
            lVar51 = 0;
            while( true ) {
              uVar38 = uVar38 & uVar52;
              pcVar1 = (char *)(lVar47 + uVar38);
              cVar28 = *pcVar1;
              cVar7 = pcVar1[1];
              cVar8 = pcVar1[2];
              cVar9 = pcVar1[3];
              cVar10 = pcVar1[4];
              cVar11 = pcVar1[5];
              cVar12 = pcVar1[6];
              cVar13 = pcVar1[7];
              cVar14 = pcVar1[8];
              cVar15 = pcVar1[9];
              cVar16 = pcVar1[10];
              cVar17 = pcVar1[0xb];
              cVar18 = pcVar1[0xc];
              cVar19 = pcVar1[0xd];
              cVar20 = pcVar1[0xe];
              cVar21 = pcVar1[0xf];
              auVar58[0] = -(cVar28 == auVar57[0]);
              auVar58[1] = -(cVar7 == auVar57[1]);
              auVar58[2] = -(cVar8 == auVar57[2]);
              auVar58[3] = -(cVar9 == auVar57[3]);
              auVar58[4] = -(cVar10 == auVar57[4]);
              auVar58[5] = -(cVar11 == auVar57[5]);
              auVar58[6] = -(cVar12 == auVar57[6]);
              auVar58[7] = -(cVar13 == auVar57[7]);
              auVar58[8] = -(cVar14 == auVar57[0]);
              auVar58[9] = -(cVar15 == auVar57[1]);
              auVar58[10] = -(cVar16 == auVar57[2]);
              auVar58[0xb] = -(cVar17 == auVar57[3]);
              auVar58[0xc] = -(cVar18 == auVar57[4]);
              auVar58[0xd] = -(cVar19 == auVar57[5]);
              auVar58[0xe] = -(cVar20 == auVar57[6]);
              auVar58[0xf] = -(cVar21 == auVar57[7]);
              uVar29 = (ushort)(SUB161(auVar58 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar58 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar58 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar58 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar58 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar58 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar58 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar58 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar58 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar58 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar58 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar58 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar58 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar58 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar58 >> 0x77,0) & 1) << 0xe |
                       (ushort)(auVar58[0xf] >> 7) << 0xf;
              uVar45 = (uint)uVar29;
              if (uVar29 != 0) {
                local_b0 = lVar51;
                local_a8 = uVar52;
                do {
                  uVar50 = 0;
                  if (uVar45 != 0) {
                    for (; (uVar45 >> uVar50 & 1) == 0; uVar50 = uVar50 + 1) {
                    }
                  }
                  lVar34 = lVar47 + (uVar50 + uVar38 & local_a8) * -0x20;
                  if ((_Size == *(size_t *)(lVar34 + -0x10)) &&
                     (iVar32 = memcmp(_Buf1,*(void **)(lVar34 + -0x18),_Size), iVar32 == 0)) {
                    cVar28 = FUN_14018b5a2(_Buf1,_Size,*(undefined4 *)(lVar34 + -8),
                                           *(undefined4 *)(lVar34 + -4));
                    lVar34 = local_180;
                    if (cVar28 != '\0') {
                      FUN_14018b788(local_b8,_Buf1,_Size);
                    }
                    goto LAB_1402252c0;
                  }
                  uVar29 = (ushort)(uVar45 - 1) & (ushort)uVar45;
                  uVar45 = CONCAT22((short)(uVar45 - 1 >> 0x10),uVar29);
                  uVar52 = local_a8;
                  lVar51 = local_b0;
                  lVar34 = local_180;
                } while (uVar29 != 0);
              }
              auVar59[0] = -(cVar28 == (char)iVar30);
              auVar59[1] = -(cVar7 == (char)((uint)iVar30 >> 8));
              auVar59[2] = -(cVar8 == (char)((uint)iVar30 >> 0x10));
              auVar59[3] = -(cVar9 == (char)((uint)iVar30 >> 0x18));
              auVar59[4] = -(cVar10 == (char)iVar53);
              auVar59[5] = -(cVar11 == (char)((uint)iVar53 >> 8));
              auVar59[6] = -(cVar12 == (char)((uint)iVar53 >> 0x10));
              auVar59[7] = -(cVar13 == (char)((uint)iVar53 >> 0x18));
              auVar59[8] = -(cVar14 == (char)iVar31);
              auVar59[9] = -(cVar15 == (char)((uint)iVar31 >> 8));
              auVar59[10] = -(cVar16 == (char)((uint)iVar31 >> 0x10));
              auVar59[0xb] = -(cVar17 == (char)((uint)iVar31 >> 0x18));
              auVar59[0xc] = -(cVar18 == (char)iVar6);
              auVar59[0xd] = -(cVar19 == (char)((uint)iVar6 >> 8));
              auVar59[0xe] = -(cVar20 == (char)((uint)iVar6 >> 0x10));
              auVar59[0xf] = -(cVar21 == (char)((uint)iVar6 >> 0x18));
              if ((((((((((((((((SUB161(auVar59 >> 7,0) & 1) != 0 ||
                               (SUB161(auVar59 >> 0xf,0) & 1) != 0) ||
                              (SUB161(auVar59 >> 0x17,0) & 1) != 0) ||
                             (SUB161(auVar59 >> 0x1f,0) & 1) != 0) ||
                            (SUB161(auVar59 >> 0x27,0) & 1) != 0) ||
                           (SUB161(auVar59 >> 0x2f,0) & 1) != 0) ||
                          (SUB161(auVar59 >> 0x37,0) & 1) != 0) ||
                         (SUB161(auVar59 >> 0x3f,0) & 1) != 0) ||
                        (SUB161(auVar59 >> 0x47,0) & 1) != 0) ||
                       (SUB161(auVar59 >> 0x4f,0) & 1) != 0) || (SUB161(auVar59 >> 0x57,0) & 1) != 0
                      ) || (SUB161(auVar59 >> 0x5f,0) & 1) != 0) ||
                    (SUB161(auVar59 >> 0x67,0) & 1) != 0) || (SUB161(auVar59 >> 0x6f,0) & 1) != 0)
                  || (SUB161(auVar59 >> 0x77,0) & 1) != 0) || auVar59[0xf] < '\0') break;
              uVar38 = uVar38 + lVar51 + 0x10;
              lVar51 = lVar51 + 0x10;
            }
          }
LAB_1402252c0:
          FUN_1400011d8(uVar36,_Buf1,1,1);
          puVar35 = puVar54;
        } while (puVar54 != local_a0);
        puVar35 = local_a0;
        puVar44 = local_98;
        param_2 = (byte *)local_189._1_8_;
        uVar36 = local_f0;
        param_1 = local_e0;
        lVar34 = local_e8;
        uVar45 = local_174;
      }
      FUN_14030c7ac(puVar54,((ulonglong)((longlong)puVar35 - (longlong)puVar54) >> 3) *
                            -0x5555555555555555);
      FUN_1400011d8(local_d8,puVar44,8,0x18);
      lVar47 = local_180;
      FUN_14018b347(lVar34,*(undefined8 *)(local_180 + 8),*(undefined8 *)(local_180 + 0x20));
      FUN_1400246e3(lVar47,uVar26);
    }
    lVar34 = FUN_1400ae8c4(*(longlong *)(param_1 + 0x14b8) + 0x10);
    if (lVar34 == 0) {
      FUN_1404731bf();
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    FUN_14017bc7c(lVar34);
LAB_140225391:
    if (bVar2 == 6) {
      FUN_140225895(*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
      return;
    }
    if (7 < (byte)uVar45) {
      uVar42 = *(undefined8 *)(param_2 + 0x48);
      uVar43 = *(undefined8 *)(param_2 + 0x50);
LAB_1402254ae:
      FUN_1400011d8(uVar42,uVar43,1,1);
      return;
    }
    switch((longlong)&switchD_1402253e8::switchdataD_140580ff8 +
           (longlong)(int)(&switchD_1402253e8::switchdataD_140580ff8)[uVar36]) {
    case 0x14007b822:
      FUN_1400011d8(*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40),1,1);
      uVar36 = *(ulonglong *)(param_2 + 8);
      lVar34 = 6;
      if (3 < uVar36) {
        lVar34 = uVar36 - 4;
      }
      if (lVar34 == 2) {
        FUN_14039554c(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18));
        return;
      }
      if (lVar34 != 6) {
        return;
      }
      if ((*(ulonglong *)(param_2 + 8) & 1) == 0) {
        uVar42 = *(undefined8 *)(param_2 + 0x28);
        FUN_1400c6ae2(uVar42,*(undefined8 *)(param_2 + 0x30));
        FUN_1400011d8(*(undefined8 *)(param_2 + 0x20),uVar42,8,0x20);
        return;
      }
      return;
    case 0x1402253ea:
      lVar34 = *(longlong *)(param_2 + 8);
      plVar41 = *(longlong **)(param_2 + 0x10);
      break;
    case 0x1402253f7:
      uVar42 = *(undefined8 *)(param_2 + 8);
      uVar43 = *(undefined8 *)(param_2 + 0x10);
      goto LAB_1402254ae;
    case 0x140225455:
      FUN_1400011d8(*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40),1,1);
      FUN_14006ebaf(param_2 + 8);
      return;
    default:
      goto switchD_1402253e8_caseD_4022564c;
    }
  }
  else {
    if ((uVar45 != 1) || (param_2[0x20] != 0)) goto LAB_140225391;
    lVar34 = *(longlong *)(param_2 + 8);
    plVar41 = *(longlong **)(param_2 + 0x10);
    if ((*(int *)(param_2 + 0x18) != 1) || (*(int *)(param_2 + 0x1c) != 0x7fffffff)) {
      if (lVar34 == 0) {
        uStack_c8 = 0xffffffff;
        _local_108 = (undefined1  [16])0x0;
        local_118 = (undefined1  [16])0x0;
        local_f8 = 0;
        lVar34 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
        plVar40 = (longlong *)(lVar34 + 0x108);
        local_189._1_8_ = param_2;
LAB_140224d5c:
        uVar36 = plVar41[0x10];
        uVar52 = plVar41[0x32];
        cVar28 = '\x01';
        if ((uVar52 & uVar36) == 0) {
          iVar30 = 1;
          iVar53 = 0;
          uVar45 = 0;
          do {
            uVar25 = uStack_c8;
            uVar38 = local_d0;
            uVar50 = 6;
            if (uVar45 < 6) {
              uVar50 = uVar45;
            }
            uVar50 = uVar50 * uVar50;
            uVar46 = uVar52 - 1 & uVar36;
            uVar52 = *(ulonglong *)(plVar41[0x33] + uVar46 * 8);
            if (uVar36 == uVar52) {
              if (uVar46 + 1 < (ulonglong)plVar41[0x30]) {
                uVar52 = uVar36 + 1;
              }
              else {
                uVar52 = (-plVar41[0x31] & uVar36) + plVar41[0x31];
              }
              LOCK();
              bVar55 = uVar36 == plVar41[0x10];
              if (bVar55) {
                plVar41[0x10] = uVar52;
              }
              UNLOCK();
              uVar25 = uVar45;
              if (bVar55) {
                local_118._0_8_ = plVar41[0x33] + uVar46 * 8;
                local_118._8_8_ = uVar36 + 1;
                *(ulonglong *)local_118._0_8_ = uVar36 + 1;
                FUN_1403a20d8(plVar41 + 0x28);
                goto LAB_140225608;
              }
              while (uVar25 != 0) {
                uVar50 = uVar50 - 1;
                uVar25 = uVar50;
              }
            }
            else if (uVar52 + plVar41[0x31] == uVar36 + 1) {
              LOCK();
              UNLOCK();
              uVar24 = uVar45;
              if (*plVar41 + plVar41[0x31] == uVar36) goto LAB_140224e56;
              while (uVar24 != 0) {
                uVar50 = uVar50 - 1;
                uVar24 = uVar50;
              }
            }
            else if (uVar45 < 7) {
              if (uVar45 != 0) {
                iVar31 = iVar53;
                do {
                  iVar31 = iVar31 + -1;
                } while (iVar31 != 0);
              }
            }
            else {
              SwitchToThread();
            }
            uVar36 = plVar41[0x10];
            uVar45 = uVar45 + 1;
            uVar52 = plVar41[0x32];
            iVar53 = iVar53 + iVar30;
            iVar30 = iVar30 + 2;
            if ((uVar52 & uVar36) != 0) break;
          } while( true );
        }
        goto LAB_14022560b;
      }
      if (lVar34 == 1) {
        uVar36 = plVar41[0x10];
        if ((uVar36 & 1) == 0) {
          uVar45 = 0;
          lpMem = (undefined8 *)0x0;
          puVar33 = (undefined8 *)plVar41[0x11];
          do {
            uVar50 = (uint)(uVar36 >> 1) & 0x1f;
            uVar52 = (ulonglong)uVar50;
            if (uVar50 == 0x1f) {
              puVar33 = lpMem;
              if (uVar45 < 7) {
                if (uVar45 != 0) {
                  iVar30 = uVar45 * uVar45;
                  do {
                    iVar30 = iVar30 + -1;
                  } while (iVar30 != 0);
                }
              }
              else {
                SwitchToThread();
              }
LAB_140224b7d:
              uVar45 = uVar45 + 1;
            }
            else {
              if (uVar52 == 0x1e && lpMem == (undefined8 *)0x0) {
                lpMem = (undefined8 *)FUN_1403bb823();
              }
              if (puVar33 != (undefined8 *)0x0) {
LAB_140224b4b:
                LOCK();
                bVar55 = uVar36 == plVar41[0x10];
                if (bVar55) {
                  plVar41[0x10] = uVar36 + 2;
                }
                UNLOCK();
                if (!bVar55) {
                  uVar50 = 6;
                  if (uVar45 < 6) {
                    uVar50 = uVar45;
                  }
                  puVar33 = lpMem;
                  if (uVar45 != 0) {
                    iVar30 = uVar50 * uVar50;
                    do {
                      iVar30 = iVar30 + -1;
                    } while (iVar30 != 0);
                  }
                  goto LAB_140224b7d;
                }
                if (uVar50 != 0x1e) goto LAB_1402254f1;
                if (lpMem != (LPVOID)0x0) {
                  plVar41[0x11] = (longlong)lpMem;
                  LOCK();
                  plVar41[0x10] = plVar41[0x10] + 2;
                  UNLOCK();
                  *puVar33 = lpMem;
                  uVar52 = 0x1e;
                  goto LAB_140225513;
                }
                ppuVar49 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576070;
                goto LAB_140225828;
              }
              puVar33 = (undefined8 *)FUN_1403bb823();
              LOCK();
              bVar55 = plVar41[0x11] == 0;
              if (bVar55) {
                plVar41[0x11] = (longlong)puVar33;
              }
              UNLOCK();
              if (bVar55) {
                plVar41[1] = (longlong)puVar33;
                goto LAB_140224b4b;
              }
              if (lpMem != (LPVOID)0x0) {
                pvVar39 = GetProcessHeap();
                HeapFree(pvVar39,0,lpMem);
              }
            }
            uVar36 = plVar41[0x10];
            lpMem = puVar33;
            puVar33 = (undefined8 *)plVar41[0x11];
          } while ((uVar36 & 1) == 0);
          uVar52 = 0;
          puVar33 = (undefined8 *)0x0;
LAB_1402254f1:
          if (lpMem != (undefined8 *)0x0) {
            pvVar39 = GetProcessHeap();
            HeapFree(pvVar39,0,lpMem);
          }
          if (puVar33 != (undefined8 *)0x0) {
LAB_140225513:
            LOCK();
            puVar33[uVar52 + 1] = puVar33[uVar52 + 1] | 1;
            UNLOCK();
            FUN_1403a20d8(plVar41 + 0x20);
            goto LAB_140225623;
          }
        }
      }
      else {
        uStack_c8 = 0xffffffff;
        local_138 = (undefined1  [16])0x0;
        local_148 = (undefined1  [16])0x0;
        local_128 = 0;
        FUN_140193de0(local_118,plVar41);
        uVar42 = local_118._8_8_;
        uVar26 = local_108[0];
        if (local_118._0_4_ == 1) {
          ppauVar48 = &local_170;
          local_170 = (undefined1 (*) [16])local_118._8_8_;
          pauStack_168 = (undefined1 (*) [16])CONCAT71(pauStack_168._1_7_,local_108[0]);
          ppuVar60 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760d0;
          ppuVar49 = &PTR_LAB_1405602a0;
          goto LAB_140225790;
        }
        uVar36 = CONCAT71((int7)((ulonglong)local_118 >> 8),local_108[0]);
        local_189._1_8_ = param_2;
        if (*(longlong *)(*(undefined1 (*) [16])(local_118._8_8_ + 0x40) + 8) != 0) {
          pauVar23 = (undefined1 (*) [16])(local_118._8_8_ + 0x30);
          lVar34 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
          plVar40 = *(longlong **)*(undefined1 (*) [16])(local_118._8_8_ + 0x40);
          lVar47 = *(longlong *)(*(undefined1 (*) [16])(local_118._8_8_ + 0x40) + 8) * 0x18;
          lVar51 = 0;
LAB_140225016:
          lVar4 = *plVar40;
          if (*(longlong *)(lVar4 + 0x28) == lVar34 + 0x118) goto LAB_140225031;
          LOCK();
          bVar55 = *(longlong *)(lVar4 + 0x18) == 0;
          if (bVar55) {
            *(longlong *)(lVar4 + 0x18) = plVar40[1];
          }
          UNLOCK();
          if (!bVar55) goto LAB_140225031;
          if (plVar40[2] != 0) {
            *(longlong *)(lVar4 + 0x20) = plVar40[2];
          }
          lVar34 = *(longlong *)(lVar4 + 0x10);
          LOCK();
          pcVar1 = (char *)(lVar34 + 0x38);
          cVar28 = *pcVar1;
          *pcVar1 = '\x01';
          UNLOCK();
          if (cVar28 == -1) {
            WakeByAddressSingle(lVar34 + 0x38);
          }
          FUN_140382702(local_118,*pauVar23 + 8,lVar51,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
          uVar43 = local_118._0_8_;
          if ((longlong *)local_118._0_8_ != (longlong *)0x0) {
            uVar27 = local_108._0_8_;
            local_128 = local_108._0_8_;
            FUN_1400246e3(uVar42,uVar36 & 0xffffffff);
            if (uVar27 == 0) {
              ppuVar49 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760e8;
LAB_140225828:
              FUN_14046c1e0(ppuVar49);
                    /* WARNING: Does not return */
              pcVar5 = (code *)invalidInstructionException();
              (*pcVar5)();
            }
            *(undefined1 *)(uVar27 + 2) = 1;
            *(undefined1 *)(uVar27 + 1) = 1;
            LOCK();
            *(longlong *)uVar43 = *(longlong *)uVar43 + -1;
            UNLOCK();
            if (*(longlong *)uVar43 == 0) {
              FUN_140022a5e(uVar43);
            }
LAB_140225608:
            cVar28 = '\x02';
            goto LAB_14022560b;
          }
        }
LAB_14022503e:
        if ((*(undefined1 (*) [16])(uVar42 + 0x60))[8] == '\0') {
          local_170 = &local_148;
          pauStack_168 = (undefined1 (*) [16])&local_d0;
          uStack_158 = (undefined1 (*) [16])uVar42;
          local_150 = CONCAT71(local_150._1_7_,uVar26);
          lVar34 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
          plVar40 = (longlong *)(lVar34 + 0x108);
          local_160 = plVar41;
          if ((*(char *)(lVar34 + 0x110) == '\x01') ||
             (plVar40 = (longlong *)FUN_140489617(plVar40), plVar40 != (longlong *)0x0)) {
            lVar34 = *plVar40;
            *plVar40 = 0;
            if (lVar34 == 0) {
              plVar41 = (longlong *)FUN_14047eea0();
              local_150 = CONCAT71(local_150._1_7_,2);
              local_118._8_8_ = pauStack_168;
              local_118._0_8_ = local_170;
              local_108._8_4_ = (undefined4)uStack_158;
              local_108._0_8_ = local_160;
              uStack_fc = uStack_158._4_4_;
              local_f8 = CONCAT71(local_f8._1_7_,uVar26);
              cVar28 = FUN_1403bb415(local_118,plVar41);
              LOCK();
              *plVar41 = *plVar41 + -1;
              UNLOCK();
              if (*plVar41 == 0) {
LAB_1402255d8:
                FUN_140022a5e(plVar41);
              }
            }
            else {
              *(undefined8 *)(lVar34 + 0x18) = 0;
              *(undefined8 *)(lVar34 + 0x20) = 0;
              local_150 = CONCAT71(local_150._1_7_,2);
              local_118._8_8_ = pauStack_168;
              local_118._0_8_ = local_170;
              local_108._8_4_ = (undefined4)uStack_158;
              local_108._0_8_ = local_160;
              uStack_fc = uStack_158._4_4_;
              local_f8 = CONCAT71(local_f8._1_7_,uVar26);
              cVar28 = FUN_1403bb415(local_118,lVar34);
              plVar41 = (longlong *)*plVar40;
              *plVar40 = lVar34;
              if (plVar41 != (longlong *)0x0) {
                LOCK();
                *plVar41 = *plVar41 + -1;
                UNLOCK();
                if (*plVar41 == 0) goto LAB_1402255d8;
              }
            }
          }
          else {
            cVar28 = FUN_140485dde(&local_170);
            if ((char)local_150 != '\x02') {
              FUN_1400246e3(uStack_158);
            }
          }
        }
        else {
          FUN_1400246e3(uVar42,uVar36 & 0xffffffff);
          cVar28 = '\x01';
        }
LAB_14022560b:
        if (cVar28 == '\0') {
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575d68);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        param_2 = (byte *)local_189._1_8_;
        if (cVar28 == '\x02') {
LAB_140225623:
          lVar34 = *(longlong *)(param_2 + 8);
          plVar41 = *(longlong **)(param_2 + 0x10);
          goto LAB_140225630;
        }
      }
      ppuVar60 = &PTR_s____cargo_registry_src_index_crat_1405605f0;
      ppuVar49 = (undefined **)&DAT_1405604e0;
      ppauVar48 = (undefined1 (**) [16])local_189;
LAB_140225790:
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,ppauVar48,ppuVar49,ppuVar60);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
LAB_140225630:
    FUN_140225895(lVar34,plVar41);
    if (bVar2 == 6) {
      return;
    }
  }
  FUN_140225895(lVar34,plVar41);
switchD_1402253e8_caseD_4022564c:
  return;
LAB_140224e56:
  if (uStack_c8 != 0xffffffff) {
    uVar36 = FUN_1403646e0();
    bVar55 = uVar36 < uVar38;
    if (uVar36 == uVar38) {
      bVar55 = uVar50 < uVar25;
    }
    if (!bVar55) {
      cVar28 = '\0';
      goto LAB_14022560b;
    }
  }
  local_148._8_8_ = plVar41;
  local_148._0_8_ = &local_118;
  local_138._0_8_ = &local_d0;
  plVar37 = plVar40;
  if ((*(char *)(lVar34 + 0x110) == '\x01') ||
     (plVar37 = (longlong *)FUN_140489617(plVar40), plVar37 != (longlong *)0x0)) {
    lVar47 = *plVar37;
    *plVar37 = 0;
    if (lVar47 == 0) {
      plVar37 = (longlong *)FUN_14047eea0();
      pauStack_168 = (undefined1 (*) [16])local_148._8_8_;
      auVar57._8_8_ = 0;
      auVar57._0_8_ = local_148._8_8_;
      local_148 = auVar57 << 0x40;
      local_160 = (longlong *)local_138._0_8_;
      local_170 = &local_118;
      FUN_1403a9618(&local_170,plVar37);
      LOCK();
      *plVar37 = *plVar37 + -1;
      UNLOCK();
      if (*plVar37 == 0) {
        FUN_140022a5e(plVar37);
      }
    }
    else {
      *(undefined8 *)(lVar47 + 0x18) = 0;
      *(undefined8 *)(lVar47 + 0x20) = 0;
      pauStack_168 = (undefined1 (*) [16])local_148._8_8_;
      auVar22._8_8_ = 0;
      auVar22._0_8_ = local_148._8_8_;
      local_148 = auVar22 << 0x40;
      local_160 = (longlong *)local_138._0_8_;
      local_170 = &local_118;
      FUN_1403a9618(&local_170,lVar47);
      plVar3 = (longlong *)*plVar37;
      *plVar37 = lVar47;
      if (plVar3 != (longlong *)0x0) {
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
          FUN_140022a5e();
        }
      }
    }
  }
  else {
    FUN_1404846e9(local_148);
  }
  goto LAB_140224d5c;
LAB_140225031:
  plVar40 = plVar40 + 3;
  lVar51 = lVar51 + 1;
  lVar47 = lVar47 + -0x18;
  if (lVar47 == 0) goto LAB_14022503e;
  goto LAB_140225016;
}


