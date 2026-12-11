// FUN_14008c727 @ 14008c727 size=1386

void FUN_14008c727(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,undefined1 param_6)

{
  int *piVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 (*pauVar4) [16];
  ulonglong uVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  ushort uVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  longlong lVar16;
  void *_Buf1;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  uint uVar20;
  undefined1 uVar21;
  undefined1 *puVar22;
  byte bVar23;
  longlong *plVar24;
  byte bVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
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
  undefined1 auVar28 [16];
  size_t local_9d8;
  int local_9a8;
  undefined4 uStack_9a4;
  undefined **ppuStack_9a0;
  undefined8 local_998;
  undefined8 local_990;
  longlong local_988;
  undefined **ppuStack_980;
  undefined8 local_978;
  undefined1 local_8e0 [112];
  longlong local_870;
  undefined4 local_858;
  undefined8 local_790;
  size_t local_788;
  undefined1 local_778 [152];
  longlong *local_6e0;
  undefined8 *local_6d8;
  undefined8 local_6d0;
  undefined1 local_6c8;
  undefined7 uStack_6c7;
  undefined4 local_6c0;
  longlong local_6b8;
  undefined **local_6b0;
  int local_6a8;
  undefined4 local_680;
  longlong *local_4b0;
  undefined1 local_4a8 [536];
  undefined1 local_290 [592];
  
  plVar24 = *(longlong **)(param_3 + 0x88);
  LOCK();
  lVar16 = *plVar24;
  *plVar24 = *plVar24 + 1;
  UNLOCK();
  if (*plVar24 == 0 || SCARRY8(lVar16,1) != *plVar24 < 0) goto LAB_14008cc85;
  puVar14 = (undefined8 *)FUN_140361f10(0,0x28);
  if (puVar14 == (undefined8 *)0x0) {
    uVar15 = 0x28;
    goto LAB_14008cc54;
  }
  *puVar14 = 1;
  puVar14[1] = 1;
  *(undefined2 *)(puVar14 + 2) = 0;
  puVar14[3] = param_5;
  *(undefined1 *)(puVar14 + 4) = param_6;
  uVar15 = FUN_140091318();
  FUN_140469a10(local_8e0,param_4,0x168);
  local_6e0 = plVar24;
  FUN_140469a10(local_778,param_3,0x98);
  local_6d8 = puVar14;
  local_6d0 = uVar15;
  FUN_1400851ba(local_290,local_8e0);
  plVar24 = *(longlong **)(param_2 + 0x20);
  LOCK();
  lVar16 = *plVar24;
  *plVar24 = *plVar24 + 1;
  UNLOCK();
  if (*plVar24 == 0 || SCARRY8(lVar16,1) != *plVar24 < 0) goto LAB_14008cc85;
  LOCK();
  piVar1 = (int *)(local_870 + 0x10);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  lVar16 = FUN_140361f10(0,0x220);
  if (lVar16 != 0) {
    FUN_140469a10(lVar16,local_290,0x218);
    *(longlong **)(lVar16 + 0x218) = plVar24;
    local_680 = local_858;
    local_6c0 = 3;
    local_6b0 = &PTR_FUN_1404f1130;
    local_6c8 = 0x20;
    uVar20 = (uint)local_8e0;
    local_6b8 = lVar16;
    local_6a8 = iVar2;
    FUN_1403b47c3(&local_990);
    if ((char)local_990 != -1) {
      FUN_14006e800(&local_990);
    }
    lVar16 = FUN_140085138(param_2);
    if ((longlong)local_788 < 0) {
      uVar15 = 0;
LAB_14008c8db:
      FUN_14046a627(uVar15,local_788);
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    if (local_788 == 0) {
      _Buf1 = (void *)0x1;
      local_9d8 = 0;
    }
    else {
      _Buf1 = (void *)FUN_140361f10(0,local_788);
      if (_Buf1 == (void *)0x0) {
        uVar15 = 1;
        goto LAB_14008c8db;
      }
      FUN_140469a10(_Buf1,local_790,local_788);
      local_9d8 = local_788;
    }
    FUN_1400851ba(local_4a8,local_8e0);
    uVar17 = FUN_140269032(*(undefined8 *)(lVar16 + 0x28),*(undefined8 *)(lVar16 + 0x30),_Buf1,
                           local_788);
    if (*(longlong *)(lVar16 + 0x18) == 0) {
      FUN_140471768(lVar16 + 8);
    }
    uVar18 = (ulonglong)uVar20 & 0xffffffffffffff01;
    pauVar4 = *(undefined1 (**) [16])(lVar16 + 8);
    uVar5 = *(ulonglong *)(lVar16 + 0x10);
    bVar23 = (byte)(uVar17 >> 0x38);
    bVar25 = bVar23 >> 1;
    auVar26 = ZEXT216(CONCAT11(bVar25,bVar25));
    auVar26 = pshuflw(auVar26,auVar26,0);
    bVar11 = false;
    iVar2 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                             CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                   CONCAT13(unaff_XMM7_Bd,
                            CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
    iVar8 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                             CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                   CONCAT13(unaff_XMM7_Bh,
                            CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
    iVar9 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                             CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                   CONCAT13(unaff_XMM7_Bl,
                            CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
    iVar10 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                              CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                    CONCAT13(unaff_XMM7_Bp,
                             CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
    lVar19 = 0;
    do {
      uVar17 = uVar17 & uVar5;
      auVar3 = *(undefined1 (*) [16])(*pauVar4 + uVar17);
      auVar27[0] = -(auVar3[0] == auVar26[0]);
      auVar27[1] = -(auVar3[1] == auVar26[1]);
      auVar27[2] = -(auVar3[2] == auVar26[2]);
      auVar27[3] = -(auVar3[3] == auVar26[3]);
      auVar27[4] = -(auVar3[4] == auVar26[4]);
      auVar27[5] = -(auVar3[5] == auVar26[5]);
      auVar27[6] = -(auVar3[6] == auVar26[6]);
      auVar27[7] = -(auVar3[7] == auVar26[7]);
      auVar27[8] = -(auVar3[8] == auVar26[0]);
      auVar27[9] = -(auVar3[9] == auVar26[1]);
      auVar27[10] = -(auVar3[10] == auVar26[2]);
      auVar27[0xb] = -(auVar3[0xb] == auVar26[3]);
      auVar27[0xc] = -(auVar3[0xc] == auVar26[4]);
      auVar27[0xd] = -(auVar3[0xd] == auVar26[5]);
      bVar25 = auVar3[0xf];
      auVar27[0xe] = -(auVar3[0xe] == auVar26[6]);
      auVar27[0xf] = -(bVar25 == auVar26[7]);
      uVar12 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe | (ushort)(auVar27[0xf] >> 7) << 0xf;
      uVar20 = (uint)uVar12;
      if (uVar12 != 0) {
        uVar21 = (undefined1)uVar18;
        do {
          uVar6 = 0;
          if (uVar20 != 0) {
            for (; (uVar20 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
            }
          }
          uVar18 = uVar6 + uVar17 & uVar5;
          puVar22 = (undefined1 *)(uVar18 * -0x230);
          if (local_788 == *(size_t *)(pauVar4 + -0x22)[uVar18 * -0x23]) {
            puVar22 = *pauVar4 + (longlong)puVar22;
            iVar13 = memcmp(_Buf1,*(void **)(puVar22 + -0x228),local_788);
            if (iVar13 == 0) {
              lVar19 = (longlong)puVar22 + -0x218;
              FUN_140469a10(&local_6c8,lVar19,0x218);
              FUN_140469a10(lVar19,local_4a8,0x218);
              FUN_1400011d8(local_9d8,_Buf1,1,1);
              uVar18 = CONCAT71((int7)((ulonglong)lVar19 >> 8),uVar21);
              if (CONCAT71(uStack_6c7,local_6c8) != -1) {
                FUN_1400849c3(&local_6c8);
              }
              goto LAB_14008cb30;
            }
          }
          uVar12 = (ushort)(uVar20 - 1) & (ushort)uVar20;
          uVar20 = CONCAT22((short)(uVar20 - 1 >> 0x10),uVar12);
          uVar18 = CONCAT71((int7)((ulonglong)puVar22 >> 8),uVar21);
        } while (uVar12 != 0);
      }
      if (bVar11) {
LAB_14008ca33:
        auVar28[0] = -(auVar3[0] == (char)iVar2);
        auVar28[1] = -(auVar3[1] == (char)((uint)iVar2 >> 8));
        auVar28[2] = -(auVar3[2] == (char)((uint)iVar2 >> 0x10));
        auVar28[3] = -(auVar3[3] == (char)((uint)iVar2 >> 0x18));
        auVar28[4] = -(auVar3[4] == (char)iVar8);
        auVar28[5] = -(auVar3[5] == (char)((uint)iVar8 >> 8));
        auVar28[6] = -(auVar3[6] == (char)((uint)iVar8 >> 0x10));
        auVar28[7] = -(auVar3[7] == (byte)((uint)iVar8 >> 0x18));
        auVar28[8] = -(auVar3[8] == (char)iVar9);
        auVar28[9] = -(auVar3[9] == (char)((uint)iVar9 >> 8));
        auVar28[10] = -(auVar3[10] == (char)((uint)iVar9 >> 0x10));
        auVar28[0xb] = -(auVar3[0xb] == (char)((uint)iVar9 >> 0x18));
        auVar28[0xc] = -(auVar3[0xc] == (char)iVar10);
        auVar28[0xd] = -(auVar3[0xd] == (char)((uint)iVar10 >> 8));
        auVar28[0xe] = -(auVar3[0xe] == (char)((uint)iVar10 >> 0x10));
        auVar28[0xf] = -(bVar25 == (byte)((uint)iVar10 >> 0x18));
        if ((((((((((((((((SUB161(auVar28 >> 7,0) & 1) != 0 || (SUB161(auVar28 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar28 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar28 >> 0x1f,0) & 1) != 0) || (SUB161(auVar28 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar28 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar28 >> 0x37,0) & 1) != 0) || (SUB161(auVar28 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar28 >> 0x47,0) & 1) != 0) || (SUB161(auVar28 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar28 >> 0x57,0) & 1) != 0) || (SUB161(auVar28 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar28 >> 0x67,0) & 1) != 0) || (SUB161(auVar28 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar28 >> 0x77,0) & 1) != 0) || auVar28[0xf] < '\0') goto LAB_14008cac9;
        bVar11 = true;
      }
      else {
        uVar12 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe | (ushort)(bVar25 >> 7) << 0xf;
        if (uVar12 != 0) {
          uVar20 = 0;
          if (uVar12 != 0) {
            for (; (uVar12 >> uVar20 & 1) == 0; uVar20 = uVar20 + 1) {
            }
          }
          plVar24 = (longlong *)(uVar20 + uVar17 & uVar5);
          goto LAB_14008ca33;
        }
        bVar11 = false;
      }
      uVar17 = uVar17 + lVar19 + 0x10;
      lVar19 = lVar19 + 0x10;
    } while( true );
  }
  goto LAB_14008cc3e;
LAB_14008cac9:
  bVar25 = (*pauVar4)[(longlong)plVar24];
  if (-1 < (char)bVar25) {
    auVar26 = *pauVar4;
    uVar12 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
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
    uVar20 = 0;
    if (uVar12 != 0) {
      for (; (uVar12 >> uVar20 & 1) == 0; uVar20 = uVar20 + 1) {
      }
    }
    plVar24 = (longlong *)(ulonglong)uVar20;
    bVar25 = (*pauVar4)[(longlong)plVar24];
  }
  *(longlong *)(lVar16 + 0x18) = *(longlong *)(lVar16 + 0x18) - (ulonglong)(bVar25 & 1);
  bVar23 = bVar23 >> 1;
  (*pauVar4)[(longlong)plVar24] = bVar23;
  pauVar4[1][uVar5 & (ulonglong)(plVar24 + -2)] = bVar23;
  *(longlong *)(lVar16 + 0x20) = *(longlong *)(lVar16 + 0x20) + 1;
  *(size_t *)pauVar4[(longlong)plVar24 * -0x23 + -0x23] = local_9d8;
  *(void **)(pauVar4[(longlong)plVar24 * -0x23 + -0x23] + 8) = _Buf1;
  *(size_t *)pauVar4[(longlong)plVar24 * -0x23 + -0x22] = local_788;
  FUN_140469a10(pauVar4[(longlong)plVar24 * -0x23 + -0x22] + 8,local_4a8,0x218);
LAB_14008cb30:
  FUN_1400246e3(lVar16,uVar18 & 0xffffffff);
  plVar24 = local_6e0;
  LOCK();
  lVar16 = *local_6e0;
  *local_6e0 = *local_6e0 + 1;
  UNLOCK();
  if (*local_6e0 == 0 || SCARRY8(lVar16,1) != *local_6e0 < 0) {
LAB_14008cc85:
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  FUN_1400851ba(&local_6c8,local_8e0);
  local_4b0 = plVar24;
  lVar16 = FUN_140361f10(0,0x220);
  if (lVar16 != 0) {
    FUN_140469a10(lVar16,&local_6c8,0x220);
    ppuStack_980 = &PTR_FUN_1404f11e0;
    local_990 = CONCAT71(local_990._1_7_,0x1d);
    local_988 = lVar16;
    FUN_1403b46cb(&local_9a8,local_8e0);
    if (local_9a8 != -1) {
      local_978 = local_998;
      local_988 = CONCAT44(uStack_9a4,local_9a8);
      ppuStack_980 = ppuStack_9a0;
      local_990 = 0x8000000000000000;
      FUN_1400827b6();
    }
    FUN_140469a10(param_1,local_8e0,0x218);
    return;
  }
LAB_14008cc3e:
  uVar15 = 0x220;
LAB_14008cc54:
  FUN_14046a644(8,uVar15);
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
}


