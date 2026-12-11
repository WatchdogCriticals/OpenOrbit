// FUN_14008cc91 @ 14008cc91 size=1702

void FUN_14008cc91(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined1 param_5)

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
  undefined4 uVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  longlong lVar18;
  void *_Buf1;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  undefined1 uVar22;
  undefined1 *puVar23;
  longlong *plVar24;
  longlong lVar25;
  byte bVar26;
  size_t _Size;
  byte bVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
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
  undefined1 auVar30 [16];
  size_t local_6f8;
  ulonglong local_6c8;
  undefined **ppuStack_6c0;
  size_t local_6b8;
  ulonglong local_618;
  ulonglong *local_610;
  undefined **ppuStack_608;
  undefined8 local_600;
  undefined4 local_570;
  undefined4 local_56c;
  undefined1 local_568 [120];
  longlong local_4f0;
  undefined8 local_4e0;
  undefined4 local_4d8;
  undefined8 local_4c8;
  size_t local_4c0;
  undefined1 local_4b8 [152];
  undefined8 *local_420;
  longlong *local_418;
  undefined8 local_410;
  undefined1 local_408;
  undefined8 local_400;
  longlong *local_298;
  undefined1 local_1e0 [416];
  
  plVar24 = *(longlong **)(param_3 + 0x200);
  LOCK();
  lVar18 = *plVar24;
  *plVar24 = *plVar24 + 1;
  UNLOCK();
  if (*plVar24 == 0 || SCARRY8(lVar18,1) != *plVar24 < 0) goto LAB_14008d32b;
  FUN_140083ac5(&local_618,param_3 + 0x168);
  FUN_140469a10((longlong)&local_400 + 6,param_3,0x218);
  puVar15 = (undefined8 *)FUN_140361f10(0,0x230);
  if (puVar15 == (undefined8 *)0x0) {
    uVar16 = 0x230;
    goto LAB_14008d2fa;
  }
  *puVar15 = 1;
  puVar15[1] = 1;
  *(undefined2 *)(puVar15 + 2) = 0;
  FUN_140469a10((longlong)puVar15 + 0x12,&local_400,0x21e);
  uVar16 = FUN_140091318();
  local_420 = puVar15;
  FUN_140469a10(local_568,param_4,0xb0);
  local_418 = plVar24;
  FUN_140469a10(local_4b8,&local_618,0x98);
  local_408 = param_5;
  plVar24 = *(longlong **)(param_2 + 0x40);
  LOCK();
  lVar18 = *plVar24;
  *plVar24 = *plVar24 + 1;
  UNLOCK();
  local_410 = uVar16;
  if (*plVar24 == 0 || SCARRY8(lVar18,1) != *plVar24 < 0) goto LAB_14008d32b;
  FUN_140084eba(&local_400,local_568);
  LOCK();
  piVar1 = (int *)(local_4f0 + 0x10);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  local_298 = plVar24;
  uVar13 = FUN_14008e85e(local_4e0);
  uVar17 = FUN_140361f10(0,0x170);
  if (uVar17 == 0) goto LAB_14008d2e4;
  FUN_140469a10(uVar17,&local_400,0x170);
  local_56c = local_4d8;
  local_618 = CONCAT44(iVar2,(int)local_618) & 0xffffffffffffff00;
  ppuStack_608 = &PTR_FUN_1404f10e0;
  uVar21 = (uint)local_568;
  local_610 = (ulonglong *)uVar17;
  local_570 = uVar13;
  FUN_1403b47c3(&local_6c8);
  if ((char)local_6c8 != -1) {
    FUN_14006e800(&local_6c8);
  }
  lVar18 = FUN_140084e38(param_2);
  _Size = local_4c0;
  uVar16 = local_4c8;
  if (-1 < (longlong)local_4c0) {
    if (local_4c0 == 0) {
      _Buf1 = (void *)0x1;
      local_6f8 = 0;
LAB_14008cee6:
      FUN_140084eba(local_1e0,local_568);
      uVar19 = FUN_140269032(*(undefined8 *)(lVar18 + 0x28),*(undefined8 *)(lVar18 + 0x30),_Buf1,
                             _Size);
      if (*(longlong *)(lVar18 + 0x18) == 0) {
        FUN_1404711f9(lVar18 + 8,lVar18 + 0x28);
      }
      uVar20 = (ulonglong)uVar21 & 0xffffffffffffff01;
      pauVar4 = *(undefined1 (**) [16])(lVar18 + 8);
      uVar5 = *(ulonglong *)(lVar18 + 0x10);
      bVar26 = (byte)(uVar19 >> 0x38);
      bVar27 = bVar26 >> 1;
      auVar28 = ZEXT216(CONCAT11(bVar27,bVar27));
      auVar28 = pshuflw(auVar28,auVar28,0);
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
      lVar25 = 0;
      do {
        uVar19 = uVar19 & uVar5;
        auVar3 = *(undefined1 (*) [16])(*pauVar4 + uVar19);
        auVar29[0] = -(auVar3[0] == auVar28[0]);
        auVar29[1] = -(auVar3[1] == auVar28[1]);
        auVar29[2] = -(auVar3[2] == auVar28[2]);
        auVar29[3] = -(auVar3[3] == auVar28[3]);
        auVar29[4] = -(auVar3[4] == auVar28[4]);
        auVar29[5] = -(auVar3[5] == auVar28[5]);
        auVar29[6] = -(auVar3[6] == auVar28[6]);
        auVar29[7] = -(auVar3[7] == auVar28[7]);
        auVar29[8] = -(auVar3[8] == auVar28[0]);
        auVar29[9] = -(auVar3[9] == auVar28[1]);
        auVar29[10] = -(auVar3[10] == auVar28[2]);
        auVar29[0xb] = -(auVar3[0xb] == auVar28[3]);
        auVar29[0xc] = -(auVar3[0xc] == auVar28[4]);
        auVar29[0xd] = -(auVar3[0xd] == auVar28[5]);
        bVar27 = auVar3[0xf];
        auVar29[0xe] = -(auVar3[0xe] == auVar28[6]);
        auVar29[0xf] = -(bVar27 == auVar28[7]);
        uVar12 = (ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe | (ushort)(auVar29[0xf] >> 7) << 0xf
        ;
        uVar21 = (uint)uVar12;
        if (uVar12 != 0) {
          uVar22 = (undefined1)uVar20;
          do {
            uVar6 = 0;
            if (uVar21 != 0) {
              for (; (uVar21 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
              }
            }
            uVar20 = uVar6 + uVar19 & uVar5;
            puVar23 = (undefined1 *)(uVar20 * -0x180);
            if (_Size == *(size_t *)(pauVar4 + -0x17)[uVar20 * -0x18]) {
              puVar23 = *pauVar4 + (longlong)puVar23;
              iVar14 = memcmp(_Buf1,*(void **)(puVar23 + -0x178),_Size);
              if (iVar14 == 0) {
                lVar25 = (longlong)puVar23 + -0x168;
                FUN_140469a10(&local_400,lVar25,0x168);
                FUN_140469a10(lVar25,local_1e0,0x168);
                FUN_1400011d8(local_6f8,_Buf1,1,1);
                uVar20 = CONCAT71((int7)((ulonglong)lVar25 >> 8),uVar22);
                if (local_400 != -1) {
                  FUN_140084d02(&local_400);
                }
                goto LAB_14008d0f6;
              }
            }
            uVar12 = (ushort)(uVar21 - 1) & (ushort)uVar21;
            uVar21 = CONCAT22((short)(uVar21 - 1 >> 0x10),uVar12);
            uVar20 = CONCAT71((int7)((ulonglong)puVar23 >> 8),uVar22);
          } while (uVar12 != 0);
        }
        if (bVar11) {
LAB_14008cfee:
          auVar30[0] = -(auVar3[0] == (char)iVar2);
          auVar30[1] = -(auVar3[1] == (char)((uint)iVar2 >> 8));
          auVar30[2] = -(auVar3[2] == (char)((uint)iVar2 >> 0x10));
          auVar30[3] = -(auVar3[3] == (char)((uint)iVar2 >> 0x18));
          auVar30[4] = -(auVar3[4] == (char)iVar8);
          auVar30[5] = -(auVar3[5] == (char)((uint)iVar8 >> 8));
          auVar30[6] = -(auVar3[6] == (char)((uint)iVar8 >> 0x10));
          auVar30[7] = -(auVar3[7] == (byte)((uint)iVar8 >> 0x18));
          auVar30[8] = -(auVar3[8] == (char)iVar9);
          auVar30[9] = -(auVar3[9] == (char)((uint)iVar9 >> 8));
          auVar30[10] = -(auVar3[10] == (char)((uint)iVar9 >> 0x10));
          auVar30[0xb] = -(auVar3[0xb] == (char)((uint)iVar9 >> 0x18));
          auVar30[0xc] = -(auVar3[0xc] == (char)iVar10);
          auVar30[0xd] = -(auVar3[0xd] == (char)((uint)iVar10 >> 8));
          auVar30[0xe] = -(auVar3[0xe] == (char)((uint)iVar10 >> 0x10));
          auVar30[0xf] = -(bVar27 == (byte)((uint)iVar10 >> 0x18));
          if ((((((((((((((((SUB161(auVar30 >> 7,0) & 1) != 0 || (SUB161(auVar30 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar30 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar30 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar30 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar30 >> 0x2f,0) & 1) != 0) || (SUB161(auVar30 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar30 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar30 >> 0x47,0) & 1) != 0) || (SUB161(auVar30 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar30 >> 0x57,0) & 1) != 0) || (SUB161(auVar30 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar30 >> 0x67,0) & 1) != 0) || (SUB161(auVar30 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar30 >> 0x77,0) & 1) != 0) || auVar30[0xf] < '\0') goto LAB_14008d089;
          bVar11 = true;
        }
        else {
          uVar12 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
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
                   (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe | (ushort)(bVar27 >> 7) << 0xf;
          if (uVar12 != 0) {
            uVar21 = 0;
            if (uVar12 != 0) {
              for (; (uVar12 >> uVar21 & 1) == 0; uVar21 = uVar21 + 1) {
              }
            }
            uVar17 = uVar21 + uVar19 & uVar5;
            goto LAB_14008cfee;
          }
          bVar11 = false;
        }
        uVar19 = uVar19 + lVar25 + 0x10;
        lVar25 = lVar25 + 0x10;
      } while( true );
    }
    _Buf1 = (void *)FUN_140361f10(0,local_4c0);
    if (_Buf1 != (void *)0x0) {
      FUN_140469a10(_Buf1,uVar16,_Size);
      local_6f8 = _Size;
      goto LAB_14008cee6;
    }
    goto LAB_14008d32d;
  }
  goto LAB_14008d1d2;
LAB_14008d089:
  bVar27 = (*pauVar4)[uVar17];
  if (-1 < (char)bVar27) {
    auVar28 = *pauVar4;
    uVar12 = (ushort)(SUB161(auVar28 >> 7,0) & 1) | (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar28[0xf] >> 7) << 0xf;
    uVar21 = 0;
    if (uVar12 != 0) {
      for (; (uVar12 >> uVar21 & 1) == 0; uVar21 = uVar21 + 1) {
      }
    }
    uVar17 = (ulonglong)uVar21;
    bVar27 = (*pauVar4)[uVar17];
  }
  *(longlong *)(lVar18 + 0x18) = *(longlong *)(lVar18 + 0x18) - (ulonglong)(bVar27 & 1);
  bVar26 = bVar26 >> 1;
  (*pauVar4)[uVar17] = bVar26;
  pauVar4[1][uVar5 & uVar17 - 0x10] = bVar26;
  *(longlong *)(lVar18 + 0x20) = *(longlong *)(lVar18 + 0x20) + 1;
  *(size_t *)pauVar4[uVar17 * -0x18 + -0x18] = local_6f8;
  *(void **)(pauVar4[uVar17 * -0x18 + -0x18] + 8) = _Buf1;
  *(size_t *)pauVar4[uVar17 * -0x18 + -0x17] = _Size;
  FUN_140469a10(pauVar4[uVar17 * -0x18 + -0x17] + 8,local_1e0,0x168);
LAB_14008d0f6:
  FUN_1400246e3(lVar18,uVar20 & 0xffffffff);
  plVar24 = local_418;
  LOCK();
  lVar18 = *local_418;
  *local_418 = *local_418 + 1;
  UNLOCK();
  if (*local_418 == 0 || SCARRY8(lVar18,1) != *local_418 < 0) {
LAB_14008d32b:
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  FUN_140084eba(&local_400,local_568);
  local_298 = plVar24;
  uVar17 = FUN_140361f10(0,0x170);
  if (uVar17 == 0) {
LAB_14008d2e4:
    uVar16 = 0x170;
LAB_14008d2fa:
    FUN_14046a644(8,uVar16);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  FUN_140469a10(uVar17,&local_400,0x170);
  ppuStack_608 = &PTR_FUN_1404f1110;
  local_618 = CONCAT71(local_618._1_7_,0x1d);
  local_610 = (ulonglong *)uVar17;
  FUN_1403b46cb(&local_6c8,local_568,&local_618);
  if ((int)local_6c8 != -1) {
    local_600 = local_6b8;
    local_610 = (ulonglong *)local_6c8;
    ppuStack_608 = ppuStack_6c0;
    local_618 = 0x8000000000000000;
    FUN_1400827b6();
  }
  if (-1 < (longlong)local_4c0) {
    if (local_4c0 == 0) {
      ppuStack_6c0 = (undefined **)0x1;
      local_6c8 = 0;
LAB_14008d221:
      local_6b8 = local_4c0;
      local_618 = 0xffffffffffffffff;
      local_610 = &local_6c8;
      FUN_14008dc57(&local_400,plVar24 + 2,"tauri://webview-created",0x17,&local_618);
      if (local_400 != -1) {
        FUN_1400827b6(&local_400);
      }
      FUN_140469a10(param_1,local_568,0x168);
      if (local_6c8 != 0xffffffffffffffff) {
        FUN_1400011d8(local_6c8,ppuStack_6c0,1,1);
      }
      return;
    }
    ppuStack_6c0 = (undefined **)FUN_140361f10(0,local_4c0);
    _Size = local_4c0;
    if (ppuStack_6c0 != (undefined **)0x0) {
      FUN_140469a10(ppuStack_6c0,local_4c8,local_4c0);
      local_6c8 = local_4c0;
      plVar24 = local_418;
      goto LAB_14008d221;
    }
LAB_14008d32d:
    uVar16 = 1;
    goto LAB_14008d1d4;
  }
LAB_14008d1d2:
  uVar16 = 0;
  _Size = local_4c0;
LAB_14008d1d4:
  FUN_14046a627(uVar16,_Size);
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
}


