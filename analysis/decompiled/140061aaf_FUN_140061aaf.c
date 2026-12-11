// FUN_140061aaf @ 140061aaf size=542

void FUN_140061aaf(undefined8 *param_1,longlong *param_2,uint param_3)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  ulonglong uVar10;
  byte bVar11;
  ushort uVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  byte bVar17;
  undefined1 auVar18 [16];
  undefined1 in_XMM1_Ba;
  undefined1 in_XMM1_Bb;
  undefined1 in_XMM1_Bc;
  undefined1 in_XMM1_Bd;
  undefined1 in_XMM1_Be;
  undefined1 in_XMM1_Bf;
  undefined1 in_XMM1_Bg;
  undefined1 in_XMM1_Bh;
  undefined1 in_XMM1_Bi;
  undefined1 in_XMM1_Bj;
  undefined1 in_XMM1_Bk;
  undefined1 in_XMM1_Bl;
  undefined1 in_XMM1_Bm;
  undefined1 in_XMM1_Bn;
  undefined1 in_XMM1_Bo;
  undefined1 in_XMM1_Bp;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 (*local_68) [16];
  ulonglong uStack_60;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  undefined8 uStack_40;
  
  *param_2 = *param_2 + 1;
  if (*param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar14 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar14 + 0xf0);
  if (*(char *)(lVar14 + 0x100) == '\0') {
    FUN_14046bdcd(plVar1,0);
  }
  local_48 = *plVar1;
  uStack_40 = *(undefined8 *)(lVar14 + 0xf8);
  *plVar1 = local_48 + 1;
  local_58 = 0;
  lStack_50 = 0;
  local_68 = (undefined1 (*) [16])&DAT_140576b30;
  uStack_60 = 0;
  FUN_14046ef7e(&local_68,&local_48);
  lVar14 = local_58;
  uVar13 = (ulonglong)param_3;
  uVar10 = FUN_140058e8c(local_48,uStack_40);
  if (lVar14 == 0) {
    FUN_14046ef7e(&local_68,&local_48);
  }
  bVar11 = (byte)(uVar10 >> 0x38);
  bVar17 = bVar11 >> 1;
  auVar18 = ZEXT216(CONCAT11(bVar17,bVar17));
  auVar18 = pshuflw(auVar18,auVar18,0);
  bVar9 = false;
  iVar5 = -(uint)(CONCAT13(in_XMM1_Bd,CONCAT12(in_XMM1_Bc,CONCAT11(in_XMM1_Bb,in_XMM1_Ba))) ==
                 CONCAT13(in_XMM1_Bd,CONCAT12(in_XMM1_Bc,CONCAT11(in_XMM1_Bb,in_XMM1_Ba))));
  iVar6 = -(uint)(CONCAT13(in_XMM1_Bh,CONCAT12(in_XMM1_Bg,CONCAT11(in_XMM1_Bf,in_XMM1_Be))) ==
                 CONCAT13(in_XMM1_Bh,CONCAT12(in_XMM1_Bg,CONCAT11(in_XMM1_Bf,in_XMM1_Be))));
  iVar7 = -(uint)(CONCAT13(in_XMM1_Bl,CONCAT12(in_XMM1_Bk,CONCAT11(in_XMM1_Bj,in_XMM1_Bi))) ==
                 CONCAT13(in_XMM1_Bl,CONCAT12(in_XMM1_Bk,CONCAT11(in_XMM1_Bj,in_XMM1_Bi))));
  iVar8 = -(uint)(CONCAT13(in_XMM1_Bp,CONCAT12(in_XMM1_Bo,CONCAT11(in_XMM1_Bn,in_XMM1_Bm))) ==
                 CONCAT13(in_XMM1_Bp,CONCAT12(in_XMM1_Bo,CONCAT11(in_XMM1_Bn,in_XMM1_Bm))));
  lVar14 = 0;
  do {
    uVar10 = uVar10 & uStack_60;
    auVar2 = *(undefined1 (*) [16])(*local_68 + uVar10);
    auVar20[0] = -(auVar2[0] == auVar18[0]);
    auVar20[1] = -(auVar2[1] == auVar18[1]);
    auVar20[2] = -(auVar2[2] == auVar18[2]);
    auVar20[3] = -(auVar2[3] == auVar18[3]);
    auVar20[4] = -(auVar2[4] == auVar18[4]);
    auVar20[5] = -(auVar2[5] == auVar18[5]);
    auVar20[6] = -(auVar2[6] == auVar18[6]);
    auVar20[7] = -(auVar2[7] == auVar18[7]);
    auVar20[8] = -(auVar2[8] == auVar18[0]);
    auVar20[9] = -(auVar2[9] == auVar18[1]);
    auVar20[10] = -(auVar2[10] == auVar18[2]);
    auVar20[0xb] = -(auVar2[0xb] == auVar18[3]);
    auVar20[0xc] = -(auVar2[0xc] == auVar18[4]);
    auVar20[0xd] = -(auVar2[0xd] == auVar18[5]);
    bVar17 = auVar2[0xf];
    auVar20[0xe] = -(auVar2[0xe] == auVar18[6]);
    auVar20[0xf] = -(bVar17 == auVar18[7]);
    uVar12 = (ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe | (ushort)(auVar20[0xf] >> 7) << 0xf;
    uVar15 = (uint)uVar12;
    while (uVar12 != 0) {
      uVar3 = 0;
      if (uVar15 != 0) {
        for (; (uVar15 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
      }
      uVar16 = uVar3 + uVar10 & uStack_60;
      if (param_3 == *(uint *)((longlong)local_68 + uVar16 * -0x18 + -0x18)) {
        plVar1 = *(longlong **)((longlong)local_68 + uVar16 * -0x18 + -0x10);
        *(longlong **)((longlong)local_68 + uVar16 * -0x18 + -0x10) = param_2;
        *(undefined8 *)((longlong)local_68 + uVar16 * -0x18 + -8) = 1;
        *plVar1 = *plVar1 + -1;
        if (*plVar1 == 0) {
          FUN_1400597e6();
        }
        goto LAB_140061c6b;
      }
      uVar12 = (ushort)(uVar15 - 1) & (ushort)uVar15;
      uVar15 = CONCAT22((short)(uVar15 - 1 >> 0x10),uVar12);
    }
    if (bVar9) goto LAB_140061bdd;
    uVar12 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(bVar17 >> 7) << 0xf;
    if (uVar12 == 0) {
      bVar9 = false;
      uVar13 = 0;
    }
    else {
      uVar15 = 0;
      if (uVar12 != 0) {
        for (; (uVar12 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
        }
      }
      uVar13 = uVar15 + uVar10 & uStack_60;
LAB_140061bdd:
      auVar19[0] = -(auVar2[0] == (char)iVar5);
      auVar19[1] = -(auVar2[1] == (char)((uint)iVar5 >> 8));
      auVar19[2] = -(auVar2[2] == (char)((uint)iVar5 >> 0x10));
      auVar19[3] = -(auVar2[3] == (char)((uint)iVar5 >> 0x18));
      auVar19[4] = -(auVar2[4] == (char)iVar6);
      auVar19[5] = -(auVar2[5] == (char)((uint)iVar6 >> 8));
      auVar19[6] = -(auVar2[6] == (char)((uint)iVar6 >> 0x10));
      auVar19[7] = -(auVar2[7] == (byte)((uint)iVar6 >> 0x18));
      auVar19[8] = -(auVar2[8] == (char)iVar7);
      auVar19[9] = -(auVar2[9] == (char)((uint)iVar7 >> 8));
      auVar19[10] = -(auVar2[10] == (char)((uint)iVar7 >> 0x10));
      auVar19[0xb] = -(auVar2[0xb] == (char)((uint)iVar7 >> 0x18));
      auVar19[0xc] = -(auVar2[0xc] == (char)iVar8);
      auVar19[0xd] = -(auVar2[0xd] == (char)((uint)iVar8 >> 8));
      auVar19[0xe] = -(auVar2[0xe] == (char)((uint)iVar8 >> 0x10));
      auVar19[0xf] = -(bVar17 == (byte)((uint)iVar8 >> 0x18));
      if ((((((((((((((((SUB161(auVar19 >> 7,0) & 1) != 0 || (SUB161(auVar19 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar19 >> 0x17,0) & 1) != 0) || (SUB161(auVar19 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar19 >> 0x27,0) & 1) != 0) || (SUB161(auVar19 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar19 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar19 >> 0x3f,0) & 1) != 0) || (SUB161(auVar19 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar19 >> 0x4f,0) & 1) != 0) || (SUB161(auVar19 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar19 >> 0x5f,0) & 1) != 0) || (SUB161(auVar19 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar19 >> 0x6f,0) & 1) != 0) || (SUB161(auVar19 >> 0x77,0) & 1) != 0) ||
          auVar19[0xf] < '\0') {
        bVar17 = (*local_68)[uVar13];
        if (-1 < (char)bVar17) {
          auVar18 = *local_68;
          uVar12 = (ushort)(SUB161(auVar18 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar18 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar18 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar18 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar18 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar18 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar18 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar18 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar18 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar18 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar18 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar18 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar18 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar18[0xf] >> 7) << 0xf;
          uVar15 = 0;
          if (uVar12 != 0) {
            for (; (uVar12 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
            }
          }
          uVar13 = (ulonglong)uVar15;
          bVar17 = (*local_68)[uVar13];
        }
        local_58 = local_58 - (ulonglong)(bVar17 & 1);
        bVar11 = bVar11 >> 1;
        (*local_68)[uVar13] = bVar11;
        local_68[1][uVar13 - 0x10 & uStack_60] = bVar11;
        lStack_50 = lStack_50 + 1;
        *(uint *)((longlong)local_68 + uVar13 * -0x18 + -0x18) = param_3;
        *(longlong **)((longlong)local_68 + uVar13 * -0x18 + -0x10) = param_2;
        *(undefined8 *)((longlong)local_68 + uVar13 * -0x18 + -8) = 1;
LAB_140061c6b:
        param_1[4] = local_48;
        param_1[5] = uStack_40;
        param_1[2] = local_58;
        param_1[3] = lStack_50;
        *param_1 = local_68;
        param_1[1] = uStack_60;
        return;
      }
      bVar9 = true;
    }
    uVar10 = uVar10 + lVar14 + 0x10;
    lVar14 = lVar14 + 0x10;
  } while( true );
}


