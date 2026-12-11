// FUN_1403bed01 @ 1403bed01 size=2295

/* WARNING: Type propagation algorithm not settling */

void FUN_1403bed01(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,
                  undefined8 param_5,undefined4 ***param_6,undefined8 *param_7)

{
  char *pcVar1;
  undefined1 (*pauVar2) [16];
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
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
  char cVar22;
  char cVar23;
  code *pcVar24;
  longlong *plVar25;
  code *pcVar26;
  char cVar27;
  ushort uVar28;
  int iVar29;
  undefined8 uVar30;
  undefined8 *puVar31;
  void *_Buf2;
  ulonglong uVar32;
  undefined4 *puVar33;
  undefined4 *puVar34;
  undefined4 ***pppuVar35;
  code *pcVar36;
  undefined4 *puVar37;
  uint uVar38;
  undefined4 ***pppuVar39;
  longlong lVar40;
  longlong lVar41;
  undefined4 ***unaff_RSI;
  undefined4 ***pppuVar42;
  ulonglong uVar43;
  longlong lVar44;
  byte bVar45;
  byte bVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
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
  undefined1 auVar49 [16];
  undefined4 *local_180;
  undefined4 *puStack_178;
  longlong local_170;
  undefined4 ***local_168;
  longlong local_160;
  code *local_158;
  undefined4 **local_150;
  code *local_148;
  code *local_140;
  longlong *local_138;
  longlong local_130;
  undefined4 ***local_128;
  undefined8 *local_120;
  longlong local_118;
  undefined4 ***local_110;
  longlong local_108;
  undefined4 ***local_100;
  code *local_f8;
  undefined8 *local_f0;
  undefined4 *local_e8;
  undefined4 *puStack_e0;
  longlong local_d8;
  
  local_110 = (undefined4 ***)0x0;
  local_108 = 8;
  local_100 = (undefined4 ***)0x0;
  local_160 = param_1[1];
  local_f8 = (code *)param_1[2];
  local_180 = (undefined4 *)0x0;
  puStack_178 = (undefined4 *)0x1;
  local_170 = 0;
  local_138 = param_4;
  local_f0 = param_1;
  FUN_140016860(&local_e8,local_160,local_f8,param_2,param_3);
  lVar41 = 8;
  local_130 = 0;
  pppuVar42 = (undefined4 ***)0x0;
  lVar40 = 0;
  pcVar36 = (code *)0x0;
  while( true ) {
    FUN_140074ed2(&local_150,&local_e8);
    pcVar26 = local_f8;
    pcVar24 = local_148;
    if ((int)local_150 != 1) break;
    local_158 = local_140;
    uVar43 = (longlong)local_148 - (longlong)pcVar36;
    local_168 = unaff_RSI;
    if ((ulonglong)((longlong)local_180 - lVar40) < uVar43) {
      FUN_14046c962(&local_180,lVar40,uVar43,1,1);
      lVar40 = local_170;
    }
    if (pcVar24 != pcVar36) {
      FUN_140469a10((undefined1 *)((longlong)puStack_178 + lVar40),pcVar36 + local_160,uVar43);
    }
    local_170 = lVar40 + uVar43;
    ProcessPrng(&local_148,8);
    pcVar36 = local_148;
    if (pppuVar42 == local_110) {
      FUN_1400b7e17(&local_110);
      lVar41 = local_108;
    }
    *(code **)(lVar41 + (longlong)pppuVar42 * 8) = pcVar36;
    pppuVar42 = (undefined4 ***)((longlong)pppuVar42 + 1);
    pppuVar39 = &local_150;
    local_100 = pppuVar42;
    uVar30 = FUN_140016760(pcVar36,&local_150,0x14);
    if ((longlong)pppuVar39 < 0) {
      uVar30 = 0;
LAB_1403bef68:
      pppuVar39 = local_168;
      goto LAB_1403bef6d;
    }
    if (pppuVar39 == (undefined4 ***)0x0) {
      unaff_RSI = (undefined4 ***)0x1;
      pppuVar35 = (undefined4 ***)0x0;
    }
    else {
      unaff_RSI = (undefined4 ***)FUN_140361f10(0,pppuVar39);
      if (unaff_RSI == (undefined4 ***)0x0) {
        uVar30 = 1;
        local_168 = pppuVar39;
        goto LAB_1403bef68;
      }
      FUN_140469a10(unaff_RSI,uVar30,pppuVar39);
      if ((undefined4 ***)((longlong)local_180 - local_170) < pppuVar39) {
        FUN_14046c962(&local_180,local_170,pppuVar39,1,1);
      }
      lVar40 = local_170;
      FUN_140469a10((undefined1 *)((longlong)puStack_178 + local_170),unaff_RSI,pppuVar39);
      pppuVar35 = pppuVar39;
      local_170 = lVar40;
    }
    lVar40 = local_170 + (longlong)pppuVar39;
    local_170 = lVar40;
    FUN_1400011d8(pppuVar35,unaff_RSI,1,1);
    local_130 = local_130 + -8;
    pcVar36 = local_158;
  }
  uVar43 = (longlong)local_f8 - (longlong)pcVar36;
  if ((ulonglong)((longlong)local_180 - lVar40) < uVar43) {
    FUN_14046c962(&local_180,lVar40,uVar43,1,1);
    lVar40 = local_170;
  }
  if (pcVar26 != pcVar36) {
    FUN_140469a10((undefined1 *)((longlong)puStack_178 + lVar40),pcVar36 + local_160,uVar43);
  }
  puVar31 = local_f0;
  local_d8 = lVar40 + uVar43;
  local_e8 = local_180;
  puStack_e0 = puStack_178;
  FUN_1400011d8(*local_f0,local_160,1,1);
  puVar31[2] = local_d8;
  *puVar31 = local_e8;
  puVar31[1] = puStack_e0;
  if (pppuVar42 == (undefined4 ***)0x0) {
    if (param_7[2] == 0) {
      FUN_1400011d8(local_110,lVar41,8,8);
      uVar30 = param_7[1];
      FUN_140001290(uVar30,0);
      FUN_1400011d8(*param_7,uVar30,8,0x18);
      return;
    }
    lVar40 = 0;
    local_128 = (undefined4 ***)0x0;
    local_120 = (undefined8 *)&DAT_00000008;
    local_118 = 0;
    pppuVar42 = local_110;
  }
  else {
    pppuVar39 = (undefined4 ***)((longlong)pppuVar42 * 0x18);
    if ((undefined4 ***)0x555555555555555 < pppuVar42) {
      uVar30 = 0;
      goto LAB_1403bef6d;
    }
    local_168 = local_110;
    if (pppuVar39 == (undefined4 ***)0x0) {
      puVar31 = (undefined8 *)&DAT_00000008;
      pppuVar42 = (undefined4 ***)0x0;
    }
    else {
      puVar31 = (undefined8 *)FUN_140361f10(0,pppuVar39);
      if (puVar31 == (undefined8 *)0x0) {
        uVar30 = 8;
        goto LAB_1403bef6d;
      }
    }
    lVar44 = -local_130;
    local_118 = 0;
    lVar40 = 0;
    local_128 = pppuVar42;
    local_120 = puVar31;
    do {
      local_180 = *(undefined4 **)(lVar41 + lVar40 * 8);
      local_148 = FUN_140021740;
      local_150 = &local_180;
      FUN_140004220(&local_e8,&DAT_140560117,&local_150);
      puVar31[2] = local_d8;
      *puVar31 = local_e8;
      puVar31[1] = puStack_e0;
      lVar40 = lVar40 + 1;
      puVar31 = puVar31 + 3;
      lVar44 = lVar44 + -8;
    } while (lVar44 != 0);
    pppuVar42 = local_168;
  }
  FUN_1400011d8(pppuVar42,lVar41,8,8);
  local_118 = lVar40;
  _Buf2 = (void *)FUN_140361f10(0,param_6);
  if (_Buf2 == (void *)0x0) {
    uVar30 = 1;
    pppuVar39 = param_6;
    goto LAB_1403bef6d;
  }
  FUN_140469a10(_Buf2,param_5,param_6);
  plVar25 = local_138;
  pppuVar42 = (undefined4 ***)(local_138 + 4);
  uVar32 = FUN_140269032(local_138[4],local_138[5],_Buf2,param_6);
  lVar40 = *plVar25;
  pcVar36 = (code *)plVar25[1];
  bVar45 = (byte)(uVar32 >> 0x38);
  bVar46 = bVar45 >> 1;
  auVar47 = ZEXT216(CONCAT11(bVar46,bVar46));
  auVar47 = pshuflw(auVar47,auVar47,0);
  lVar41 = 0;
  iVar5 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                           CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                 CONCAT13(unaff_XMM7_Bd,
                          CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
  iVar6 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                           CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                 CONCAT13(unaff_XMM7_Bh,
                          CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
  iVar7 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                           CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                 CONCAT13(unaff_XMM7_Bl,
                          CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
  iVar8 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                           CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                 CONCAT13(unaff_XMM7_Bp,
                          CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
  uVar43 = uVar32;
  while( true ) {
    uVar43 = uVar43 & (ulonglong)pcVar36;
    pcVar1 = (char *)(lVar40 + uVar43);
    cVar27 = *pcVar1;
    cVar9 = pcVar1[1];
    cVar10 = pcVar1[2];
    cVar11 = pcVar1[3];
    cVar12 = pcVar1[4];
    cVar13 = pcVar1[5];
    cVar14 = pcVar1[6];
    cVar15 = pcVar1[7];
    cVar16 = pcVar1[8];
    cVar17 = pcVar1[9];
    cVar18 = pcVar1[10];
    cVar19 = pcVar1[0xb];
    cVar20 = pcVar1[0xc];
    cVar21 = pcVar1[0xd];
    cVar22 = pcVar1[0xe];
    cVar23 = pcVar1[0xf];
    auVar48[0] = -(cVar27 == auVar47[0]);
    auVar48[1] = -(cVar9 == auVar47[1]);
    auVar48[2] = -(cVar10 == auVar47[2]);
    auVar48[3] = -(cVar11 == auVar47[3]);
    auVar48[4] = -(cVar12 == auVar47[4]);
    auVar48[5] = -(cVar13 == auVar47[5]);
    auVar48[6] = -(cVar14 == auVar47[6]);
    auVar48[7] = -(cVar15 == auVar47[7]);
    auVar48[8] = -(cVar16 == auVar47[0]);
    auVar48[9] = -(cVar17 == auVar47[1]);
    auVar48[10] = -(cVar18 == auVar47[2]);
    auVar48[0xb] = -(cVar19 == auVar47[3]);
    auVar48[0xc] = -(cVar20 == auVar47[4]);
    auVar48[0xd] = -(cVar21 == auVar47[5]);
    auVar48[0xe] = -(cVar22 == auVar47[6]);
    auVar48[0xf] = -(cVar23 == auVar47[7]);
    uVar28 = (ushort)(SUB161(auVar48 >> 7,0) & 1) | (ushort)(SUB161(auVar48 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar48 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar48 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar48 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar48 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar48 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar48 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar48 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar48 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar48 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar48 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar48 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar48 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar48 >> 0x77,0) & 1) << 0xe | (ushort)(auVar48[0xf] >> 7) << 0xf;
    uVar38 = (uint)uVar28;
    if (uVar28 != 0) {
      local_168 = pppuVar42;
      local_160 = lVar41;
      local_158 = pcVar36;
      do {
        uVar4 = 0;
        if (uVar38 != 0) {
          for (; (uVar38 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        lVar41 = (uVar4 + uVar43 & (ulonglong)local_158) * -0x38;
        if (*(undefined4 ****)(lVar40 + -0x28 + lVar41) == param_6) {
          lVar41 = lVar41 + lVar40;
          iVar29 = memcmp(*(void **)(lVar41 + -0x30),_Buf2,(size_t)param_6);
          if (iVar29 == 0) {
            FUN_1400011d8(param_6,_Buf2,1,1);
            goto LAB_1403bf35d;
          }
        }
        uVar28 = (ushort)(uVar38 - 1) & (ushort)uVar38;
        uVar38 = CONCAT22((short)(uVar38 - 1 >> 0x10),uVar28);
        pcVar36 = local_158;
        lVar41 = local_160;
        pppuVar42 = local_168;
      } while (uVar28 != 0);
    }
    plVar25 = local_138;
    auVar49[0] = -(cVar27 == (char)iVar5);
    auVar49[1] = -(cVar9 == (char)((uint)iVar5 >> 8));
    auVar49[2] = -(cVar10 == (char)((uint)iVar5 >> 0x10));
    auVar49[3] = -(cVar11 == (char)((uint)iVar5 >> 0x18));
    auVar49[4] = -(cVar12 == (char)iVar6);
    auVar49[5] = -(cVar13 == (char)((uint)iVar6 >> 8));
    auVar49[6] = -(cVar14 == (char)((uint)iVar6 >> 0x10));
    auVar49[7] = -(cVar15 == (char)((uint)iVar6 >> 0x18));
    auVar49[8] = -(cVar16 == (char)iVar7);
    auVar49[9] = -(cVar17 == (char)((uint)iVar7 >> 8));
    auVar49[10] = -(cVar18 == (char)((uint)iVar7 >> 0x10));
    auVar49[0xb] = -(cVar19 == (char)((uint)iVar7 >> 0x18));
    auVar49[0xc] = -(cVar20 == (char)iVar8);
    auVar49[0xd] = -(cVar21 == (char)((uint)iVar8 >> 8));
    auVar49[0xe] = -(cVar22 == (char)((uint)iVar8 >> 0x10));
    auVar49[0xf] = -(cVar23 == (char)((uint)iVar8 >> 0x18));
    if ((((((((((((((((SUB161(auVar49 >> 7,0) & 1) != 0 || (SUB161(auVar49 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar49 >> 0x17,0) & 1) != 0) || (SUB161(auVar49 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar49 >> 0x27,0) & 1) != 0) || (SUB161(auVar49 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar49 >> 0x37,0) & 1) != 0) || (SUB161(auVar49 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar49 >> 0x47,0) & 1) != 0) || (SUB161(auVar49 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar49 >> 0x57,0) & 1) != 0) || (SUB161(auVar49 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar49 >> 0x67,0) & 1) != 0) || (SUB161(auVar49 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar49 >> 0x77,0) & 1) != 0) || auVar49[0xf] < '\0') break;
    uVar43 = uVar43 + lVar41 + 0x10;
    lVar41 = lVar41 + 0x10;
  }
  if (local_138[2] == 0) {
    FUN_140476278(local_138,pppuVar42);
  }
  pauVar2 = (undefined1 (*) [16])*plVar25;
  uVar43 = plVar25[1];
  uVar32 = uVar32 & uVar43;
  auVar47 = *(undefined1 (*) [16])(*pauVar2 + uVar32);
  uVar28 = (ushort)(SUB161(auVar47 >> 7,0) & 1) | (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1 |
           (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
           (ushort)(SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
           (ushort)(SUB161(auVar47 >> 0x27,0) & 1) << 4 |
           (ushort)(SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
           (ushort)(SUB161(auVar47 >> 0x37,0) & 1) << 6 |
           (ushort)(SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
           (ushort)(SUB161(auVar47 >> 0x47,0) & 1) << 8 |
           (ushort)(SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
           (ushort)(SUB161(auVar47 >> 0x57,0) & 1) << 10 |
           (ushort)(SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
           (ushort)(SUB161(auVar47 >> 0x67,0) & 1) << 0xc |
           (ushort)(SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
           (ushort)(SUB161(auVar47 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar47[0xf] >> 7) << 0xf
  ;
  uVar38 = (uint)uVar28;
  if (uVar28 == 0) {
    lVar40 = 0x10;
    do {
      uVar32 = uVar32 + lVar40 & uVar43;
      auVar47 = *(undefined1 (*) [16])(*pauVar2 + uVar32);
      lVar40 = lVar40 + 0x10;
      uVar38 = (uint)(ushort)((ushort)(SUB161(auVar47 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar47 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar47 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar47 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar47 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar47 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar47 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar47[0xf] >> 7) << 0xf);
    } while (uVar38 == 0);
  }
  uVar4 = 0;
  if (uVar38 != 0) {
    for (; (uVar38 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
    }
  }
  uVar32 = uVar4 + uVar32 & uVar43;
  bVar46 = (*pauVar2)[uVar32];
  if (-1 < (char)bVar46) {
    auVar47 = *pauVar2;
    uVar28 = (ushort)(SUB161(auVar47 >> 7,0) & 1) | (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar47 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar47 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar47 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar47 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar47 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar47 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar47[0xf] >> 7) << 0xf;
    uVar38 = 0;
    if (uVar28 != 0) {
      for (; (uVar28 >> uVar38 & 1) == 0; uVar38 = uVar38 + 1) {
      }
    }
    uVar32 = (ulonglong)uVar38;
    bVar46 = (*pauVar2)[uVar32];
  }
  bVar45 = bVar45 >> 1;
  (*pauVar2)[uVar32] = bVar45;
  pauVar2[1][uVar32 - 0x10 & uVar43] = bVar45;
  lVar40 = uVar32 * -0x38;
  plVar25[2] = plVar25[2] - (ulonglong)(bVar46 & 1);
  lVar41 = (longlong)pauVar2 + lVar40;
  *(undefined4 ****)((longlong)pauVar2 + lVar40 + -0x38) = param_6;
  *(void **)((longlong)pauVar2 + lVar40 + -0x30) = _Buf2;
  *(undefined4 ****)((longlong)pauVar2 + lVar40 + -0x28) = param_6;
  *(undefined8 *)((longlong)pauVar2 + lVar40 + -0x20) = 1;
  *(undefined8 *)((longlong)pauVar2 + lVar40 + -0x18) = 0;
  *(undefined8 *)((longlong)pauVar2 + lVar40 + -0x10) = 8;
  *(undefined8 *)((longlong)pauVar2 + lVar40 + -8) = 0;
  plVar25[3] = plVar25[3] + 1;
LAB_1403bf35d:
  puVar33 = (undefined4 *)FUN_140361f10(0,6);
  if (puVar33 == (undefined4 *)0x0) {
LAB_1403bf5dc:
    uVar30 = 1;
    pppuVar39 = (undefined4 ***)&DAT_00000006;
LAB_1403bef6d:
    FUN_14046a627(uVar30,pppuVar39);
                    /* WARNING: Does not return */
    pcVar36 = (code *)invalidInstructionException();
    (*pcVar36)();
  }
  lVar40 = lVar41 + -0x20;
  *(undefined2 *)(puVar33 + 1) = 0x2766;
  *puVar33 = 0x6c657327;
  puStack_178 = (undefined4 *)&DAT_00000006;
  uVar30 = *(undefined8 *)(lVar41 + -0x10);
  uVar3 = *(undefined8 *)(lVar41 + -8);
  local_180 = puVar33;
  if (*(int *)(lVar41 + -0x20) == 1) {
    puVar34 = (undefined4 *)FUN_140361f10(0,6);
    if (puVar34 == (undefined4 *)0x0) goto LAB_1403bf5dc;
    *(undefined2 *)(puVar34 + 1) = *(undefined2 *)(puVar33 + 1);
    *puVar34 = *puVar33;
    cVar27 = FUN_1403edb4e(puVar34,6,uVar30,uVar3);
    puVar37 = (undefined4 *)&DAT_00000006;
  }
  else {
    local_148 = (code *)&LAB_1402fc805;
    local_150 = &local_180;
    FUN_140004220(&local_e8,&DAT_140567a5f);
    puVar34 = puStack_e0;
    cVar27 = FUN_1403edba8(puStack_e0,local_d8,uVar30,uVar3);
    FUN_1400011d8(local_e8,puVar34,1,1);
    if (cVar27 != '\0') goto LAB_1403bf4b4;
    local_150 = &local_180;
    local_148 = (code *)&LAB_1402fc805;
    FUN_140004220(&local_e8,&DAT_140567a63);
    puVar34 = puStack_e0;
    cVar27 = FUN_1403edba8(puStack_e0,local_d8,uVar30,uVar3);
    puVar37 = local_e8;
  }
  FUN_1400011d8(puVar37,puVar34,1,1);
  if (cVar27 == '\0') {
    local_e8 = (undefined4 *)0x6;
    local_d8 = 6;
    puStack_e0 = puVar33;
    FUN_1403e7e27(lVar40);
    FUN_1403ee4f0(lVar40,&local_128);
    FUN_1403ee4f0(lVar40,param_7);
    return;
  }
LAB_1403bf4b4:
  FUN_1403ee4f0(lVar40,&local_128);
  FUN_1403ee4f0(lVar40,param_7);
  FUN_1400011d8(6,puVar33,1,1);
  return;
}


