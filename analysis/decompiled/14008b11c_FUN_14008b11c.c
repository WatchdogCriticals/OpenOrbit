// FUN_14008b11c @ 14008b11c size=1458

void FUN_14008b11c(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  char *pcVar1;
  void *_Buf1;
  size_t _Size;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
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
  longlong lVar29;
  longlong lVar30;
  longlong lVar31;
  longlong lVar32;
  longlong lVar33;
  longlong lVar34;
  ushort uVar35;
  int iVar36;
  longlong lVar37;
  ulonglong uVar38;
  longlong lVar39;
  longlong lVar40;
  longlong lVar41;
  longlong lVar42;
  longlong *plVar43;
  uint uVar44;
  longlong *plVar45;
  longlong lVar46;
  longlong *plVar47;
  byte bVar48;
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
  longlong local_3c0;
  longlong local_3b8;
  longlong lStack_3b0;
  longlong local_3a0;
  longlong local_398;
  longlong local_390;
  longlong local_388;
  longlong local_380;
  longlong lStack_378;
  longlong local_370;
  longlong local_368 [15];
  longlong local_2f0 [15];
  undefined1 local_278 [256];
  undefined1 local_178 [312];
  
  plVar43 = param_2;
  lVar37 = FUN_140085138(param_2);
  _Buf1 = (void *)param_3[0x9b];
  if (*(longlong *)(lVar37 + 0x20) != 0) {
    _Size = param_3[0x9c];
    uVar38 = FUN_140269032(*(undefined8 *)(lVar37 + 0x28),*(undefined8 *)(lVar37 + 0x30),_Buf1,_Size
                          );
    lVar46 = *(longlong *)(lVar37 + 8);
    uVar2 = *(ulonglong *)(lVar37 + 0x10);
    bVar48 = (byte)(uVar38 >> 0x39);
    auVar49 = ZEXT216(CONCAT11(bVar48,bVar48));
    auVar49 = pshuflw(auVar49,auVar49,0);
    lVar40 = 0;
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
    while( true ) {
      uVar38 = uVar38 & uVar2;
      pcVar1 = (char *)(lVar46 + uVar38);
      cVar13 = *pcVar1;
      cVar14 = pcVar1[1];
      cVar15 = pcVar1[2];
      cVar16 = pcVar1[3];
      cVar17 = pcVar1[4];
      cVar18 = pcVar1[5];
      cVar19 = pcVar1[6];
      cVar20 = pcVar1[7];
      cVar21 = pcVar1[8];
      cVar22 = pcVar1[9];
      cVar23 = pcVar1[10];
      cVar24 = pcVar1[0xb];
      cVar25 = pcVar1[0xc];
      cVar26 = pcVar1[0xd];
      cVar27 = pcVar1[0xe];
      cVar28 = pcVar1[0xf];
      auVar50[0] = -(cVar13 == auVar49[0]);
      auVar50[1] = -(cVar14 == auVar49[1]);
      auVar50[2] = -(cVar15 == auVar49[2]);
      auVar50[3] = -(cVar16 == auVar49[3]);
      auVar50[4] = -(cVar17 == auVar49[4]);
      auVar50[5] = -(cVar18 == auVar49[5]);
      auVar50[6] = -(cVar19 == auVar49[6]);
      auVar50[7] = -(cVar20 == auVar49[7]);
      auVar50[8] = -(cVar21 == auVar49[0]);
      auVar50[9] = -(cVar22 == auVar49[1]);
      auVar50[10] = -(cVar23 == auVar49[2]);
      auVar50[0xb] = -(cVar24 == auVar49[3]);
      auVar50[0xc] = -(cVar25 == auVar49[4]);
      auVar50[0xd] = -(cVar26 == auVar49[5]);
      auVar50[0xe] = -(cVar27 == auVar49[6]);
      auVar50[0xf] = -(cVar28 == auVar49[7]);
      uVar35 = (ushort)(SUB161(auVar50 >> 7,0) & 1) | (ushort)(SUB161(auVar50 >> 0xf,0) & 1) << 1 |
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
               (ushort)(SUB161(auVar50 >> 0x77,0) & 1) << 0xe | (ushort)(auVar50[0xf] >> 7) << 0xf;
      uVar44 = (uint)uVar35;
      if (uVar35 != 0) {
        do {
          uVar8 = 0;
          if (uVar44 != 0) {
            for (; (uVar44 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
            }
          }
          lVar39 = (uVar8 + uVar38 & uVar2) * -0x230;
          if ((_Size == *(size_t *)(lVar46 + -0x220 + lVar39)) &&
             (iVar36 = memcmp(_Buf1,*(void **)(lVar39 + lVar46 + -0x228),_Size), iVar36 == 0)) {
            FUN_1400246e3(lVar37,(ulonglong)plVar43 & 0xffffff01);
            param_1[4] = param_3[0x9c];
            lVar37 = param_3[0x9b];
            param_1[2] = param_3[0x9a];
            param_1[3] = lVar37;
            param_1[1] = 0x8000000000000001;
            *param_1 = 2;
            FUN_140097b7a(param_3);
            goto LAB_14008b2fd;
          }
          uVar35 = (ushort)(uVar44 - 1) & (ushort)uVar44;
          uVar44 = CONCAT22((short)(uVar44 - 1 >> 0x10),uVar35);
        } while (uVar35 != 0);
      }
      auVar51[0] = -(cVar13 == (char)iVar9);
      auVar51[1] = -(cVar14 == (char)((uint)iVar9 >> 8));
      auVar51[2] = -(cVar15 == (char)((uint)iVar9 >> 0x10));
      auVar51[3] = -(cVar16 == (char)((uint)iVar9 >> 0x18));
      auVar51[4] = -(cVar17 == (char)iVar10);
      auVar51[5] = -(cVar18 == (char)((uint)iVar10 >> 8));
      auVar51[6] = -(cVar19 == (char)((uint)iVar10 >> 0x10));
      auVar51[7] = -(cVar20 == (char)((uint)iVar10 >> 0x18));
      auVar51[8] = -(cVar21 == (char)iVar11);
      auVar51[9] = -(cVar22 == (char)((uint)iVar11 >> 8));
      auVar51[10] = -(cVar23 == (char)((uint)iVar11 >> 0x10));
      auVar51[0xb] = -(cVar24 == (char)((uint)iVar11 >> 0x18));
      auVar51[0xc] = -(cVar25 == (char)iVar12);
      auVar51[0xd] = -(cVar26 == (char)((uint)iVar12 >> 8));
      auVar51[0xe] = -(cVar27 == (char)((uint)iVar12 >> 0x10));
      auVar51[0xf] = -(cVar28 == (char)((uint)iVar12 >> 0x18));
      if ((((((((((((((((SUB161(auVar51 >> 7,0) & 1) != 0 || (SUB161(auVar51 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar51 >> 0x17,0) & 1) != 0) || (SUB161(auVar51 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar51 >> 0x27,0) & 1) != 0) || (SUB161(auVar51 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar51 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar51 >> 0x3f,0) & 1) != 0) || (SUB161(auVar51 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar51 >> 0x4f,0) & 1) != 0) || (SUB161(auVar51 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar51 >> 0x5f,0) & 1) != 0) || (SUB161(auVar51 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar51 >> 0x6f,0) & 1) != 0) || (SUB161(auVar51 >> 0x77,0) & 1) != 0) ||
          auVar51[0xf] < '\0') break;
      uVar38 = uVar38 + lVar40 + 0x10;
      lVar40 = lVar40 + 0x10;
    }
  }
  FUN_1400246e3(lVar37,(ulonglong)plVar43 & 0xffffff01);
  if ((param_3[0x39] != 0) || (*param_2 == -2)) {
LAB_14008b691:
    FUN_140469a10(param_1,param_3,0x4e8);
    return;
  }
  if (*param_2 == -1) {
    local_3c0 = -1;
    local_3b8 = param_2[1];
    lStack_3b0 = param_2[2];
  }
  else {
    FUN_1402ae1b7(&local_3c0);
    if (local_3c0 == -2) goto LAB_14008b691;
  }
  local_370 = param_2[3];
  local_380 = local_3b8;
  lStack_378 = lStack_3b0;
  lVar37 = *param_3;
  lVar46 = param_3[1];
  lVar40 = param_3[2];
  lVar39 = param_3[3];
  lVar3 = param_3[4];
  lVar4 = param_3[5];
  lVar5 = param_3[6];
  plVar43 = (longlong *)param_3[7];
  lVar6 = param_3[0x28];
  lVar7 = param_3[0x29];
  local_388 = local_3c0;
  FUN_1403e118a(&local_3a0);
  if (local_3a0 == -1) {
    FUN_140469a10(local_278,param_3 + 8,0x100);
    plVar45 = param_3 + 0x2a;
    plVar47 = local_368;
    for (lVar41 = 0xf; lVar41 != 0; lVar41 = lVar41 + -1) {
      *plVar47 = *plVar45;
      plVar45 = plVar45 + 1;
      plVar47 = plVar47 + 1;
    }
    lVar41 = param_3[0x3c];
    lVar31 = param_3[0x3a];
    lVar32 = param_3[0x3b];
    lVar29 = param_3[0x3d];
    lVar30 = param_3[0x3e];
    lVar33 = param_3[0x3f];
    lVar34 = param_3[0x40];
    if (lVar37 != 2) {
      FUN_140469a10(local_178,local_278,0x100);
      plVar45 = local_368;
      plVar47 = local_2f0;
      for (lVar42 = 0xf; lVar42 != 0; lVar42 = lVar42 + -1) {
        *plVar47 = *plVar45;
        plVar45 = plVar45 + 1;
        plVar47 = plVar47 + 1;
      }
      *param_3 = lVar37;
      param_3[1] = lVar46;
      param_3[2] = lVar40;
      param_3[3] = lVar39;
      param_3[4] = lVar3;
      param_3[5] = lVar4;
      param_3[6] = lVar5;
      param_3[7] = (longlong)plVar43;
      FUN_140469a10(param_3 + 8,local_178,0x100);
      param_3[0x28] = lVar6;
      param_3[0x29] = lVar7;
      plVar43 = local_2f0;
      plVar45 = param_3 + 0x2a;
      for (lVar37 = 0xf; lVar37 != 0; lVar37 = lVar37 + -1) {
        *plVar45 = *plVar43;
        plVar43 = plVar43 + 1;
        plVar45 = plVar45 + 1;
      }
      param_3[0x39] = local_398;
      param_3[0x3c] = lVar41;
      param_3[0x3a] = lVar31;
      param_3[0x3b] = lVar32;
      param_3[0x3f] = lVar33;
      param_3[0x40] = lVar34;
      param_3[0x3d] = lVar29;
      param_3[0x3e] = lVar30;
      goto LAB_14008b691;
    }
  }
  else {
    FUN_1400011d8(lVar6,lVar7,1,1);
    if (plVar43 != (longlong *)0x0) {
      LOCK();
      *plVar43 = *plVar43 + -1;
      UNLOCK();
      if (*plVar43 == 0) {
        FUN_14038430c(plVar43);
      }
    }
    FUN_1400011d8(lVar3,lVar4,1,1);
    lVar40 = local_398;
    lVar46 = local_3a0;
    lVar39 = local_390;
  }
  param_1[2] = lVar46;
  param_1[3] = lVar40;
  param_1[4] = lVar39;
  param_1[1] = 0x8000000000000000;
  *param_1 = 2;
  FUN_1400011d8(param_3[0x9a],_Buf1,1,1);
LAB_14008b2fd:
  if ((int)param_3[0x41] == -1) {
    return;
  }
  FUN_14006dd6e(param_3 + 0x41);
  return;
}


