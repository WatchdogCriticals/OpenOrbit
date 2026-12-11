// FUN_14037d7ea @ 14037d7ea size=6559

void FUN_14037d7ea(longlong *param_1,undefined1 (*param_2) [16])

{
  ULONG64 *pUVar1;
  undefined8 *puVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  ULONG64 UVar8;
  ULONG64 UVar9;
  ULONG64 UVar10;
  short *psVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  code *pcVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  undefined1 auVar23 [16];
  PMIB_IF_TABLE2 p_Var24;
  void *_Buf1;
  NTSTATUS NVar25;
  int iVar26;
  int iVar27;
  longlong lVar28;
  undefined4 *lpMem;
  undefined1 (*pauVar29) [16];
  HANDLE pvVar30;
  int *piVar31;
  ulonglong uVar32;
  longlong lVar33;
  size_t sVar34;
  undefined1 (*pauVar35) [16];
  undefined8 *puVar36;
  undefined1 (*pauVar37) [16];
  byte bVar38;
  undefined1 (*pauVar39) [16];
  undefined1 uVar40;
  longlong lVar41;
  uint *puVar42;
  byte bVar43;
  ulonglong uVar44;
  uint uVar45;
  ulonglong uVar46;
  undefined1 (*pauVar47) [16];
  uint *puVar48;
  LPVOID lpMem_00;
  undefined1 (*pauVar49) [16];
  ushort uVar50;
  uint uVar51;
  longlong lVar52;
  char *pcVar53;
  undefined1 *puVar54;
  undefined1 *puVar55;
  longlong *in_R10;
  undefined8 uVar56;
  char cVar57;
  uint uVar58;
  undefined1 (*unaff_R13) [16];
  undefined1 (*pauVar59) [16];
  undefined1 (*pauVar60) [16];
  uint *puVar61;
  bool bVar62;
  byte bVar63;
  byte bVar64;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  char unaff_XMM8_Ba;
  char unaff_XMM8_Bb;
  char cVar73;
  char unaff_XMM8_Bc;
  char cVar74;
  char unaff_XMM8_Bd;
  char cVar75;
  char unaff_XMM8_Be;
  char unaff_XMM8_Bf;
  char cVar76;
  char unaff_XMM8_Bg;
  char cVar77;
  char unaff_XMM8_Bh;
  char unaff_XMM8_Bi;
  char unaff_XMM8_Bj;
  char cVar78;
  char unaff_XMM8_Bk;
  char cVar79;
  char unaff_XMM8_Bl;
  char cVar80;
  char unaff_XMM8_Bm;
  char unaff_XMM8_Bn;
  char cVar81;
  char unaff_XMM8_Bo;
  char cVar82;
  char unaff_XMM8_Bp;
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 (*local_240) [16];
  undefined1 (*local_210) [16];
  undefined8 local_208;
  undefined1 (*local_1f8) [16];
  undefined1 (*pauStack_1f0) [16];
  undefined1 (*local_1e8) [16];
  longlong lStack_1e0;
  undefined8 local_1d8;
  undefined1 (*local_1d0) [16];
  undefined1 (*local_1c0) [16];
  longlong local_1b8;
  uint *local_1b0;
  undefined1 (*local_1a8) [16];
  undefined1 (*pauStack_1a0) [16];
  undefined1 (*local_198) [16];
  longlong lStack_190;
  undefined8 local_188;
  uint *local_180;
  longlong *local_178;
  undefined8 *local_170;
  undefined1 *local_168;
  longlong local_160;
  uint *local_158;
  longlong local_150;
  undefined4 local_148;
  undefined2 local_144;
  char local_13a;
  int iStack_139;
  undefined4 uStack_135;
  undefined4 uStack_131;
  undefined4 uStack_12d;
  char local_129;
  undefined8 local_128;
  PMIB_IF_TABLE2 local_120;
  longlong local_118;
  void *pvStack_110;
  undefined1 local_108;
  undefined7 uStack_107;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined1 (*local_e8) [16];
  undefined1 (*pauStack_e0) [16];
  undefined1 (*local_d8) [16];
  longlong lStack_d0;
  undefined8 local_c8;
  undefined1 (*pauStack_c0) [16];
  longlong local_b0;
  void *local_a8;
  longlong local_a0;
  
  local_120 = (PMIB_IF_TABLE2)0x0;
  NVar25 = GetIfTable2(&local_120);
  if (NVar25 != 0) {
    return;
  }
  lVar28 = param_1[3];
  if (lVar28 != 0) {
    pauVar39 = (undefined1 (*) [16])*param_1;
    auVar65 = *pauVar39;
    uVar51 = ~(uint)(ushort)((ushort)(SUB161(auVar65 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar65[0xf] >> 7) << 0xf);
    param_2 = pauVar39 + 1;
    do {
      uVar50 = (ushort)uVar51;
      while (uVar50 == 0) {
        auVar65 = *param_2;
        pauVar39 = pauVar39 + -0xa0;
        param_2 = param_2 + 1;
        uVar50 = ((ushort)(SUB161(auVar65 >> 7,0) & 1) | (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar65[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar51 = (uint)uVar50;
      }
      uVar45 = 0;
      if (uVar51 != 0) {
        for (; (uVar51 >> uVar45 & 1) == 0; uVar45 = uVar45 + 1) {
        }
      }
      uVar51 = uVar51 - 1 & uVar51;
      in_R10 = (longlong *)-(ulonglong)uVar45;
      pauVar39[(ulonglong)uVar45 * -10 + -1][0xe] = 0;
      lVar28 = lVar28 + -1;
    } while (lVar28 != 0);
  }
  local_1d8 = FUN_1400490af();
  p_Var24 = local_120;
  local_1f8 = (undefined1 (*) [16])&DAT_140576b30;
  pauStack_1f0 = (undefined1 (*) [16])0x0;
  local_1e8 = (undefined1 (*) [16])0x0;
  lStack_1e0 = 0;
  lVar28 = 0;
  local_160 = 0;
  local_158 = (uint *)&DAT_00000008;
  local_150 = 0;
  uVar51 = local_120->NumEntries;
  local_1d0 = param_2;
  if ((ulonglong)uVar51 == 0) {
    puVar42 = (uint *)&DAT_00000008;
  }
  else {
    uVar44 = 0;
    iVar26 = -(uint)(CONCAT13(unaff_XMM8_Bd,
                              CONCAT12(unaff_XMM8_Bc,CONCAT11(unaff_XMM8_Bb,unaff_XMM8_Ba))) ==
                    CONCAT13(unaff_XMM8_Bd,
                             CONCAT12(unaff_XMM8_Bc,CONCAT11(unaff_XMM8_Bb,unaff_XMM8_Ba))));
    unaff_XMM8_Ba = (char)iVar26;
    unaff_XMM8_Bb = (char)((uint)iVar26 >> 8);
    unaff_XMM8_Bc = (char)((uint)iVar26 >> 0x10);
    unaff_XMM8_Bd = (char)((uint)iVar26 >> 0x18);
    iVar26 = -(uint)(CONCAT13(unaff_XMM8_Bh,
                              CONCAT12(unaff_XMM8_Bg,CONCAT11(unaff_XMM8_Bf,unaff_XMM8_Be))) ==
                    CONCAT13(unaff_XMM8_Bh,
                             CONCAT12(unaff_XMM8_Bg,CONCAT11(unaff_XMM8_Bf,unaff_XMM8_Be))));
    unaff_XMM8_Be = (char)iVar26;
    unaff_XMM8_Bf = (char)((uint)iVar26 >> 8);
    unaff_XMM8_Bg = (char)((uint)iVar26 >> 0x10);
    unaff_XMM8_Bh = (char)((uint)iVar26 >> 0x18);
    iVar26 = -(uint)(CONCAT13(unaff_XMM8_Bl,
                              CONCAT12(unaff_XMM8_Bk,CONCAT11(unaff_XMM8_Bj,unaff_XMM8_Bi))) ==
                    CONCAT13(unaff_XMM8_Bl,
                             CONCAT12(unaff_XMM8_Bk,CONCAT11(unaff_XMM8_Bj,unaff_XMM8_Bi))));
    unaff_XMM8_Bi = (char)iVar26;
    unaff_XMM8_Bj = (char)((uint)iVar26 >> 8);
    unaff_XMM8_Bk = (char)((uint)iVar26 >> 0x10);
    unaff_XMM8_Bl = (char)((uint)iVar26 >> 0x18);
    iVar26 = -(uint)(CONCAT13(unaff_XMM8_Bp,
                              CONCAT12(unaff_XMM8_Bo,CONCAT11(unaff_XMM8_Bn,unaff_XMM8_Bm))) ==
                    CONCAT13(unaff_XMM8_Bp,
                             CONCAT12(unaff_XMM8_Bo,CONCAT11(unaff_XMM8_Bn,unaff_XMM8_Bm))));
    unaff_XMM8_Bm = (char)iVar26;
    unaff_XMM8_Bn = (char)((uint)iVar26 >> 8);
    unaff_XMM8_Bo = (char)((uint)iVar26 >> 0x10);
    unaff_XMM8_Bp = (char)((uint)iVar26 >> 0x18);
    do {
      if ((((p_Var24->Table[uVar44].TransmitLinkSpeed != 0) ||
           (p_Var24->Table[uVar44].ReceiveLinkSpeed != 0)) &&
          (p_Var24->Table[uVar44].MediaConnectState != MediaConnectStateDisconnected)) &&
         (p_Var24->Table[uVar44].PhysicalAddressLength != 0)) {
        lpMem = (undefined4 *)FUN_140361f10(0,0x14);
        if (lpMem == (undefined4 *)0x0) {
          FUN_14046a644(2,0x14);
                    /* WARNING: Does not return */
          pcVar14 = (code *)invalidInstructionException();
          (*pcVar14)();
        }
        bVar43 = p_Var24->Table[uVar44].InterfaceGuid.Data4[0];
        bVar63 = p_Var24->Table[uVar44].InterfaceGuid.Data4[1];
        bVar38 = p_Var24->Table[uVar44].InterfaceGuid.Data4[2];
        bVar64 = p_Var24->Table[uVar44].InterfaceGuid.Data4[3];
        bVar3 = p_Var24->Table[uVar44].InterfaceGuid.Data4[4];
        in_R10 = (longlong *)(ulonglong)bVar3;
        bVar4 = p_Var24->Table[uVar44].InterfaceGuid.Data4[5];
        bVar5 = p_Var24->Table[uVar44].InterfaceGuid.Data4[6];
        bVar6 = p_Var24->Table[uVar44].InterfaceGuid.Data4[7];
        *lpMem = *(undefined4 *)&p_Var24->Table[uVar44].InterfaceGuid.Data2;
        *(ushort *)(lpMem + 1) = (ushort)bVar43;
        *(ushort *)((longlong)lpMem + 6) = (ushort)bVar63;
        *(ushort *)(lpMem + 2) = (ushort)bVar38;
        *(ushort *)((longlong)lpMem + 10) = (ushort)bVar64;
        *(ushort *)(lpMem + 3) = (ushort)bVar3;
        *(ushort *)((longlong)lpMem + 0xe) = (ushort)bVar4;
        *(ushort *)(lpMem + 4) = (ushort)bVar5;
        *(ushort *)((longlong)lpMem + 0x12) = (ushort)bVar6;
        FUN_1403893e6(&local_1a8,lpMem,10);
        pauVar59 = local_198;
        pauVar35 = pauStack_1a0;
        pauVar29 = (undefined1 (*) [16])FUN_14037d052(local_1d8,local_1d0,pauStack_1a0,local_198);
        pauVar60 = pauStack_1f0;
        pauVar39 = local_1f8;
        bVar43 = (byte)((ulonglong)pauVar29 >> 0x38);
        bVar63 = bVar43 >> 1;
        auVar65 = ZEXT216(CONCAT11(bVar63,bVar63));
        auVar65 = pshuflw(auVar65,auVar65,0);
        lVar28 = 0;
        pauVar47 = pauVar29;
        while( true ) {
          uVar46 = (ulonglong)pauVar47 & (ulonglong)pauVar60;
          pcVar53 = *pauVar39 + uVar46;
          cVar73 = *pcVar53;
          cVar74 = pcVar53[1];
          cVar75 = pcVar53[2];
          cVar76 = pcVar53[3];
          cVar77 = pcVar53[4];
          cVar78 = pcVar53[5];
          cVar79 = pcVar53[6];
          cVar80 = pcVar53[7];
          cVar81 = pcVar53[8];
          cVar82 = pcVar53[9];
          cVar7 = pcVar53[10];
          cVar57 = pcVar53[0xb];
          cVar19 = pcVar53[0xc];
          cVar20 = pcVar53[0xd];
          cVar21 = pcVar53[0xe];
          cVar22 = pcVar53[0xf];
          auVar66[0] = -(cVar73 == auVar65[0]);
          auVar66[1] = -(cVar74 == auVar65[1]);
          auVar66[2] = -(cVar75 == auVar65[2]);
          auVar66[3] = -(cVar76 == auVar65[3]);
          auVar66[4] = -(cVar77 == auVar65[4]);
          auVar66[5] = -(cVar78 == auVar65[5]);
          auVar66[6] = -(cVar79 == auVar65[6]);
          auVar66[7] = -(cVar80 == auVar65[7]);
          auVar66[8] = -(cVar81 == auVar65[0]);
          auVar66[9] = -(cVar82 == auVar65[1]);
          auVar66[10] = -(cVar7 == auVar65[2]);
          auVar66[0xb] = -(cVar57 == auVar65[3]);
          auVar66[0xc] = -(cVar19 == auVar65[4]);
          auVar66[0xd] = -(cVar20 == auVar65[5]);
          auVar66[0xe] = -(cVar21 == auVar65[6]);
          auVar66[0xf] = -(cVar22 == auVar65[7]);
          uVar50 = (ushort)(SUB161(auVar66 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar66 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar66 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar66 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar66 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar66 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar66 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar66 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar66 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar66 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar66 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar66 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar66 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar66 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar66 >> 0x77,0) & 1) << 0xe |
                   (ushort)(auVar66[0xf] >> 7) << 0xf;
          unaff_R13 = (undefined1 (*) [16])(ulonglong)uVar50;
          if (uVar50 != 0) {
            do {
              uVar45 = 0;
              uVar58 = (uint)unaff_R13;
              if (uVar58 != 0) {
                for (; (uVar58 >> uVar45 & 1) == 0; uVar45 = uVar45 + 1) {
                }
              }
              pauVar47 = pauVar39 + (uVar45 + uVar46 & (ulonglong)pauVar60) * -2;
              local_210 = pauVar29;
              if ((*(undefined1 (**) [16])pauVar47[-1] == pauVar59) &&
                 (iVar26 = memcmp(*(void **)(pauVar47[-2] + 8),pauVar35,(longlong)pauVar59 * 2),
                 iVar26 == 0)) {
                FUN_1400011d8(local_1a8,pauVar35,2,2);
                goto LAB_14037dbd0;
              }
              uVar50 = (ushort)(uVar58 - 1) & (ushort)unaff_R13;
              unaff_R13 = (undefined1 (*) [16])
                          (ulonglong)CONCAT22((short)(uVar58 - 1 >> 0x10),uVar50);
            } while (uVar50 != 0);
          }
          auVar83[0] = -(cVar73 == unaff_XMM8_Ba);
          auVar83[1] = -(cVar74 == unaff_XMM8_Bb);
          auVar83[2] = -(cVar75 == unaff_XMM8_Bc);
          auVar83[3] = -(cVar76 == unaff_XMM8_Bd);
          auVar83[4] = -(cVar77 == unaff_XMM8_Be);
          auVar83[5] = -(cVar78 == unaff_XMM8_Bf);
          auVar83[6] = -(cVar79 == unaff_XMM8_Bg);
          auVar83[7] = -(cVar80 == unaff_XMM8_Bh);
          auVar83[8] = -(cVar81 == unaff_XMM8_Bi);
          auVar83[9] = -(cVar82 == unaff_XMM8_Bj);
          auVar83[10] = -(cVar7 == unaff_XMM8_Bk);
          auVar83[0xb] = -(cVar57 == unaff_XMM8_Bl);
          auVar83[0xc] = -(cVar19 == unaff_XMM8_Bm);
          auVar83[0xd] = -(cVar20 == unaff_XMM8_Bn);
          auVar83[0xe] = -(cVar21 == unaff_XMM8_Bo);
          auVar83[0xf] = -(cVar22 == unaff_XMM8_Bp);
          if ((((((((((((((((SUB161(auVar83 >> 7,0) & 1) != 0 || (SUB161(auVar83 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar83 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar83 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar83 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar83 >> 0x2f,0) & 1) != 0) || (SUB161(auVar83 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar83 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar83 >> 0x47,0) & 1) != 0) || (SUB161(auVar83 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar83 >> 0x57,0) & 1) != 0) || (SUB161(auVar83 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar83 >> 0x67,0) & 1) != 0) || (SUB161(auVar83 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar83 >> 0x77,0) & 1) != 0) || auVar83[0xf] < '\0') break;
          pauVar47 = (undefined1 (*) [16])(uVar46 + lVar28 + 0x10);
          lVar28 = lVar28 + 0x10;
        }
        if (local_1e8 == (undefined1 (*) [16])0x0) {
          FUN_140480036(&local_1f8,&local_1d8);
        }
        pauVar47 = pauVar35;
        if (local_1a8 != (undefined1 (*) [16])0xffffffffffffffff) {
          uVar46 = (ulonglong)pauVar29 & (ulonglong)pauStack_1f0;
          auVar65 = *(undefined1 (*) [16])(*local_1f8 + uVar46);
          uVar50 = (ushort)(SUB161(auVar65 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar65[0xf] >> 7) << 0xf;
          uVar45 = (uint)uVar50;
          if (uVar50 == 0) {
            lVar28 = 0x10;
            do {
              uVar46 = uVar46 + lVar28 & (ulonglong)pauStack_1f0;
              auVar65 = *(undefined1 (*) [16])(*local_1f8 + uVar46);
              lVar28 = lVar28 + 0x10;
              uVar45 = (uint)(ushort)((ushort)(SUB161(auVar65 >> 7,0) & 1) |
                                      (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                                      (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                                      (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                                      (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                                      (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                                      (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                                      (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                                      (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                                      (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                                      (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                                      (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                                      (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                                      (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                                      (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                                     (ushort)(byte)(auVar65[0xf] >> 7) << 0xf);
            } while (uVar45 == 0);
          }
          uVar58 = 0;
          if (uVar45 != 0) {
            for (; (uVar45 >> uVar58 & 1) == 0; uVar58 = uVar58 + 1) {
            }
          }
          uVar46 = uVar58 + uVar46 & (ulonglong)pauStack_1f0;
          bVar63 = (*local_1f8)[uVar46];
          if (-1 < (char)bVar63) {
            auVar65 = *local_1f8;
            uVar50 = (ushort)(SUB161(auVar65 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                     (ushort)(byte)(auVar65[0xf] >> 7) << 0xf;
            uVar45 = 0;
            if (uVar50 != 0) {
              for (; (uVar50 >> uVar45 & 1) == 0; uVar45 = uVar45 + 1) {
              }
            }
            uVar46 = (ulonglong)uVar45;
            bVar63 = (*local_1f8)[uVar46];
          }
          in_R10 = (longlong *)(uVar46 - 0x10 & (ulonglong)pauStack_1f0);
          bVar43 = bVar43 >> 1;
          (*local_1f8)[uVar46] = bVar43;
          local_1f8[1][(longlong)in_R10] = bVar43;
          pauVar47 = local_1f8 + uVar46 * -2;
          local_1e8 = (undefined1 (*) [16])((longlong)local_1e8 - (ulonglong)(bVar63 & 1));
          *(undefined1 (**) [16])local_1f8[uVar46 * -2 + -2] = local_1a8;
          *(undefined1 (**) [16])(pauVar47[-2] + 8) = pauVar35;
          *(undefined1 (**) [16])pauVar47[-1] = pauVar59;
          *(undefined4 *)(pauVar47[-1] + 8) = 0;
          lStack_1e0 = lStack_1e0 + 1;
        }
LAB_14037dbd0:
        lVar28 = local_150;
        iVar26 = *(int *)(pauVar47[-1] + 8) + 1;
        *(int *)(pauVar47[-1] + 8) = iVar26;
        if (iVar26 < 2) {
          if (local_150 == local_160) {
            FUN_140023bcf(&local_160);
          }
          local_158[lVar28 * 8] = (uint)uVar44;
          (local_158 + lVar28 * 8 + 2)[0] = 10;
          (local_158 + lVar28 * 8 + 2)[1] = 0;
          *(undefined4 **)(local_158 + lVar28 * 8 + 4) = lpMem;
          (local_158 + lVar28 * 8 + 6)[0] = 10;
          (local_158 + lVar28 * 8 + 6)[1] = 0;
          local_150 = lVar28 + 1;
        }
        else {
          pvVar30 = GetProcessHeap();
          HeapFree(pvVar30,0,lpMem);
        }
      }
      uVar44 = uVar44 + 1;
    } while (uVar44 != uVar51);
    local_1b8 = local_160;
    puVar48 = local_158 + local_150 * 8;
    local_1b0 = local_158;
    puVar42 = local_158;
    if (local_150 != 0) {
      local_178 = param_1 + 4;
      unaff_XMM8_Ba = -1;
      unaff_XMM8_Bb = -1;
      unaff_XMM8_Bc = -1;
      unaff_XMM8_Bd = -1;
      unaff_XMM8_Be = -1;
      unaff_XMM8_Bf = -1;
      unaff_XMM8_Bg = -1;
      unaff_XMM8_Bh = -1;
      unaff_XMM8_Bi = -1;
      unaff_XMM8_Bj = -1;
      unaff_XMM8_Bk = -1;
      unaff_XMM8_Bl = -1;
      unaff_XMM8_Bm = -1;
      unaff_XMM8_Bn = -1;
      unaff_XMM8_Bo = -1;
      unaff_XMM8_Bp = -1;
      puVar61 = local_158;
      do {
        puVar42 = puVar61 + 8;
        lVar28 = *(longlong *)(puVar61 + 2);
        if (lVar28 == -1) break;
        pauVar39 = *(undefined1 (**) [16])(puVar61 + 4);
        uVar51 = *puVar61;
        if (lStack_1e0 == 0) {
          piVar31 = (int *)0x0;
        }
        else {
          lVar52 = *(longlong *)(puVar61 + 6);
          uVar44 = FUN_14037d052(local_1d8,local_1d0,pauVar39,lVar52);
          pauVar35 = pauStack_1f0;
          pauVar60 = local_1f8;
          bVar43 = (byte)(uVar44 >> 0x39);
          auVar65 = ZEXT216(CONCAT11(bVar43,bVar43));
          auVar65 = pshuflw(auVar65,auVar65,0);
          lVar41 = 0;
          while( true ) {
            uVar44 = uVar44 & (ulonglong)pauVar35;
            pcVar53 = *pauVar60 + uVar44;
            cVar73 = *pcVar53;
            cVar74 = pcVar53[1];
            cVar75 = pcVar53[2];
            cVar76 = pcVar53[3];
            cVar77 = pcVar53[4];
            cVar78 = pcVar53[5];
            cVar79 = pcVar53[6];
            cVar80 = pcVar53[7];
            cVar81 = pcVar53[8];
            cVar82 = pcVar53[9];
            cVar7 = pcVar53[10];
            cVar57 = pcVar53[0xb];
            cVar19 = pcVar53[0xc];
            cVar20 = pcVar53[0xd];
            cVar21 = pcVar53[0xe];
            cVar22 = pcVar53[0xf];
            auVar67[0] = -(cVar73 == auVar65[0]);
            auVar67[1] = -(cVar74 == auVar65[1]);
            auVar67[2] = -(cVar75 == auVar65[2]);
            auVar67[3] = -(cVar76 == auVar65[3]);
            auVar67[4] = -(cVar77 == auVar65[4]);
            auVar67[5] = -(cVar78 == auVar65[5]);
            auVar67[6] = -(cVar79 == auVar65[6]);
            auVar67[7] = -(cVar80 == auVar65[7]);
            auVar67[8] = -(cVar81 == auVar65[0]);
            auVar67[9] = -(cVar82 == auVar65[1]);
            auVar67[10] = -(cVar7 == auVar65[2]);
            auVar67[0xb] = -(cVar57 == auVar65[3]);
            auVar67[0xc] = -(cVar19 == auVar65[4]);
            auVar67[0xd] = -(cVar20 == auVar65[5]);
            auVar67[0xe] = -(cVar21 == auVar65[6]);
            auVar67[0xf] = -(cVar22 == auVar65[7]);
            uVar50 = (ushort)(SUB161(auVar67 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar67 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar67 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar67 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar67 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar67 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar67 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar67 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar67 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar67 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar67 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar67 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar67 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar67 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar67 >> 0x77,0) & 1) << 0xe |
                     (ushort)(auVar67[0xf] >> 7) << 0xf;
            uVar45 = (uint)uVar50;
            if (uVar50 != 0) {
              do {
                uVar58 = 0;
                if (uVar45 != 0) {
                  for (; (uVar45 >> uVar58 & 1) == 0; uVar58 = uVar58 + 1) {
                  }
                }
                unaff_R13 = pauVar60 + (uVar58 + uVar44 & (ulonglong)pauVar35) * -2;
                local_210 = pauVar35;
                if ((lVar52 == *(longlong *)unaff_R13[-1]) &&
                   (iVar26 = memcmp(pauVar39,*(void **)(unaff_R13[-2] + 8),lVar52 * 2), iVar26 == 0)
                   ) goto LAB_14037de19;
                uVar50 = (ushort)(uVar45 - 1) & (ushort)uVar45;
                uVar45 = CONCAT22((short)(uVar45 - 1 >> 0x10),uVar50);
              } while (uVar50 != 0);
            }
            auVar84[0] = -(cVar73 == -1);
            auVar84[1] = -(cVar74 == -1);
            auVar84[2] = -(cVar75 == -1);
            auVar84[3] = -(cVar76 == -1);
            auVar84[4] = -(cVar77 == -1);
            auVar84[5] = -(cVar78 == -1);
            auVar84[6] = -(cVar79 == -1);
            auVar84[7] = -(cVar80 == -1);
            auVar84[8] = -(cVar81 == -1);
            auVar84[9] = -(cVar82 == -1);
            auVar84[10] = -(cVar7 == -1);
            auVar84[0xb] = -(cVar57 == -1);
            auVar84[0xc] = -(cVar19 == -1);
            auVar84[0xd] = -(cVar20 == -1);
            auVar84[0xe] = -(cVar21 == -1);
            auVar84[0xf] = -(cVar22 == -1);
            if ((((((((((((((((SUB161(auVar84 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar84 >> 0xf,0) & 1) != 0) ||
                            (SUB161(auVar84 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar84 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar84 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar84 >> 0x2f,0) & 1) != 0) ||
                        (SUB161(auVar84 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar84 >> 0x3f,0) & 1) != 0) || (SUB161(auVar84 >> 0x47,0) & 1) != 0
                      ) || (SUB161(auVar84 >> 0x4f,0) & 1) != 0) ||
                    (SUB161(auVar84 >> 0x57,0) & 1) != 0) || (SUB161(auVar84 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar84 >> 0x67,0) & 1) != 0) || (SUB161(auVar84 >> 0x6f,0) & 1) != 0)
                || (SUB161(auVar84 >> 0x77,0) & 1) != 0) || auVar84[0xf] < '\0') break;
            uVar44 = uVar44 + lVar41 + 0x10;
            lVar41 = lVar41 + 0x10;
          }
          unaff_R13 = (undefined1 (*) [16])0x0;
LAB_14037de19:
          piVar31 = (int *)(unaff_R13[-1] + 8);
          if (unaff_R13 == (undefined1 (*) [16])0x0) {
            piVar31 = (int *)0x0;
          }
        }
        if (piVar31 == (int *)0x0) {
          piVar31 = &DAT_140576238;
        }
        if (*piVar31 < 2) {
          lVar52 = 0x202;
          uVar44 = 0;
          do {
            if (p_Var24->Table[uVar51].Alias[uVar44] == L'\0') {
              if (0x101 < uVar44) {
                FUN_14046c060(0,uVar44,0x101,&PTR_s____cargo_registry_src_index_crat_14055c638);
                    /* WARNING: Does not return */
                pcVar14 = (code *)invalidInstructionException();
                (*pcVar14)();
              }
              goto LAB_14037de93;
            }
            uVar44 = uVar44 + 1;
            lVar52 = lVar52 + -2;
          } while (lVar52 != 0);
          uVar44 = 0x101;
LAB_14037de93:
          FUN_140001490(&local_1a8,p_Var24->Table[uVar51].Alias,uVar44);
          pauVar59 = local_198;
          pauVar35 = pauStack_1a0;
          pauVar60 = local_1a8;
          if (local_1a8 != (undefined1 (*) [16])0xffffffffffffffff) {
            uVar46 = (ulonglong)p_Var24->Table[uVar51].Mtu;
            uVar32 = FUN_140269032(param_1[4],param_1[5],pauStack_1a0);
            local_210 = (undefined1 (*) [16])(uVar32 >> 0x39);
            lVar52 = *param_1;
            puVar55 = (undefined1 *)param_1[1];
            bVar43 = (byte)(uVar32 >> 0x38);
            bVar63 = bVar43 >> 1;
            auVar65 = ZEXT216(CONCAT11(bVar63,bVar63));
            auVar65 = pshuflw(auVar65,auVar65,0);
            puVar36 = (undefined8 *)0x0;
            uVar44 = uVar32;
            while( true ) {
              uVar44 = uVar44 & (ulonglong)puVar55;
              pcVar53 = (char *)(lVar52 + uVar44);
              cVar73 = *pcVar53;
              cVar74 = pcVar53[1];
              cVar75 = pcVar53[2];
              cVar76 = pcVar53[3];
              cVar77 = pcVar53[4];
              cVar78 = pcVar53[5];
              cVar79 = pcVar53[6];
              cVar80 = pcVar53[7];
              cVar81 = pcVar53[8];
              cVar82 = pcVar53[9];
              cVar7 = pcVar53[10];
              cVar57 = pcVar53[0xb];
              cVar19 = pcVar53[0xc];
              cVar20 = pcVar53[0xd];
              cVar21 = pcVar53[0xe];
              cVar22 = pcVar53[0xf];
              auVar68[0] = -(cVar73 == auVar65[0]);
              auVar68[1] = -(cVar74 == auVar65[1]);
              auVar68[2] = -(cVar75 == auVar65[2]);
              auVar68[3] = -(cVar76 == auVar65[3]);
              auVar68[4] = -(cVar77 == auVar65[4]);
              auVar68[5] = -(cVar78 == auVar65[5]);
              auVar68[6] = -(cVar79 == auVar65[6]);
              auVar68[7] = -(cVar80 == auVar65[7]);
              auVar68[8] = -(cVar81 == auVar65[0]);
              auVar68[9] = -(cVar82 == auVar65[1]);
              auVar68[10] = -(cVar7 == auVar65[2]);
              auVar68[0xb] = -(cVar57 == auVar65[3]);
              auVar68[0xc] = -(cVar19 == auVar65[4]);
              auVar68[0xd] = -(cVar20 == auVar65[5]);
              auVar68[0xe] = -(cVar21 == auVar65[6]);
              auVar68[0xf] = -(cVar22 == auVar65[7]);
              uVar50 = (ushort)(SUB161(auVar68 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar68 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar68 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar68 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar68 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar68 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar68 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar68 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar68 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar68 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar68 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar68 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar68 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar68 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar68 >> 0x77,0) & 1) << 0xe |
                       (ushort)(auVar68[0xf] >> 7) << 0xf;
              pauVar47 = (undefined1 (*) [16])(ulonglong)uVar50;
              if (uVar50 != 0) {
                local_170 = puVar36;
                local_168 = puVar55;
                do {
                  uVar45 = 0;
                  if ((uint)pauVar47 != 0) {
                    for (; ((uint)pauVar47 >> uVar45 & 1) == 0; uVar45 = uVar45 + 1) {
                    }
                  }
                  lVar41 = (uVar45 + uVar44 & (ulonglong)local_168) * -0xa0;
                  local_1c0 = pauVar47;
                  if (*(undefined1 (**) [16])(lVar52 + -0x90 + lVar41) == pauVar59) {
                    lVar41 = lVar41 + lVar52;
                    iVar26 = memcmp(*(void **)(lVar41 + -0x98),pauVar35,(size_t)pauVar59);
                    if (iVar26 == 0) {
                      FUN_1400011d8(pauVar60,pauVar35,1,1);
                      *(undefined8 *)(lVar41 + -0x68) = *(undefined8 *)(lVar41 + -0x70);
                      *(ULONG64 *)(lVar41 + -0x70) = p_Var24->Table[uVar51].OutOctets;
                      *(undefined8 *)(lVar41 + -0x58) = *(undefined8 *)(lVar41 + -0x60);
                      *(ULONG64 *)(lVar41 + -0x60) = p_Var24->Table[uVar51].InOctets;
                      *(undefined8 *)(lVar41 + -0x48) = *(undefined8 *)(lVar41 + -0x50);
                      uVar44 = p_Var24->Table[uVar51].InUcastPkts;
                      pUVar1 = &p_Var24->Table[uVar51].InNUcastPkts;
                      lVar52 = uVar44 + *pUVar1;
                      if (CARRY8(uVar44,*pUVar1)) {
                        lVar52 = -1;
                      }
                      *(longlong *)(lVar41 + -0x50) = lVar52;
                      *(undefined8 *)(lVar41 + -0x38) = *(undefined8 *)(lVar41 + -0x40);
                      uVar44 = p_Var24->Table[uVar51].OutUcastPkts;
                      pUVar1 = &p_Var24->Table[uVar51].OutNUcastPkts;
                      lVar52 = uVar44 + *pUVar1;
                      if (CARRY8(uVar44,*pUVar1)) {
                        lVar52 = -1;
                      }
                      *(longlong *)(lVar41 + -0x40) = lVar52;
                      *(undefined8 *)(lVar41 + -0x28) = *(undefined8 *)(lVar41 + -0x30);
                      *(ULONG64 *)(lVar41 + -0x30) = p_Var24->Table[uVar51].InErrors;
                      *(undefined8 *)(lVar41 + -0x18) = *(undefined8 *)(lVar41 + -0x20);
                      *(ULONG64 *)(lVar41 + -0x20) = p_Var24->Table[uVar51].OutErrors;
                      if (*(ulonglong *)(lVar41 + -0x10) != uVar46) {
                        *(ulonglong *)(lVar41 + -0x10) = uVar46;
                      }
                      *(undefined1 *)(lVar41 + -2) = 1;
                      unaff_R13 = pauVar35;
                      goto LAB_14037e229;
                    }
                  }
                  iVar26 = (int)local_1c0 + -1;
                  uVar50 = (ushort)iVar26 & (ushort)local_1c0;
                  pauVar47 = (undefined1 (*) [16])
                             (ulonglong)CONCAT22((short)((uint)iVar26 >> 0x10),uVar50);
                  puVar55 = local_168;
                  puVar36 = local_170;
                } while (uVar50 != 0);
              }
              auVar85[0] = -(cVar73 == -1);
              auVar85[1] = -(cVar74 == -1);
              auVar85[2] = -(cVar75 == -1);
              auVar85[3] = -(cVar76 == -1);
              auVar85[4] = -(cVar77 == -1);
              auVar85[5] = -(cVar78 == -1);
              auVar85[6] = -(cVar79 == -1);
              auVar85[7] = -(cVar80 == -1);
              auVar85[8] = -(cVar81 == -1);
              auVar85[9] = -(cVar82 == -1);
              auVar85[10] = -(cVar7 == -1);
              auVar85[0xb] = -(cVar57 == -1);
              auVar85[0xc] = -(cVar19 == -1);
              auVar85[0xd] = -(cVar20 == -1);
              auVar85[0xe] = -(cVar21 == -1);
              auVar85[0xf] = -(cVar22 == -1);
              if ((((((((((((((((SUB161(auVar85 >> 7,0) & 1) != 0 ||
                               (SUB161(auVar85 >> 0xf,0) & 1) != 0) ||
                              (SUB161(auVar85 >> 0x17,0) & 1) != 0) ||
                             (SUB161(auVar85 >> 0x1f,0) & 1) != 0) ||
                            (SUB161(auVar85 >> 0x27,0) & 1) != 0) ||
                           (SUB161(auVar85 >> 0x2f,0) & 1) != 0) ||
                          (SUB161(auVar85 >> 0x37,0) & 1) != 0) ||
                         (SUB161(auVar85 >> 0x3f,0) & 1) != 0) ||
                        (SUB161(auVar85 >> 0x47,0) & 1) != 0) ||
                       (SUB161(auVar85 >> 0x4f,0) & 1) != 0) || (SUB161(auVar85 >> 0x57,0) & 1) != 0
                      ) || (SUB161(auVar85 >> 0x5f,0) & 1) != 0) ||
                    (SUB161(auVar85 >> 0x67,0) & 1) != 0) || (SUB161(auVar85 >> 0x6f,0) & 1) != 0)
                  || (SUB161(auVar85 >> 0x77,0) & 1) != 0) || auVar85[0xf] < '\0') break;
              uVar44 = (longlong)puVar36 + uVar44 + 0x10;
              puVar36 = puVar36 + 2;
            }
            if (param_1[2] == 0) {
              FUN_140480ab5(param_1,local_178);
            }
            local_1c0 = pauVar59;
            uVar44 = p_Var24->Table[uVar51].InUcastPkts;
            pUVar1 = &p_Var24->Table[uVar51].InNUcastPkts;
            lVar52 = uVar44 + *pUVar1;
            if (CARRY8(uVar44,*pUVar1)) {
              lVar52 = -1;
            }
            uVar44 = p_Var24->Table[uVar51].OutUcastPkts;
            pUVar1 = &p_Var24->Table[uVar51].OutNUcastPkts;
            lVar41 = uVar44 + *pUVar1;
            in_R10 = (longlong *)p_Var24->Table[uVar51].InOctets;
            if (CARRY8(uVar44,*pUVar1)) {
              lVar41 = -1;
            }
            UVar8 = p_Var24->Table[uVar51].OutOctets;
            UVar9 = p_Var24->Table[uVar51].InErrors;
            UVar10 = p_Var24->Table[uVar51].OutErrors;
            pauVar47 = (undefined1 (*) [16])*param_1;
            uVar44 = param_1[1];
            uVar32 = uVar32 & uVar44;
            auVar65 = *(undefined1 (*) [16])(*pauVar47 + uVar32);
            uVar50 = (ushort)(SUB161(auVar65 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                     (ushort)(byte)(auVar65[0xf] >> 7) << 0xf;
            uVar51 = (uint)uVar50;
            if (uVar50 == 0) {
              lVar33 = 0x10;
              do {
                uVar32 = uVar32 + lVar33 & uVar44;
                auVar65 = *(undefined1 (*) [16])(*pauVar47 + uVar32);
                lVar33 = lVar33 + 0x10;
                uVar51 = (uint)(ushort)((ushort)(SUB161(auVar65 >> 7,0) & 1) |
                                        (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                                        (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                                        (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                                        (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                                        (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                                        (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                                        (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                                        (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                                        (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                                        (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                                        (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                                        (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                                        (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                                        (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                                       (ushort)(byte)(auVar65[0xf] >> 7) << 0xf);
              } while (uVar51 == 0);
            }
            uVar45 = 0;
            if (uVar51 != 0) {
              for (; (uVar51 >> uVar45 & 1) == 0; uVar45 = uVar45 + 1) {
              }
            }
            uVar32 = uVar45 + uVar32 & uVar44;
            bVar63 = (*pauVar47)[uVar32];
            if (-1 < (char)bVar63) {
              auVar65 = *pauVar47;
              uVar50 = (ushort)(SUB161(auVar65 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                       (ushort)(byte)(auVar65[0xf] >> 7) << 0xf;
              uVar51 = 0;
              if (uVar50 != 0) {
                for (; (uVar50 >> uVar51 & 1) == 0; uVar51 = uVar51 + 1) {
                }
              }
              uVar32 = (ulonglong)uVar51;
              bVar63 = (*pauVar47)[uVar32];
            }
            bVar43 = bVar43 >> 1;
            (*pauVar47)[uVar32] = bVar43;
            pauVar47[1][uVar32 - 0x10 & uVar44] = bVar43;
            param_1[2] = param_1[2] - (ulonglong)(bVar63 & 1);
            *(undefined1 (**) [16])pauVar47[uVar32 * -10 + -10] = pauVar60;
            *(undefined1 (**) [16])(pauVar47[uVar32 * -10 + -10] + 8) = pauVar35;
            *(undefined1 (**) [16])pauVar47[uVar32 * -10 + -9] = pauVar59;
            *(undefined8 *)(pauVar47[uVar32 * -10 + -9] + 8) = 0;
            *(undefined8 *)pauVar47[uVar32 * -10 + -8] = 1;
            *(undefined8 *)(pauVar47[uVar32 * -10 + -8] + 8) = 0;
            *(ULONG64 *)pauVar47[uVar32 * -10 + -7] = UVar8;
            *(ULONG64 *)(pauVar47[uVar32 * -10 + -7] + 8) = UVar8;
            *(longlong **)pauVar47[uVar32 * -10 + -6] = in_R10;
            *(longlong **)(pauVar47[uVar32 * -10 + -6] + 8) = in_R10;
            *(longlong *)pauVar47[uVar32 * -10 + -5] = lVar52;
            *(longlong *)(pauVar47[uVar32 * -10 + -5] + 8) = lVar52;
            *(longlong *)pauVar47[uVar32 * -10 + -4] = lVar41;
            *(longlong *)(pauVar47[uVar32 * -10 + -4] + 8) = lVar41;
            *(ULONG64 *)pauVar47[uVar32 * -10 + -3] = UVar9;
            *(ULONG64 *)(pauVar47[uVar32 * -10 + -3] + 8) = UVar9;
            *(ULONG64 *)pauVar47[uVar32 * -10 + -2] = UVar10;
            *(ULONG64 *)(pauVar47[uVar32 * -10 + -2] + 8) = UVar10;
            *(ulonglong *)pauVar47[uVar32 * -10 + -1] = uVar46;
            *(undefined2 *)(pauVar47[uVar32 * -10 + -1] + 0xc) = 0;
            *(undefined4 *)(pauVar47[uVar32 * -10 + -1] + 8) = 0;
            pauVar47[uVar32 * -10 + -1][0xe] = 1;
            param_1[3] = param_1[3] + 1;
            unaff_R13 = pauVar39;
          }
        }
LAB_14037e229:
        FUN_1400011d8(lVar28,pauVar39,2,2);
        puVar61 = puVar42;
      } while (puVar42 != puVar48);
    }
    lVar28 = local_1b8;
    uVar44 = (longlong)puVar48 - (longlong)puVar42;
    if (uVar44 != 0) {
      uVar44 = uVar44 >> 5;
      puVar42 = puVar42 + 4;
      do {
        FUN_1400011d8(*(undefined8 *)(puVar42 + -2),*(undefined8 *)puVar42,2,2);
        puVar42 = puVar42 + 8;
        uVar44 = uVar44 - 1;
      } while (uVar44 != 0);
    }
    puVar42 = local_1b0;
  }
  FUN_1400011d8(lVar28,puVar42,8,0x20);
  FreeMibTable(local_120);
  pauVar39 = pauStack_1f0;
  if (pauStack_1f0 != (undefined1 (*) [16])0x0) {
    if (lStack_1e0 != 0) {
      auVar65 = *local_1f8;
      pauVar60 = local_1f8 + 1;
      uVar51 = ~(uint)(ushort)((ushort)(SUB161(auVar65 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar65[0xf] >> 7) << 0xf);
      pauVar35 = local_1f8;
      lVar28 = lStack_1e0;
      do {
        uVar50 = (ushort)uVar51;
        while (uVar50 == 0) {
          auVar65 = *pauVar60;
          pauVar35 = pauVar35 + -0x20;
          pauVar60 = pauVar60 + 1;
          uVar50 = ((ushort)(SUB161(auVar65 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar65[0xf] >> 7) << 0xf) ^ 0xffff;
          uVar51 = (uint)uVar50;
        }
        iVar26 = 0;
        if (uVar51 != 0) {
          for (; (uVar51 >> iVar26 & 1) == 0; iVar26 = iVar26 + 1) {
          }
        }
        uVar51 = uVar51 - 1 & uVar51;
        puVar42 = *(uint **)((longlong)pauVar35 + (-0x18 - (ulonglong)(uint)(iVar26 << 5)));
        FUN_1400011d8(*(undefined8 *)((longlong)pauVar35 + (-0x20 - (ulonglong)(uint)(iVar26 << 5)))
                      ,puVar42,2,2);
        lVar28 = lVar28 + -1;
      } while (lVar28 != 0);
    }
    if (pauVar39 + (longlong)pauVar39 * 2 + 2 != (undefined1 (*) [16])0xffffffffffffffef) {
      lpMem_00 = (LPVOID)((longlong)local_1f8 - ((longlong)pauVar39 * 0x20 + 0x20));
      pvVar30 = GetProcessHeap();
      puVar42 = (uint *)0x0;
      HeapFree(pvVar30,0,lpMem_00);
    }
  }
  lVar28 = param_1[3];
  if (lVar28 != 0) {
    pauVar60 = (undefined1 (*) [16])*param_1;
    uVar44 = param_1[1];
    auVar65 = *pauVar60;
    uVar51 = ~(uint)(ushort)((ushort)(SUB161(auVar65 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar65[0xf] >> 7) << 0xf);
    pauVar39 = pauVar60 + 1;
    lVar52 = param_1[2];
    iVar26 = -(uint)(CONCAT13(unaff_XMM8_Bd,
                              CONCAT12(unaff_XMM8_Bc,CONCAT11(unaff_XMM8_Bb,unaff_XMM8_Ba))) ==
                    CONCAT13(unaff_XMM8_Bd,
                             CONCAT12(unaff_XMM8_Bc,CONCAT11(unaff_XMM8_Bb,unaff_XMM8_Ba))));
    unaff_XMM8_Ba = (char)iVar26;
    unaff_XMM8_Bb = (char)((uint)iVar26 >> 8);
    unaff_XMM8_Bc = (char)((uint)iVar26 >> 0x10);
    unaff_XMM8_Bd = (char)((uint)iVar26 >> 0x18);
    iVar26 = -(uint)(CONCAT13(unaff_XMM8_Bh,
                              CONCAT12(unaff_XMM8_Bg,CONCAT11(unaff_XMM8_Bf,unaff_XMM8_Be))) ==
                    CONCAT13(unaff_XMM8_Bh,
                             CONCAT12(unaff_XMM8_Bg,CONCAT11(unaff_XMM8_Bf,unaff_XMM8_Be))));
    unaff_XMM8_Be = (char)iVar26;
    unaff_XMM8_Bf = (char)((uint)iVar26 >> 8);
    unaff_XMM8_Bg = (char)((uint)iVar26 >> 0x10);
    unaff_XMM8_Bh = (char)((uint)iVar26 >> 0x18);
    iVar26 = -(uint)(CONCAT13(unaff_XMM8_Bl,
                              CONCAT12(unaff_XMM8_Bk,CONCAT11(unaff_XMM8_Bj,unaff_XMM8_Bi))) ==
                    CONCAT13(unaff_XMM8_Bl,
                             CONCAT12(unaff_XMM8_Bk,CONCAT11(unaff_XMM8_Bj,unaff_XMM8_Bi))));
    unaff_XMM8_Bi = (char)iVar26;
    unaff_XMM8_Bj = (char)((uint)iVar26 >> 8);
    unaff_XMM8_Bk = (char)((uint)iVar26 >> 0x10);
    unaff_XMM8_Bl = (char)((uint)iVar26 >> 0x18);
    iVar26 = -(uint)(CONCAT13(unaff_XMM8_Bp,
                              CONCAT12(unaff_XMM8_Bo,CONCAT11(unaff_XMM8_Bn,unaff_XMM8_Bm))) ==
                    CONCAT13(unaff_XMM8_Bp,
                             CONCAT12(unaff_XMM8_Bo,CONCAT11(unaff_XMM8_Bn,unaff_XMM8_Bm))));
    unaff_XMM8_Bm = (char)iVar26;
    unaff_XMM8_Bn = (char)((uint)iVar26 >> 8);
    unaff_XMM8_Bo = (char)((uint)iVar26 >> 0x10);
    unaff_XMM8_Bp = (char)((uint)iVar26 >> 0x18);
    lVar41 = lVar28;
    unaff_R13 = pauVar60;
    do {
      uVar50 = (ushort)uVar51;
      while (uVar50 == 0) {
        auVar65 = *pauVar39;
        unaff_R13 = unaff_R13 + -0xa0;
        pauVar39 = pauVar39 + 1;
        uVar50 = ((ushort)(SUB161(auVar65 >> 7,0) & 1) | (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar65[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar51 = (uint)uVar50;
      }
      uVar45 = 0;
      if (uVar51 != 0) {
        for (; (uVar51 >> uVar45 & 1) == 0; uVar45 = uVar45 + 1) {
        }
      }
      pauVar35 = unaff_R13 + (ulonglong)uVar45 * -10;
      if (unaff_R13[(ulonglong)uVar45 * -10 + -1][0xe] == '\x01') {
        pauVar35[-1][0xe] = 0;
      }
      else {
        lVar33 = ((longlong)pauVar60 - (longlong)pauVar35 >> 5) * -0x3333333333333333;
        uVar46 = lVar33 - 0x10U & uVar44;
        pcVar53 = *pauVar60 + uVar46;
        auVar65[0] = -(*pcVar53 == unaff_XMM8_Ba);
        auVar65[1] = -(pcVar53[1] == unaff_XMM8_Bb);
        auVar65[2] = -(pcVar53[2] == unaff_XMM8_Bc);
        auVar65[3] = -(pcVar53[3] == unaff_XMM8_Bd);
        auVar65[4] = -(pcVar53[4] == unaff_XMM8_Be);
        auVar65[5] = -(pcVar53[5] == unaff_XMM8_Bf);
        auVar65[6] = -(pcVar53[6] == unaff_XMM8_Bg);
        auVar65[7] = -(pcVar53[7] == unaff_XMM8_Bh);
        auVar65[8] = -(pcVar53[8] == unaff_XMM8_Bi);
        auVar65[9] = -(pcVar53[9] == unaff_XMM8_Bj);
        auVar65[10] = -(pcVar53[10] == unaff_XMM8_Bk);
        auVar65[0xb] = -(pcVar53[0xb] == unaff_XMM8_Bl);
        auVar65[0xc] = -(pcVar53[0xc] == unaff_XMM8_Bm);
        auVar65[0xd] = -(pcVar53[0xd] == unaff_XMM8_Bn);
        auVar65[0xe] = -(pcVar53[0xe] == unaff_XMM8_Bo);
        auVar65[0xf] = -(pcVar53[0xf] == unaff_XMM8_Bp);
        uVar15 = (ushort)(SUB161(auVar65 >> 7,0) & 1) | (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe | (ushort)(auVar65[0xf] >> 7) << 0xf
        ;
        pcVar53 = (char *)((longlong)pauVar60 + lVar33);
        auVar69[0] = -(*pcVar53 == unaff_XMM8_Ba);
        auVar69[1] = -(pcVar53[1] == unaff_XMM8_Bb);
        auVar69[2] = -(pcVar53[2] == unaff_XMM8_Bc);
        auVar69[3] = -(pcVar53[3] == unaff_XMM8_Bd);
        auVar69[4] = -(pcVar53[4] == unaff_XMM8_Be);
        auVar69[5] = -(pcVar53[5] == unaff_XMM8_Bf);
        auVar69[6] = -(pcVar53[6] == unaff_XMM8_Bg);
        auVar69[7] = -(pcVar53[7] == unaff_XMM8_Bh);
        auVar69[8] = -(pcVar53[8] == unaff_XMM8_Bi);
        auVar69[9] = -(pcVar53[9] == unaff_XMM8_Bj);
        auVar69[10] = -(pcVar53[10] == unaff_XMM8_Bk);
        auVar69[0xb] = -(pcVar53[0xb] == unaff_XMM8_Bl);
        auVar69[0xc] = -(pcVar53[0xc] == unaff_XMM8_Bm);
        auVar69[0xd] = -(pcVar53[0xd] == unaff_XMM8_Bn);
        auVar69[0xe] = -(pcVar53[0xe] == unaff_XMM8_Bo);
        auVar69[0xf] = -(pcVar53[0xf] == unaff_XMM8_Bp);
        uVar50 = 0xf;
        if (uVar15 != 0) {
          for (; uVar15 >> uVar50 == 0; uVar50 = uVar50 - 1) {
          }
        }
        uVar45 = (ushort)((ushort)(SUB161(auVar69 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar69 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar69 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar69 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar69 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar69 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar69 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar69 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar69 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar69 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar69 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar69 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar69 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar69 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar69 >> 0x77,0) & 1) << 0xe |
                         (ushort)(auVar69[0xf] >> 7) << 0xf) | 0x10000;
        iVar26 = 0;
        if (uVar45 != 0) {
          for (; (uVar45 >> iVar26 & 1) == 0; iVar26 = iVar26 + 1) {
          }
        }
        uVar40 = 0x80;
        if ((ushort)((short)iVar26 + (uVar50 ^ 0xf)) < 0x10) {
          lVar52 = lVar52 + 1;
          param_1[2] = lVar52;
          uVar40 = 0xff;
        }
        *(undefined1 *)((longlong)pauVar60 + lVar33) = uVar40;
        pauVar60[1][uVar46] = uVar40;
        lVar41 = lVar41 + -1;
        param_1[3] = lVar41;
        FUN_1400011d8(*(undefined8 *)pauVar35[-10],*(undefined8 *)(pauVar35[-10] + 8),1,1);
        puVar42 = *(uint **)pauVar35[-8];
        FUN_1400011d8(*(undefined8 *)(pauVar35[-9] + 8),puVar42,1,0x12);
      }
      uVar51 = uVar51 - 1 & uVar51;
      lVar28 = lVar28 + -1;
    } while (lVar28 != 0);
  }
  FUN_14037f189(&local_b0);
  if (local_b0 == -1) {
    local_188 = FUN_1400490af();
    local_1a8 = (undefined1 (*) [16])&DAT_140576b30;
    pauStack_1a0 = (undefined1 (*) [16])0x0;
    local_198 = (undefined1 (*) [16])0x0;
    lStack_190 = 0;
    local_180 = puVar42;
    if (local_a0 != 0) {
      iVar26 = -(uint)(CONCAT13(unaff_XMM8_Bd,
                                CONCAT12(unaff_XMM8_Bc,CONCAT11(unaff_XMM8_Bb,unaff_XMM8_Ba))) ==
                      CONCAT13(unaff_XMM8_Bd,
                               CONCAT12(unaff_XMM8_Bc,CONCAT11(unaff_XMM8_Bb,unaff_XMM8_Ba))));
      cVar73 = (char)((uint)iVar26 >> 8);
      cVar74 = (char)((uint)iVar26 >> 0x10);
      cVar75 = (char)((uint)iVar26 >> 0x18);
      iVar16 = -(uint)(CONCAT13(unaff_XMM8_Bh,
                                CONCAT12(unaff_XMM8_Bg,CONCAT11(unaff_XMM8_Bf,unaff_XMM8_Be))) ==
                      CONCAT13(unaff_XMM8_Bh,
                               CONCAT12(unaff_XMM8_Bg,CONCAT11(unaff_XMM8_Bf,unaff_XMM8_Be))));
      cVar76 = (char)((uint)iVar16 >> 8);
      cVar77 = (char)((uint)iVar16 >> 0x10);
      bVar43 = (byte)((uint)iVar16 >> 0x18);
      iVar17 = -(uint)(CONCAT13(unaff_XMM8_Bl,
                                CONCAT12(unaff_XMM8_Bk,CONCAT11(unaff_XMM8_Bj,unaff_XMM8_Bi))) ==
                      CONCAT13(unaff_XMM8_Bl,
                               CONCAT12(unaff_XMM8_Bk,CONCAT11(unaff_XMM8_Bj,unaff_XMM8_Bi))));
      cVar78 = (char)((uint)iVar17 >> 8);
      cVar79 = (char)((uint)iVar17 >> 0x10);
      cVar80 = (char)((uint)iVar17 >> 0x18);
      iVar18 = -(uint)(CONCAT13(unaff_XMM8_Bp,
                                CONCAT12(unaff_XMM8_Bo,CONCAT11(unaff_XMM8_Bn,unaff_XMM8_Bm))) ==
                      CONCAT13(unaff_XMM8_Bp,
                               CONCAT12(unaff_XMM8_Bo,CONCAT11(unaff_XMM8_Bn,unaff_XMM8_Bm))));
      cVar81 = (char)((uint)iVar18 >> 8);
      cVar82 = (char)((uint)iVar18 >> 0x10);
      bVar63 = (byte)((uint)iVar18 >> 0x18);
      lVar28 = local_a0;
LAB_14037e5cc:
      lVar52 = *(longlong *)(lVar28 + 8);
      pauVar39 = *(undefined1 (**) [16])(lVar28 + 0x48);
      sVar34 = wcslen((wchar_t *)pauVar39);
      FUN_140001490(&local_118,pauVar39,sVar34);
      _Buf1 = pvStack_110;
      lVar41 = local_118;
      if (local_118 != -1) {
        sVar34 = CONCAT71(uStack_107,local_108);
        lVar28 = *(longlong *)(lVar28 + 0x18);
        local_1d8 = FUN_1400490af();
        local_1f8 = (undefined1 (*) [16])&DAT_140576b30;
        pauStack_1f0 = (undefined1 (*) [16])0x0;
        local_1e8 = (undefined1 (*) [16])0x0;
        lStack_1e0 = 0;
        local_1d0 = pauVar39;
        if (lVar28 != 0) {
LAB_14037e657:
          lVar33 = *(longlong *)(lVar28 + 8);
          psVar11 = *(short **)(lVar28 + 0x10);
          if (psVar11 != (short *)0x0) {
            cVar7 = *(char *)(lVar28 + 0x38);
            if (*psVar11 == 0x17) {
              iVar27 = *(int *)(psVar11 + 4);
              local_f0 = *(undefined4 *)(psVar11 + 10);
              local_f8 = *(undefined8 *)(psVar11 + 6);
              unaff_R13 = (undefined1 (*) [16])CONCAT71((int7)((ulonglong)unaff_R13 >> 8),1);
LAB_14037e6a3:
              uStack_12d = local_f0;
              uStack_135 = (undefined4)local_f8;
              uStack_131 = (undefined4)((ulonglong)local_f8 >> 0x20);
              cVar57 = (char)unaff_R13;
              pcVar53 = &local_13a;
              local_13a = cVar57;
              iStack_139 = iVar27;
              local_129 = cVar7;
              uVar44 = FUN_14037d1d4(local_1d8,local_1d0);
              if (local_1e8 == (undefined1 (*) [16])0x0) {
                FUN_14048155c(&local_1f8,&local_1d8);
              }
              bVar38 = (byte)(uVar44 >> 0x38);
              bVar64 = bVar38 >> 1;
              auVar65 = ZEXT216(CONCAT11(bVar64,bVar64));
              auVar65 = pshuflw(auVar65,auVar65,0);
              in_R10 = (longlong *)CONCAT44(uStack_12d,uStack_131);
              bVar62 = false;
              lVar28 = 0;
              do {
                uVar44 = uVar44 & (ulonglong)pauStack_1f0;
                auVar66 = *(undefined1 (*) [16])(*local_1f8 + uVar44);
                auVar72[0] = -(auVar66[0] == auVar65[0]);
                auVar72[1] = -(auVar66[1] == auVar65[1]);
                auVar72[2] = -(auVar66[2] == auVar65[2]);
                auVar72[3] = -(auVar66[3] == auVar65[3]);
                auVar72[4] = -(auVar66[4] == auVar65[4]);
                auVar72[5] = -(auVar66[5] == auVar65[5]);
                auVar72[6] = -(auVar66[6] == auVar65[6]);
                auVar72[7] = -(auVar66[7] == auVar65[7]);
                auVar72[8] = -(auVar66[8] == auVar65[0]);
                auVar72[9] = -(auVar66[9] == auVar65[1]);
                auVar72[10] = -(auVar66[10] == auVar65[2]);
                auVar72[0xb] = -(auVar66[0xb] == auVar65[3]);
                auVar72[0xc] = -(auVar66[0xc] == auVar65[4]);
                auVar72[0xd] = -(auVar66[0xd] == auVar65[5]);
                bVar64 = auVar66[0xf];
                auVar72[0xe] = -(auVar66[0xe] == auVar65[6]);
                auVar72[0xf] = -(bVar64 == auVar65[7]);
                uVar50 = (ushort)(SUB161(auVar72 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar72 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar72 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar72 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar72 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar72 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar72 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar72 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar72 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar72 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar72 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar72 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar72 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar72 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar72 >> 0x77,0) & 1) << 0xe |
                         (ushort)(auVar72[0xf] >> 7) << 0xf;
                uVar51 = (uint)uVar50;
                while (uVar50 != 0) {
                  uVar45 = 0;
                  if (uVar51 != 0) {
                    for (; (uVar51 >> uVar45 & 1) == 0; uVar45 = uVar45 + 1) {
                    }
                  }
                  uVar46 = uVar45 + uVar44 & (ulonglong)pauStack_1f0;
                  if ((cVar7 == *(char *)((longlong)local_1f8 + uVar46 * -0x12 + -1)) &&
                     (cVar57 == *(char *)((longlong)local_1f8 + uVar46 * -0x12 + -0x12))) {
                    if (cVar57 == '\0') {
                      if (iVar27 == *(int *)((longlong)local_1f8 + uVar46 * -0x12 + -0x11))
                      goto LAB_14037e84c;
                    }
                    else if (*(longlong **)((longlong)local_1f8 + uVar46 * -0x12 + -9) == in_R10 &&
                             *(longlong *)((longlong)local_1f8 + uVar46 * -0x12 + -0x11) ==
                             CONCAT44(uStack_135,iStack_139)) goto LAB_14037e84c;
                  }
                  uVar50 = (ushort)(uVar51 - 1) & (ushort)uVar51;
                  uVar51 = CONCAT22((short)(uVar51 - 1 >> 0x10),uVar50);
                }
                if (bVar62) {
LAB_14037e7d0:
                  auVar71[0] = -(auVar66[0] == (char)iVar26);
                  auVar71[1] = -(auVar66[1] == cVar73);
                  auVar71[2] = -(auVar66[2] == cVar74);
                  auVar71[3] = -(auVar66[3] == cVar75);
                  auVar71[4] = -(auVar66[4] == (char)iVar16);
                  auVar71[5] = -(auVar66[5] == cVar76);
                  auVar71[6] = -(auVar66[6] == cVar77);
                  auVar71[7] = -(auVar66[7] == bVar43);
                  auVar71[8] = -(auVar66[8] == (char)iVar17);
                  auVar71[9] = -(auVar66[9] == cVar78);
                  auVar71[10] = -(auVar66[10] == cVar79);
                  auVar71[0xb] = -(auVar66[0xb] == cVar80);
                  auVar71[0xc] = -(auVar66[0xc] == (char)iVar18);
                  auVar71[0xd] = -(auVar66[0xd] == cVar81);
                  auVar71[0xe] = -(auVar66[0xe] == cVar82);
                  auVar71[0xf] = -(bVar64 == bVar63);
                  if ((((((((((((((((SUB161(auVar71 >> 7,0) & 1) != 0 ||
                                   (SUB161(auVar71 >> 0xf,0) & 1) != 0) ||
                                  (SUB161(auVar71 >> 0x17,0) & 1) != 0) ||
                                 (SUB161(auVar71 >> 0x1f,0) & 1) != 0) ||
                                (SUB161(auVar71 >> 0x27,0) & 1) != 0) ||
                               (SUB161(auVar71 >> 0x2f,0) & 1) != 0) ||
                              (SUB161(auVar71 >> 0x37,0) & 1) != 0) ||
                             (SUB161(auVar71 >> 0x3f,0) & 1) != 0) ||
                            (SUB161(auVar71 >> 0x47,0) & 1) != 0) ||
                           (SUB161(auVar71 >> 0x4f,0) & 1) != 0) ||
                          (SUB161(auVar71 >> 0x57,0) & 1) != 0) ||
                         (SUB161(auVar71 >> 0x5f,0) & 1) != 0) ||
                        (SUB161(auVar71 >> 0x67,0) & 1) != 0) ||
                       (SUB161(auVar71 >> 0x6f,0) & 1) != 0) || (SUB161(auVar71 >> 0x77,0) & 1) != 0
                      ) || auVar71[0xf] < '\0') goto LAB_14037e7f8;
                  bVar62 = true;
                }
                else {
                  uVar50 = (ushort)(SUB161(auVar66 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar66 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar66 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar66 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar66 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar66 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar66 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar66 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar66 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar66 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar66 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar66 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar66 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar66 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar66 >> 0x77,0) & 1) << 0xe |
                           (ushort)(bVar64 >> 7) << 0xf;
                  if (uVar50 != 0) {
                    uVar51 = 0;
                    if (uVar50 != 0) {
                      for (; (uVar50 >> uVar51 & 1) == 0; uVar51 = uVar51 + 1) {
                      }
                    }
                    pcVar53 = (char *)(uVar51 + uVar44 & (ulonglong)pauStack_1f0);
                    goto LAB_14037e7d0;
                  }
                  bVar62 = false;
                  pcVar53 = (char *)0x0;
                }
                uVar44 = uVar44 + lVar28 + 0x10;
                lVar28 = lVar28 + 0x10;
              } while( true );
            }
            if (*psVar11 == 2) {
              iVar27 = *(int *)(psVar11 + 2);
              unaff_R13 = (undefined1 (*) [16])0x0;
              goto LAB_14037e6a3;
            }
          }
          goto LAB_14037e84c;
        }
LAB_14037e887:
        local_c8 = local_1d8;
        pauStack_c0 = local_1d0;
        local_d8 = local_1e8;
        lStack_d0 = lStack_1e0;
        local_e8 = local_1f8;
        pauStack_e0 = pauStack_1f0;
        uVar44 = FUN_140269032(local_188,local_180,_Buf1,sVar34);
        if (local_198 == (undefined1 (*) [16])0x0) {
          FUN_14048056e(&local_1a8,&local_188);
        }
        pauVar60 = pauStack_1a0;
        pauVar39 = local_1a8;
        bVar38 = (byte)(uVar44 >> 0x38);
        bVar64 = bVar38 >> 1;
        auVar65 = ZEXT216(CONCAT11(bVar64,bVar64));
        auVar65 = pshuflw(auVar65,auVar65,0);
        pauVar35 = (undefined1 (*) [16])0x0;
        lVar28 = 0;
        do {
          uVar44 = uVar44 & (ulonglong)pauVar60;
          auVar66 = *(undefined1 (*) [16])(*pauVar39 + uVar44);
          auVar70[0] = -(auVar66[0] == auVar65[0]);
          auVar70[1] = -(auVar66[1] == auVar65[1]);
          auVar70[2] = -(auVar66[2] == auVar65[2]);
          auVar70[3] = -(auVar66[3] == auVar65[3]);
          auVar70[4] = -(auVar66[4] == auVar65[4]);
          auVar70[5] = -(auVar66[5] == auVar65[5]);
          auVar70[6] = -(auVar66[6] == auVar65[6]);
          auVar70[7] = -(auVar66[7] == auVar65[7]);
          auVar70[8] = -(auVar66[8] == auVar65[0]);
          auVar70[9] = -(auVar66[9] == auVar65[1]);
          auVar70[10] = -(auVar66[10] == auVar65[2]);
          auVar70[0xb] = -(auVar66[0xb] == auVar65[3]);
          auVar70[0xc] = -(auVar66[0xc] == auVar65[4]);
          auVar70[0xd] = -(auVar66[0xd] == auVar65[5]);
          bVar64 = auVar66[0xf];
          auVar70[0xe] = -(auVar66[0xe] == auVar65[6]);
          auVar70[0xf] = -(bVar64 == auVar65[7]);
          uVar50 = (ushort)(SUB161(auVar70 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar70 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar70 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar70 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar70 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar70 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar70 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar70 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar70 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar70 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar70 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar70 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar70 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar70 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar70 >> 0x77,0) & 1) << 0xe |
                   (ushort)(auVar70[0xf] >> 7) << 0xf;
          uVar51 = (uint)uVar50;
          if (uVar50 != 0) {
            do {
              uVar45 = 0;
              if (uVar51 != 0) {
                for (; (uVar51 >> uVar45 & 1) == 0; uVar45 = uVar45 + 1) {
                }
              }
              uVar46 = uVar45 + uVar44 & (ulonglong)pauVar60;
              local_210 = pauVar35;
              if ((sVar34 == *(size_t *)((longlong)pauVar39 + uVar46 * -0x48 + -0x38)) &&
                 (iVar27 = memcmp(_Buf1,*(void **)((longlong)pauVar39 + uVar46 * -0x48 + -0x40),
                                  sVar34), iVar27 == 0)) {
                lVar28 = *(longlong *)((longlong)pauVar39 + uVar46 * -0x48 + -0x30);
                uVar12 = *(undefined8 *)((longlong)pauVar39 + uVar46 * -0x48 + -0x28);
                *(undefined1 (**) [16])((longlong)pauVar39 + uVar46 * -0x48 + -0x20) = local_d8;
                *(longlong *)((longlong)pauVar39 + uVar46 * -0x48 + -0x18) = lStack_d0;
                *(undefined8 *)((longlong)pauVar39 + uVar46 * -0x48 + -0x10) = local_c8;
                *(undefined1 (**) [16])((longlong)pauVar39 + uVar46 * -0x48 + -8) = pauStack_c0;
                *(undefined1 (**) [16])((longlong)pauVar39 + uVar46 * -0x48 + -0x30) = local_e8;
                *(undefined1 (**) [16])((longlong)pauVar39 + uVar46 * -0x48 + -0x28) = pauStack_e0;
                FUN_1400011d8(lVar41,_Buf1,1,1);
                if (lVar28 != 0) {
                  FUN_14037d4d7(lVar28,uVar12);
                }
                goto LAB_14037ead3;
              }
              uVar50 = (ushort)(uVar51 - 1) & (ushort)uVar51;
              uVar51 = CONCAT22((short)(uVar51 - 1 >> 0x10),uVar50);
            } while (uVar50 != 0);
          }
          pauVar59 = unaff_R13;
          if (pauVar35 == (undefined1 (*) [16])0x1) {
LAB_14037e9b2:
            auVar86[0] = -(auVar66[0] == (char)iVar26);
            auVar86[1] = -(auVar66[1] == cVar73);
            auVar86[2] = -(auVar66[2] == cVar74);
            auVar86[3] = -(auVar66[3] == cVar75);
            auVar86[4] = -(auVar66[4] == (char)iVar16);
            auVar86[5] = -(auVar66[5] == cVar76);
            auVar86[6] = -(auVar66[6] == cVar77);
            auVar86[7] = -(auVar66[7] == bVar43);
            auVar86[8] = -(auVar66[8] == (char)iVar17);
            auVar86[9] = -(auVar66[9] == cVar78);
            auVar86[10] = -(auVar66[10] == cVar79);
            auVar86[0xb] = -(auVar66[0xb] == cVar80);
            auVar86[0xc] = -(auVar66[0xc] == (char)iVar18);
            auVar86[0xd] = -(auVar66[0xd] == cVar81);
            auVar86[0xe] = -(auVar66[0xe] == cVar82);
            auVar86[0xf] = -(bVar64 == bVar63);
            if ((((((((((((((((SUB161(auVar86 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar86 >> 0xf,0) & 1) != 0) ||
                            (SUB161(auVar86 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar86 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar86 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar86 >> 0x2f,0) & 1) != 0) ||
                        (SUB161(auVar86 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar86 >> 0x3f,0) & 1) != 0) || (SUB161(auVar86 >> 0x47,0) & 1) != 0
                      ) || (SUB161(auVar86 >> 0x4f,0) & 1) != 0) ||
                    (SUB161(auVar86 >> 0x57,0) & 1) != 0) || (SUB161(auVar86 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar86 >> 0x67,0) & 1) != 0) || (SUB161(auVar86 >> 0x6f,0) & 1) != 0)
                || (SUB161(auVar86 >> 0x77,0) & 1) != 0) || auVar86[0xf] < '\0') goto LAB_14037ea46;
            pauVar35 = (undefined1 (*) [16])0x1;
            unaff_R13 = pauVar59;
          }
          else {
            uVar50 = (ushort)(SUB161(auVar66 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar66 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar66 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar66 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar66 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar66 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar66 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar66 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar66 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar66 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar66 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar66 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar66 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar66 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar66 >> 0x77,0) & 1) << 0xe | (ushort)(bVar64 >> 7) << 0xf;
            if (uVar50 != 0) {
              uVar51 = 0;
              if (uVar50 != 0) {
                for (; (uVar50 >> uVar51 & 1) == 0; uVar51 = uVar51 + 1) {
                }
              }
              pauVar59 = (undefined1 (*) [16])(uVar51 + uVar44 & (ulonglong)pauVar60);
              goto LAB_14037e9b2;
            }
            pauVar35 = (undefined1 (*) [16])0x0;
          }
          uVar44 = uVar44 + lVar28 + 0x10;
          lVar28 = lVar28 + 0x10;
        } while( true );
      }
      goto LAB_14037ead3;
    }
    free(local_a8);
  }
  else {
    FUN_1400490af();
    FUN_1400011d8(local_b0,local_a8,1,1);
  }
  goto LAB_14037e550;
LAB_14037e7f8:
  bVar64 = pcVar53[(longlong)*local_1f8];
  if (-1 < (char)bVar64) {
    auVar65 = *local_1f8;
    uVar50 = (ushort)(SUB161(auVar65 >> 7,0) & 1) | (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar65[0xf] >> 7) << 0xf;
    uVar51 = 0;
    if (uVar50 != 0) {
      for (; (uVar50 >> uVar51 & 1) == 0; uVar51 = uVar51 + 1) {
      }
    }
    pcVar53 = (char *)(ulonglong)uVar51;
    bVar64 = pcVar53[(longlong)*local_1f8];
  }
  local_1e8 = (undefined1 (*) [16])((longlong)local_1e8 - (ulonglong)(bVar64 & 1));
  bVar38 = bVar38 >> 1;
  pcVar53[(longlong)*local_1f8] = bVar38;
  local_1f8[1][(ulonglong)(pcVar53 + -0x10) & (ulonglong)pauStack_1f0] = bVar38;
  lStack_1e0 = lStack_1e0 + 1;
  *(ushort *)((longlong)local_1f8 + (longlong)pcVar53 * -0x12 + -2) =
       CONCAT11(local_129,uStack_12d._3_1_);
  auVar23._1_4_ = iStack_139;
  auVar23[0] = local_13a;
  auVar23._5_4_ = uStack_135;
  auVar23._9_4_ = uStack_131;
  auVar23._13_3_ = (undefined3)uStack_12d;
  *(undefined1 (*) [16])((longlong)local_1f8 + (longlong)pcVar53 * -0x12 + -0x12) = auVar23;
LAB_14037e84c:
  lVar28 = lVar33;
  if (lVar33 == 0) goto LAB_14037e887;
  goto LAB_14037e657;
LAB_14037ea46:
  bVar64 = (*pauVar59)[(longlong)*pauVar39];
  if (-1 < (char)bVar64) {
    auVar65 = *pauVar39;
    uVar50 = (ushort)(SUB161(auVar65 >> 7,0) & 1) | (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar65[0xf] >> 7) << 0xf;
    uVar51 = 0;
    if (uVar50 != 0) {
      for (; (uVar50 >> uVar51 & 1) == 0; uVar51 = uVar51 + 1) {
      }
    }
    pauVar59 = (undefined1 (*) [16])(ulonglong)uVar51;
    bVar64 = (*pauVar59)[(longlong)*pauVar39];
  }
  local_198 = (undefined1 (*) [16])((longlong)local_198 - (ulonglong)(bVar64 & 1));
  bVar38 = bVar38 >> 1;
  (*pauVar59)[(longlong)*pauVar39] = bVar38;
  pauVar39[1][(ulonglong)(pauVar59 + -1) & (ulonglong)pauVar60] = bVar38;
  lStack_190 = lStack_190 + 1;
  unaff_R13 = (undefined1 (*) [16])-(longlong)pauVar59;
  *(longlong *)((longlong)pauVar39 + (longlong)pauVar59 * -0x48 + -0x48) = lVar41;
  *(void **)((longlong)pauVar39 + (longlong)pauVar59 * -0x48 + -0x40) = _Buf1;
  *(size_t *)((longlong)pauVar39 + (longlong)pauVar59 * -0x48 + -0x38) = sVar34;
  puVar36 = (undefined8 *)((longlong)pauVar39 + (longlong)pauVar59 * -0x48 + -0x30);
  *puVar36 = local_e8;
  puVar36[1] = pauStack_e0;
  puVar36 = (undefined8 *)((longlong)pauVar39 + (longlong)pauVar59 * -0x48 + -0x20);
  *puVar36 = local_d8;
  puVar36[1] = lStack_d0;
  puVar36 = (undefined8 *)((longlong)pauVar39 + (longlong)pauVar59 * -0x48 + -0x10);
  *puVar36 = local_c8;
  puVar36[1] = pauStack_c0;
LAB_14037ead3:
  lVar41 = lStack_190;
  pauVar60 = pauStack_1a0;
  pauVar39 = local_1a8;
  lVar28 = lVar52;
  if (lVar52 == 0) goto LAB_14037ebeb;
  goto LAB_14037e5cc;
joined_r0x00014037f0b0:
  for (; lVar41 != 0; lVar41 = lVar41 + -1) {
    uVar50 = (ushort)uVar51;
    while (uVar50 == 0) {
      auVar65 = *pauVar60;
      pauVar39 = pauVar39 + -0x48;
      pauVar60 = pauVar60 + 1;
      uVar50 = ((ushort)(SUB161(auVar65 >> 7,0) & 1) | (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar65[0xf] >> 7) << 0xf) ^ 0xffff;
      uVar51 = (uint)uVar50;
    }
    uVar45 = 0;
    if (uVar51 != 0) {
      for (; (uVar51 >> uVar45 & 1) == 0; uVar45 = uVar45 + 1) {
      }
    }
    uVar44 = (ulonglong)uVar45;
    uVar51 = uVar51 - 1 & uVar51;
    FUN_1400011d8(*(undefined8 *)((longlong)pauVar39 + uVar44 * -0x48 + -0x48),
                  *(undefined8 *)((longlong)pauVar39 + uVar44 * -0x48 + -0x40),1,1);
    FUN_14037d4d7(*(undefined8 *)((longlong)pauVar39 + uVar44 * -0x48 + -0x30),
                  *(undefined8 *)((longlong)pauVar39 + uVar44 * -0x48 + -0x28));
  }
  goto LAB_14037f119;
LAB_14037ebeb:
  free(local_a8);
  if (pauVar60 == (undefined1 (*) [16])0x0) {
    bVar62 = true;
    local_208 = 0;
  }
  else {
    uVar44 = (longlong)pauVar60 * 0x48 & 0xfffffffffffffff0;
    local_168 = (undefined1 *)((longlong)pauVar39 + (-0x50 - uVar44));
    bVar62 = *pauVar60 + uVar44 == (undefined1 *)0xffffffffffffff9f;
    local_208 = 0x10;
  }
  if (lVar41 != 0) {
    auVar65 = *pauVar39;
    uVar51 = ~(uint)(ushort)((ushort)(SUB161(auVar65 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar65[0xf] >> 7) << 0xf);
    pauVar60 = pauVar39 + 1;
    local_1b8 = 0;
    do {
      uVar50 = (ushort)uVar51;
      while (uVar50 == 0) {
        auVar65 = *pauVar60;
        pauVar39 = pauVar39 + -0x48;
        pauVar60 = pauVar60 + 1;
        uVar50 = ((ushort)(SUB161(auVar65 >> 7,0) & 1) | (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar65[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar51 = (uint)uVar50;
      }
      uVar45 = 0;
      if (uVar51 != 0) {
        for (; (uVar51 >> uVar45 & 1) == 0; uVar45 = uVar45 + 1) {
        }
      }
      uVar44 = (ulonglong)uVar45;
      uVar51 = uVar51 - 1 & uVar51;
      lVar41 = lVar41 + -1;
      lVar28 = *(longlong *)((longlong)pauVar39 + uVar44 * -0x48 + -0x48);
      if (lVar28 == -1) goto joined_r0x00014037f0b0;
      uVar12 = *(undefined8 *)((longlong)pauVar39 + uVar44 * -0x48 + -0x40);
      pauVar35 = *(undefined1 (**) [16])((longlong)pauVar39 + uVar44 * -0x48 + -0x30);
      puVar42 = *(uint **)((longlong)pauVar39 + uVar44 * -0x48 + -0x28);
      pauVar59 = *(undefined1 (**) [16])((longlong)pauVar39 + uVar44 * -0x48 + -0x18);
      puVar36 = (undefined8 *)
                FUN_14037cefa(param_1,uVar12,
                              *(undefined8 *)((longlong)pauVar39 + uVar44 * -0x48 + -0x38));
      if (puVar36 == (undefined8 *)0x0) {
        FUN_14037d4d7(pauVar35,puVar42);
      }
      else {
        if (puVar42 == (uint *)0x0) {
          uVar56 = 0;
        }
        else {
          uVar44 = (longlong)puVar42 * 0x12 & 0xfffffffffffffff0;
          in_R10 = (longlong *)((longlong)pauVar35 + (-0x20 - uVar44));
          local_210 = (undefined1 (*) [16])
                      (ulonglong)
                      ((undefined1 *)(uVar44 + (longlong)puVar42) ==
                      (undefined1 *)0xffffffffffffffcf);
          uVar56 = 0x10;
        }
        if (pauVar59 == (undefined1 (*) [16])0x0) {
LAB_14037ed99:
          if (puVar42 == (uint *)0x0) {
            local_240 = (undefined1 (*) [16])0x1;
            pauVar29 = (undefined1 (*) [16])0x0;
            pauVar35 = (undefined1 (*) [16])0x0;
          }
          else {
            local_240 = (undefined1 (*) [16])0x1;
            if (((ulonglong)local_210 & 1) == 0) {
              FUN_140006e1f(in_R10,uVar56);
            }
            pauVar29 = (undefined1 (*) [16])0x0;
            pauVar35 = (undefined1 (*) [16])0x0;
          }
        }
        else {
          auVar65 = *pauVar35;
          uVar50 = (ushort)(SUB161(auVar65 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar65[0xf] >> 7) << 0xf;
          pauVar47 = pauVar35;
          while( true ) {
            pauVar47 = pauVar47 + 1;
            uVar45 = uVar50 ^ 0xffff;
            if (uVar50 != 0xffff) break;
            auVar65 = *pauVar47;
            pauVar35 = pauVar35 + -0x12;
            uVar50 = (ushort)(SUB161(auVar65 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                     (ushort)(byte)(auVar65[0xf] >> 7) << 0xf;
          }
          uVar58 = 0;
          if (uVar45 != 0) {
            for (; (uVar45 >> uVar58 & 1) == 0; uVar58 = uVar58 + 1) {
            }
          }
          uVar44 = (ulonglong)uVar58;
          cVar73 = *(char *)((longlong)pauVar35 + uVar44 * -0x12 + -0x12);
          if (cVar73 == '\x02') goto LAB_14037ed99;
          local_108 = *(undefined1 *)((longlong)pauVar35 + uVar44 * -0x12 + -1);
          local_118 = *(longlong *)((longlong)pauVar35 + uVar44 * -0x12 + -0x11);
          pvStack_110 = *(void **)((longlong)pauVar35 + uVar44 * -0x12 + -9);
          pauVar49 = pauVar59;
          if (pauVar59 == (undefined1 (*) [16])0x0) {
            pauVar49 = (undefined1 (*) [16])0xffffffffffffffff;
          }
          if (pauVar49 < (undefined1 (*) [16])&DAT_00000005) {
            pauVar49 = (undefined1 (*) [16])&DAT_00000004;
          }
          auVar13._8_8_ = 0;
          auVar13._0_8_ = pauVar49;
          pauVar29 = SUB168(auVar13 * ZEXT816(0x12),0);
          local_1b0 = puVar42;
          if ((longlong)pauVar29 < 0 || SUB168(auVar13 * ZEXT816(0x12),8) != 0) {
LAB_14037f172:
            FUN_14046a627(local_1b8,local_1c0);
                    /* WARNING: Does not return */
            pcVar14 = (code *)invalidInstructionException();
            (*pcVar14)();
          }
          local_178 = in_R10;
          local_170 = puVar36;
          local_128 = uVar56;
          if (pauVar29 == (undefined1 (*) [16])0x0) {
            pauVar49 = (undefined1 (*) [16])0x0;
            pauVar37 = (undefined1 (*) [16])0x1;
          }
          else {
            local_1c0 = pauVar29;
            pauVar37 = (undefined1 (*) [16])FUN_140361f10(0,pauVar29);
            if (pauVar37 == (undefined1 (*) [16])0x0) {
              local_1b8 = 1;
              goto LAB_14037f172;
            }
          }
          (*pauVar37)[0] = cVar73;
          *(longlong *)((longlong)*pauVar37 + 1) = local_118;
          *(void **)((longlong)*pauVar37 + 9) = pvStack_110;
          pauVar37[1][1] = local_108;
          local_1e8 = (undefined1 (*) [16])0x1;
          puVar36 = local_170;
          in_R10 = local_178;
          uVar56 = local_128;
          pauVar29 = (undefined1 (*) [16])0x1;
          local_1f8 = pauVar49;
          pauStack_1f0 = pauVar37;
          local_1c0 = pauVar37;
          if (pauVar59[-1] + 0xf != (undefined1 *)0x0) {
            uVar45 = uVar45 - 1 & uVar45;
            puVar55 = pauVar59[-1] + 0xf;
            do {
              pauVar29 = local_1e8;
              uVar50 = (ushort)uVar45;
              while (uVar50 == 0) {
                auVar65 = *pauVar47;
                pauVar35 = pauVar35 + -0x12;
                pauVar47 = pauVar47 + 1;
                uVar50 = ((ushort)(SUB161(auVar65 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar65 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar65 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar65 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar65 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar65 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar65 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar65 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar65 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar65 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar65 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar65 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar65 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar65 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar65 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar65[0xf] >> 7) << 0xf) ^ 0xffff;
                uVar45 = (uint)uVar50;
              }
              uVar58 = 0;
              if (uVar45 != 0) {
                for (; (uVar45 >> uVar58 & 1) == 0; uVar58 = uVar58 + 1) {
                }
              }
              uVar44 = (ulonglong)uVar58;
              cVar73 = *(char *)((longlong)pauVar35 + uVar44 * -0x12 + -0x12);
              if (cVar73 == '\x02') goto LAB_14037f01d;
              puVar54 = puVar55 + -1;
              local_198 = (undefined1 (*) [16])
                          CONCAT71(local_198._1_7_,
                                   *(undefined1 *)((longlong)pauVar35 + uVar44 * -0x12 + -1));
              local_1a8 = *(undefined1 (**) [16])((longlong)pauVar35 + uVar44 * -0x12 + -0x11);
              pauStack_1a0 = *(undefined1 (**) [16])((longlong)pauVar35 + uVar44 * -0x12 + -9);
              if (local_1e8 == local_1f8) {
                if (puVar55 == (undefined1 *)0x0) {
                  puVar55 = (undefined1 *)0xffffffffffffffff;
                }
                FUN_14046c962(&local_1f8,local_1e8,puVar55,1,0x12);
                pauVar37 = pauStack_1f0;
                puVar36 = local_170;
                in_R10 = local_178;
                uVar56 = local_128;
              }
              uVar45 = uVar45 - 1 & uVar45;
              *(char *)((longlong)pauVar37 + (longlong)pauVar29 * 0x12) = cVar73;
              puVar2 = (undefined8 *)((longlong)pauVar37 + (longlong)pauVar29 * 0x12 + 1);
              *puVar2 = local_1a8;
              puVar2[1] = pauStack_1a0;
              *(undefined1 *)((longlong)pauVar37 + (longlong)pauVar29 * 0x12 + 0x11) =
                   local_198._0_1_;
              local_1e8 = (undefined1 (*) [16])(*pauVar29 + 1);
              puVar55 = puVar54;
            } while (puVar54 != (undefined1 *)0x0);
            pauVar29 = pauVar59;
          }
LAB_14037f01d:
          if (local_1b0 != (uint *)0x0 && ((ulonglong)local_210 & 1) == 0) {
            FUN_140006e1f(in_R10,uVar56);
          }
          local_240 = pauStack_1f0;
          pauVar35 = local_1f8;
        }
        FUN_1400011d8(*puVar36,puVar36[1],1,0x12);
        *puVar36 = pauVar35;
        puVar36[1] = local_240;
        puVar36[2] = pauVar29;
      }
      FUN_1400011d8(lVar28,uVar12,1,1);
    } while (lVar41 != 0);
  }
LAB_14037f119:
  if (!bVar62) {
    FUN_140006e1f(local_168,local_208);
  }
LAB_14037e550:
  FUN_14037f189(&local_1f8);
  if (local_1f8 == (undefined1 (*) [16])0xffffffffffffffff) {
    local_1a8 = pauStack_1f0;
    pauStack_1a0 = local_1e8;
    while( true ) {
      FUN_14037f2b5(&local_160,&local_1a8);
      puVar42 = local_158;
      lVar28 = local_160;
      if (local_160 == -1) break;
      lVar52 = FUN_14037cefa(param_1,local_158,local_150);
      if (lVar52 != 0) {
        *(undefined2 *)(lVar52 + 0x84) = local_144;
        *(undefined4 *)(lVar52 + 0x80) = local_148;
      }
      FUN_1400011d8(lVar28,puVar42,1,1);
    }
    free(local_1a8);
  }
  else {
    FUN_1400011d8(local_1f8,pauStack_1f0,1,1);
  }
  return;
}


