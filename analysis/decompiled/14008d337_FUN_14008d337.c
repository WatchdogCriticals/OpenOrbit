// FUN_14008d337 @ 14008d337 size=853

void FUN_14008d337(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  size_t _Size;
  undefined1 (*pauVar2) [16];
  ulonglong uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  ushort uVar11;
  int iVar12;
  void *_Buf1;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  bool bVar17;
  byte bVar18;
  longlong lVar19;
  uint uVar20;
  size_t sVar21;
  byte bVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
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
  undefined1 auVar25 [16];
  ulonglong local_c0;
  undefined8 local_a0;
  longlong lStack_98;
  undefined1 local_90;
  longlong local_88;
  undefined1 local_80;
  
  FUN_140193de0(&local_a0,*(longlong *)(param_1 + 0x200) + 0x1478);
  lVar10 = lStack_98;
  if ((int)local_a0 == 1) {
    local_88 = lStack_98;
    local_80 = local_90;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_88,&PTR_LAB_14053e968,
                  &PTR_s____cargo_registry_src_index_crat_1404e6c78);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  _Size = *(size_t *)(param_1 + 0x158);
  if ((longlong)_Size < 0) {
    uVar16 = 0;
LAB_14008d39e:
    FUN_14046a627(uVar16,_Size);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  if (_Size == 0) {
    _Buf1 = (void *)0x1;
    sVar21 = 0;
  }
  else {
    uVar16 = *(undefined8 *)(param_1 + 0x150);
    _Buf1 = (void *)FUN_140361f10(0,_Size);
    if (_Buf1 == (void *)0x0) {
      uVar16 = 1;
      goto LAB_14008d39e;
    }
    FUN_140469a10(_Buf1,uVar16,_Size);
    sVar21 = _Size;
  }
  puVar13 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar13 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  *puVar13 = param_2;
  puVar13[1] = param_3;
  uVar14 = FUN_140269032(*(undefined8 *)(lVar10 + 0x28),*(undefined8 *)(lVar10 + 0x30),_Buf1,_Size);
  if (*(longlong *)(lVar10 + 0x18) == 0) {
    FUN_140470ca5(lVar10 + 8);
  }
  pauVar2 = *(undefined1 (**) [16])(lVar10 + 8);
  uVar3 = *(ulonglong *)(lVar10 + 0x10);
  bVar18 = (byte)(uVar14 >> 0x38);
  bVar22 = bVar18 >> 1;
  auVar23 = ZEXT216(CONCAT11(bVar22,bVar22));
  auVar23 = pshuflw(auVar23,auVar23,0);
  bVar17 = false;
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
  lVar19 = 0;
  do {
    uVar14 = uVar14 & uVar3;
    auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar14);
    auVar24[0] = -(auVar1[0] == auVar23[0]);
    auVar24[1] = -(auVar1[1] == auVar23[1]);
    auVar24[2] = -(auVar1[2] == auVar23[2]);
    auVar24[3] = -(auVar1[3] == auVar23[3]);
    auVar24[4] = -(auVar1[4] == auVar23[4]);
    auVar24[5] = -(auVar1[5] == auVar23[5]);
    auVar24[6] = -(auVar1[6] == auVar23[6]);
    auVar24[7] = -(auVar1[7] == auVar23[7]);
    auVar24[8] = -(auVar1[8] == auVar23[0]);
    auVar24[9] = -(auVar1[9] == auVar23[1]);
    auVar24[10] = -(auVar1[10] == auVar23[2]);
    auVar24[0xb] = -(auVar1[0xb] == auVar23[3]);
    auVar24[0xc] = -(auVar1[0xc] == auVar23[4]);
    auVar24[0xd] = -(auVar1[0xd] == auVar23[5]);
    bVar22 = auVar1[0xf];
    auVar24[0xe] = -(auVar1[0xe] == auVar23[6]);
    auVar24[0xf] = -(bVar22 == auVar23[7]);
    uVar11 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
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
             (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe | (ushort)(auVar24[0xf] >> 7) << 0xf;
    uVar20 = (uint)uVar11;
    if (uVar11 != 0) {
      do {
        uVar4 = 0;
        if (uVar20 != 0) {
          for (; (uVar20 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        uVar15 = uVar4 + uVar14 & uVar3;
        if ((_Size == *(size_t *)((longlong)pauVar2 + uVar15 * -0x28 + -0x18)) &&
           (iVar12 = memcmp(_Buf1,*(void **)((longlong)pauVar2 + uVar15 * -0x28 + -0x20),_Size),
           iVar12 == 0)) {
          uVar16 = *(undefined8 *)((longlong)pauVar2 + uVar15 * -0x28 + -0x10);
          lVar19 = *(longlong *)((longlong)pauVar2 + uVar15 * -0x28 + -8);
          *(undefined8 **)((longlong)pauVar2 + uVar15 * -0x28 + -0x10) = puVar13;
          *(undefined ***)((longlong)pauVar2 + uVar15 * -0x28 + -8) = &PTR_FUN_1404e6c90;
          FUN_1400011d8(sVar21,_Buf1,1,1);
          local_a0 = uVar16;
          lStack_98 = lVar19;
          FUN_14007a030();
          goto LAB_14008d5d4;
        }
        uVar11 = (ushort)(uVar20 - 1) & (ushort)uVar20;
        uVar20 = CONCAT22((short)(uVar20 - 1 >> 0x10),uVar11);
      } while (uVar11 != 0);
    }
    if (bVar17) goto LAB_14008d50c;
    uVar11 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar22 >> 7) << 0xf;
    if (uVar11 == 0) {
      bVar17 = false;
    }
    else {
      uVar20 = 0;
      if (uVar11 != 0) {
        for (; (uVar11 >> uVar20 & 1) == 0; uVar20 = uVar20 + 1) {
        }
      }
      local_c0 = uVar20 + uVar14 & uVar3;
LAB_14008d50c:
      auVar25[0] = -(auVar1[0] == (char)iVar6);
      auVar25[1] = -(auVar1[1] == (char)((uint)iVar6 >> 8));
      auVar25[2] = -(auVar1[2] == (char)((uint)iVar6 >> 0x10));
      auVar25[3] = -(auVar1[3] == (char)((uint)iVar6 >> 0x18));
      auVar25[4] = -(auVar1[4] == (char)iVar7);
      auVar25[5] = -(auVar1[5] == (char)((uint)iVar7 >> 8));
      auVar25[6] = -(auVar1[6] == (char)((uint)iVar7 >> 0x10));
      auVar25[7] = -(auVar1[7] == (byte)((uint)iVar7 >> 0x18));
      auVar25[8] = -(auVar1[8] == (char)iVar8);
      auVar25[9] = -(auVar1[9] == (char)((uint)iVar8 >> 8));
      auVar25[10] = -(auVar1[10] == (char)((uint)iVar8 >> 0x10));
      auVar25[0xb] = -(auVar1[0xb] == (char)((uint)iVar8 >> 0x18));
      auVar25[0xc] = -(auVar1[0xc] == (char)iVar9);
      auVar25[0xd] = -(auVar1[0xd] == (char)((uint)iVar9 >> 8));
      auVar25[0xe] = -(auVar1[0xe] == (char)((uint)iVar9 >> 0x10));
      auVar25[0xf] = -(bVar22 == (byte)((uint)iVar9 >> 0x18));
      if ((((((((((((((((SUB161(auVar25 >> 7,0) & 1) != 0 || (SUB161(auVar25 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar25 >> 0x17,0) & 1) != 0) || (SUB161(auVar25 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar25 >> 0x27,0) & 1) != 0) || (SUB161(auVar25 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar25 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar25 >> 0x3f,0) & 1) != 0) || (SUB161(auVar25 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar25 >> 0x4f,0) & 1) != 0) || (SUB161(auVar25 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar25 >> 0x5f,0) & 1) != 0) || (SUB161(auVar25 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar25 >> 0x6f,0) & 1) != 0) || (SUB161(auVar25 >> 0x77,0) & 1) != 0) ||
          auVar25[0xf] < '\0') {
        bVar22 = (*pauVar2)[local_c0];
        if (-1 < (char)bVar22) {
          auVar23 = *pauVar2;
          uVar11 = (ushort)(SUB161(auVar23 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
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
          uVar20 = 0;
          if (uVar11 != 0) {
            for (; (uVar11 >> uVar20 & 1) == 0; uVar20 = uVar20 + 1) {
            }
          }
          local_c0 = (ulonglong)uVar20;
          bVar22 = (*pauVar2)[local_c0];
        }
        *(longlong *)(lVar10 + 0x18) = *(longlong *)(lVar10 + 0x18) - (ulonglong)(bVar22 & 1);
        bVar18 = bVar18 >> 1;
        (*pauVar2)[local_c0] = bVar18;
        pauVar2[1][uVar3 & local_c0 - 0x10] = bVar18;
        *(longlong *)(lVar10 + 0x20) = *(longlong *)(lVar10 + 0x20) + 1;
        *(size_t *)((longlong)pauVar2 + local_c0 * -0x28 + -0x28) = sVar21;
        *(void **)((longlong)pauVar2 + local_c0 * -0x28 + -0x20) = _Buf1;
        *(size_t *)((longlong)pauVar2 + local_c0 * -0x28 + -0x18) = _Size;
        *(undefined8 **)((longlong)pauVar2 + local_c0 * -0x28 + -0x10) = puVar13;
        *(undefined ***)((longlong)pauVar2 + local_c0 * -0x28 + -8) = &PTR_FUN_1404e6c90;
LAB_14008d5d4:
        FUN_1400246e3(lVar10,local_90);
        return;
      }
      bVar17 = true;
    }
    uVar14 = uVar14 + lVar19 + 0x10;
    lVar19 = lVar19 + 0x10;
  } while( true );
}


