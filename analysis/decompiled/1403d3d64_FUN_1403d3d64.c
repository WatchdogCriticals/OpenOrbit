// FUN_1403d3d64 @ 1403d3d64 size=539

void FUN_1403d3d64(undefined8 *param_1,longlong param_2,void *param_3,size_t param_4)

{
  char *pcVar1;
  ulonglong uVar2;
  uint uVar3;
  code *pcVar4;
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
  char cVar24;
  ushort uVar25;
  int iVar26;
  ulonglong uVar27;
  longlong lVar28;
  undefined8 uVar29;
  uint uVar30;
  longlong lVar31;
  longlong lVar32;
  byte bVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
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
  undefined1 auVar36 [16];
  undefined8 local_b8;
  size_t local_b0;
  longlong local_a8;
  size_t local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  
  if (*(longlong *)(param_2 + 0x18) == -1) {
    if (*(longlong *)(param_2 + 0x38) == 0) {
      lVar32 = 0;
    }
    else {
      uVar27 = FUN_140269032(*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x48),param_3
                             ,param_4);
      lVar32 = *(longlong *)(param_2 + 0x20);
      uVar2 = *(ulonglong *)(param_2 + 0x28);
      bVar33 = (byte)(uVar27 >> 0x39);
      auVar34 = ZEXT216(CONCAT11(bVar33,bVar33));
      auVar34 = pshuflw(auVar34,auVar34,0);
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
      lVar28 = 0;
      while( true ) {
        uVar27 = uVar27 & uVar2;
        pcVar1 = (char *)(lVar32 + uVar27);
        cVar9 = *pcVar1;
        cVar10 = pcVar1[1];
        cVar11 = pcVar1[2];
        cVar12 = pcVar1[3];
        cVar13 = pcVar1[4];
        cVar14 = pcVar1[5];
        cVar15 = pcVar1[6];
        cVar16 = pcVar1[7];
        cVar17 = pcVar1[8];
        cVar18 = pcVar1[9];
        cVar19 = pcVar1[10];
        cVar20 = pcVar1[0xb];
        cVar21 = pcVar1[0xc];
        cVar22 = pcVar1[0xd];
        cVar23 = pcVar1[0xe];
        cVar24 = pcVar1[0xf];
        auVar35[0] = -(cVar9 == auVar34[0]);
        auVar35[1] = -(cVar10 == auVar34[1]);
        auVar35[2] = -(cVar11 == auVar34[2]);
        auVar35[3] = -(cVar12 == auVar34[3]);
        auVar35[4] = -(cVar13 == auVar34[4]);
        auVar35[5] = -(cVar14 == auVar34[5]);
        auVar35[6] = -(cVar15 == auVar34[6]);
        auVar35[7] = -(cVar16 == auVar34[7]);
        auVar35[8] = -(cVar17 == auVar34[0]);
        auVar35[9] = -(cVar18 == auVar34[1]);
        auVar35[10] = -(cVar19 == auVar34[2]);
        auVar35[0xb] = -(cVar20 == auVar34[3]);
        auVar35[0xc] = -(cVar21 == auVar34[4]);
        auVar35[0xd] = -(cVar22 == auVar34[5]);
        auVar35[0xe] = -(cVar23 == auVar34[6]);
        auVar35[0xf] = -(cVar24 == auVar34[7]);
        uVar25 = (ushort)(SUB161(auVar35 >> 7,0) & 1) | (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar35 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar35 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar35 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar35 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar35 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar35 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar35 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar35 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar35 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar35 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar35 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar35 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe | (ushort)(auVar35[0xf] >> 7) << 0xf
        ;
        uVar30 = (uint)uVar25;
        if (uVar25 != 0) {
          do {
            uVar3 = 0;
            if (uVar30 != 0) {
              for (; (uVar30 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
              }
            }
            lVar31 = (uVar3 + uVar27 & uVar2) * -0x88;
            if (param_4 == *(size_t *)(lVar32 + -0x78 + lVar31)) {
              lVar31 = lVar31 + lVar32;
              iVar26 = memcmp(param_3,*(void **)(lVar31 + -0x80),param_4);
              if (iVar26 == 0) goto LAB_1403d3ea9;
            }
            uVar25 = (ushort)(uVar30 - 1) & (ushort)uVar30;
            uVar30 = CONCAT22((short)(uVar30 - 1 >> 0x10),uVar25);
          } while (uVar25 != 0);
        }
        auVar36[0] = -(cVar9 == (char)iVar5);
        auVar36[1] = -(cVar10 == (char)((uint)iVar5 >> 8));
        auVar36[2] = -(cVar11 == (char)((uint)iVar5 >> 0x10));
        auVar36[3] = -(cVar12 == (char)((uint)iVar5 >> 0x18));
        auVar36[4] = -(cVar13 == (char)iVar6);
        auVar36[5] = -(cVar14 == (char)((uint)iVar6 >> 8));
        auVar36[6] = -(cVar15 == (char)((uint)iVar6 >> 0x10));
        auVar36[7] = -(cVar16 == (char)((uint)iVar6 >> 0x18));
        auVar36[8] = -(cVar17 == (char)iVar7);
        auVar36[9] = -(cVar18 == (char)((uint)iVar7 >> 8));
        auVar36[10] = -(cVar19 == (char)((uint)iVar7 >> 0x10));
        auVar36[0xb] = -(cVar20 == (char)((uint)iVar7 >> 0x18));
        auVar36[0xc] = -(cVar21 == (char)iVar8);
        auVar36[0xd] = -(cVar22 == (char)((uint)iVar8 >> 8));
        auVar36[0xe] = -(cVar23 == (char)((uint)iVar8 >> 0x10));
        auVar36[0xf] = -(cVar24 == (char)((uint)iVar8 >> 0x18));
        if ((((((((((((((((SUB161(auVar36 >> 7,0) & 1) != 0 || (SUB161(auVar36 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar36 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar36 >> 0x1f,0) & 1) != 0) || (SUB161(auVar36 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar36 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar36 >> 0x37,0) & 1) != 0) || (SUB161(auVar36 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar36 >> 0x47,0) & 1) != 0) || (SUB161(auVar36 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar36 >> 0x57,0) & 1) != 0) || (SUB161(auVar36 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar36 >> 0x67,0) & 1) != 0) || (SUB161(auVar36 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar36 >> 0x77,0) & 1) != 0) || auVar36[0xf] < '\0') break;
        uVar27 = uVar27 + lVar28 + 0x10;
        lVar28 = lVar28 + 0x10;
      }
      lVar31 = 0;
LAB_1403d3ea9:
      lVar32 = lVar31 + -0x70;
      if (lVar31 == 0) {
        lVar32 = 0;
      }
    }
    if ((longlong)param_4 < 0) {
      uVar29 = 0;
LAB_1403d3ebb:
      FUN_14046a627(uVar29,param_4);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    if (param_4 == 0) {
      local_a8 = 1;
      local_b0 = 0;
    }
    else {
      local_a8 = FUN_140361f10(0,param_4);
      if (local_a8 == 0) {
        uVar29 = 1;
        goto LAB_1403d3ebb;
      }
      FUN_140469a10(local_a8,param_3,param_4);
      local_b0 = param_4;
    }
    local_b8 = 0x8000000000000033;
    if (lVar32 == 0) {
      param_1[6] = local_88;
      param_1[7] = uStack_80;
      param_1[4] = local_98;
      param_1[5] = uStack_90;
      param_1[2] = local_a8;
      param_1[3] = param_4;
      *param_1 = 0x8000000000000033;
      param_1[1] = local_b0;
    }
    else {
      param_1[1] = lVar32 + 0x58;
      *param_1 = 0xffffffffffffffff;
      local_a0 = param_4;
      FUN_1403d361c(&local_b8);
    }
  }
  else {
    param_1[1] = param_2 + 0x70;
    *param_1 = 0xffffffffffffffff;
  }
  return;
}


