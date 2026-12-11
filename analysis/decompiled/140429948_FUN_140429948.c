// FUN_140429948 @ 140429948 size=635

undefined8 FUN_140429948(longlong *param_1,void *param_2,size_t param_3)

{
  char *pcVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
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
  char cVar22;
  char cVar23;
  ushort uVar24;
  int iVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  undefined4 extraout_var;
  ulonglong uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  longlong lVar32;
  uint uVar33;
  byte bVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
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
  undefined1 auVar37 [16];
  undefined1 local_b1;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  ulonglong local_90;
  ulonglong local_88;
  longlong local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  
  if (param_1[3] != 0) {
    local_90 = param_1[4];
    local_88 = param_1[5];
    local_b0 = local_90 ^ 0x736f6d6570736575;
    local_a0 = local_88 ^ 0x646f72616e646f6d;
    local_a8 = local_90 ^ 0x6c7967656e657261;
    local_98 = local_88 ^ 0x7465646279746573;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_140030418(&local_b0,param_2,param_3);
    local_b1 = 0xff;
    FUN_140030418(&local_b0,&local_b1,1);
    uVar31 = local_80 << 0x38 | uStack_78;
    uVar26 = local_98 ^ uVar31;
    uVar30 = local_b0 + local_a0;
    uVar28 = (local_a0 << 0xd | local_a0 >> 0x33) ^ uVar30;
    uVar27 = (uVar26 << 0x10 | uVar26 >> 0x30) ^ local_a8 + uVar26;
    uVar29 = local_a8 + uVar26 + uVar28;
    uVar30 = (uVar30 << 0x20 | uVar30 >> 0x20) + uVar27;
    uVar28 = (uVar28 << 0x11 | uVar28 >> 0x2f) ^ uVar29;
    uVar26 = (uVar27 << 0x15 | uVar27 >> 0x2b) ^ uVar30;
    uVar30 = (uVar30 ^ uVar31) + uVar28;
    uVar29 = ((uVar29 << 0x20 | uVar29 >> 0x20) ^ 0xff) + uVar26;
    uVar27 = (uVar28 << 0xd | uVar28 >> 0x33) ^ uVar30;
    uVar26 = (uVar26 << 0x10 | uVar26 >> 0x30) ^ uVar29;
    uVar29 = uVar29 + uVar27;
    uVar30 = (uVar30 << 0x20 | uVar30 >> 0x20) + uVar26;
    uVar27 = (uVar27 << 0x11 | uVar27 >> 0x2f) ^ uVar29;
    uVar26 = (uVar26 << 0x15 | uVar26 >> 0x2b) ^ uVar30;
    uVar30 = uVar30 + uVar27;
    uVar28 = (uVar29 << 0x20 | uVar29 >> 0x20) + uVar26;
    uVar27 = (uVar27 << 0xd | uVar27 >> 0x33) ^ uVar30;
    uVar26 = (uVar26 << 0x10 | uVar26 >> 0x30) ^ uVar28;
    uVar28 = uVar28 + uVar27;
    uVar29 = (uVar30 << 0x20 | uVar30 >> 0x20) + uVar26;
    uVar27 = (uVar27 << 0x11 | uVar27 >> 0x2f) ^ uVar28;
    uVar26 = (uVar26 << 0x15 | uVar26 >> 0x2b) ^ uVar29;
    uVar28 = (uVar28 << 0x20 | uVar28 >> 0x20) + uVar26;
    uVar27 = (uVar27 << 0xd | uVar27 >> 0x33) ^ uVar29 + uVar27;
    uVar26 = (uVar26 << 0x10 | uVar26 >> 0x30) ^ uVar28;
    uVar28 = uVar28 + uVar27;
    uVar28 = (uVar28 << 0x20 | uVar28 >> 0x20) ^ (uVar27 << 0x11 | uVar27 >> 0x2f) ^
             (uVar26 << 0x15 | uVar26 >> 0x2b) ^ uVar28;
    lVar2 = *param_1;
    uVar26 = param_1[1];
    bVar34 = (byte)(uVar28 >> 0x39);
    auVar35 = ZEXT216(CONCAT11(bVar34,bVar34));
    auVar35 = pshuflw(auVar35,auVar35,0);
    lVar32 = 0;
    iVar4 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                             CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                   CONCAT13(unaff_XMM7_Bd,
                            CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
    iVar5 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                             CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                   CONCAT13(unaff_XMM7_Bh,
                            CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
    iVar6 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                             CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                   CONCAT13(unaff_XMM7_Bl,
                            CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
    iVar7 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                             CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                   CONCAT13(unaff_XMM7_Bp,
                            CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
    while( true ) {
      uVar28 = uVar28 & uVar26;
      pcVar1 = (char *)(lVar2 + uVar28);
      cVar8 = *pcVar1;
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
      auVar36[0] = -(cVar8 == auVar35[0]);
      auVar36[1] = -(cVar9 == auVar35[1]);
      auVar36[2] = -(cVar10 == auVar35[2]);
      auVar36[3] = -(cVar11 == auVar35[3]);
      auVar36[4] = -(cVar12 == auVar35[4]);
      auVar36[5] = -(cVar13 == auVar35[5]);
      auVar36[6] = -(cVar14 == auVar35[6]);
      auVar36[7] = -(cVar15 == auVar35[7]);
      auVar36[8] = -(cVar16 == auVar35[0]);
      auVar36[9] = -(cVar17 == auVar35[1]);
      auVar36[10] = -(cVar18 == auVar35[2]);
      auVar36[0xb] = -(cVar19 == auVar35[3]);
      auVar36[0xc] = -(cVar20 == auVar35[4]);
      auVar36[0xd] = -(cVar21 == auVar35[5]);
      auVar36[0xe] = -(cVar22 == auVar35[6]);
      auVar36[0xf] = -(cVar23 == auVar35[7]);
      uVar24 = (ushort)(SUB161(auVar36 >> 7,0) & 1) | (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar36 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar36 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar36 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar36 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar36 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar36 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar36 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar36 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar36 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar36 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar36 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar36 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar36 >> 0x77,0) & 1) << 0xe | (ushort)(auVar36[0xf] >> 7) << 0xf;
      uVar33 = (uint)uVar24;
      while (uVar24 != 0) {
        uVar3 = 0;
        if (uVar33 != 0) {
          for (; (uVar33 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
          }
        }
        uVar27 = uVar3 + uVar28 & uVar26;
        if (param_3 == *(size_t *)(lVar2 + -8 + uVar27 * -0x18)) {
          iVar25 = memcmp(param_2,*(void **)(lVar2 + uVar27 * -0x18 + -0x10),param_3);
          if (iVar25 == 0) {
            return CONCAT71((int7)(CONCAT44(extraout_var,iVar25) >> 8),1);
          }
        }
        uVar24 = (ushort)(uVar33 - 1) & (ushort)uVar33;
        uVar33 = CONCAT22((short)(uVar33 - 1 >> 0x10),uVar24);
      }
      auVar37[0] = -(cVar8 == (char)iVar4);
      auVar37[1] = -(cVar9 == (char)((uint)iVar4 >> 8));
      auVar37[2] = -(cVar10 == (char)((uint)iVar4 >> 0x10));
      auVar37[3] = -(cVar11 == (char)((uint)iVar4 >> 0x18));
      auVar37[4] = -(cVar12 == (char)iVar5);
      auVar37[5] = -(cVar13 == (char)((uint)iVar5 >> 8));
      auVar37[6] = -(cVar14 == (char)((uint)iVar5 >> 0x10));
      auVar37[7] = -(cVar15 == (char)((uint)iVar5 >> 0x18));
      auVar37[8] = -(cVar16 == (char)iVar6);
      auVar37[9] = -(cVar17 == (char)((uint)iVar6 >> 8));
      auVar37[10] = -(cVar18 == (char)((uint)iVar6 >> 0x10));
      auVar37[0xb] = -(cVar19 == (char)((uint)iVar6 >> 0x18));
      auVar37[0xc] = -(cVar20 == (char)iVar7);
      auVar37[0xd] = -(cVar21 == (char)((uint)iVar7 >> 8));
      auVar37[0xe] = -(cVar22 == (char)((uint)iVar7 >> 0x10));
      auVar37[0xf] = -(cVar23 == (char)((uint)iVar7 >> 0x18));
      if ((((((((((((((((SUB161(auVar37 >> 7,0) & 1) != 0 || (SUB161(auVar37 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar37 >> 0x17,0) & 1) != 0) || (SUB161(auVar37 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar37 >> 0x27,0) & 1) != 0) || (SUB161(auVar37 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar37 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar37 >> 0x3f,0) & 1) != 0) || (SUB161(auVar37 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar37 >> 0x4f,0) & 1) != 0) || (SUB161(auVar37 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar37 >> 0x5f,0) & 1) != 0) || (SUB161(auVar37 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar37 >> 0x6f,0) & 1) != 0) || (SUB161(auVar37 >> 0x77,0) & 1) != 0) ||
          auVar37[0xf] < '\0') break;
      uVar28 = uVar28 + lVar32 + 0x10;
      lVar32 = lVar32 + 0x10;
    }
  }
  return 0;
}


