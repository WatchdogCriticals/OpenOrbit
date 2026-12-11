// FUN_1402e1d03 @ 1402e1d03 size=1002

undefined8 * FUN_1402e1d03(longlong *param_1,void *param_2,size_t param_3)

{
  char *pcVar1;
  longlong lVar2;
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
  ulonglong uVar28;
  undefined8 *puVar29;
  longlong *plVar30;
  HANDLE hHeap;
  ulonglong uVar31;
  undefined8 uVar32;
  ulonglong uVar33;
  uint uVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  longlong lVar37;
  byte bVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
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
  undefined1 auVar41 [16];
  undefined1 local_c9;
  longlong local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  longlong local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  
  lVar37 = param_1[2];
  if (*(longlong *)(lVar37 + 0x28) == 0) {
LAB_1402e1f5e:
                    /* WARNING: Could not recover jumptable at 0x0001402e1fa9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar29 = (undefined8 *)
              (**(code **)(param_1[1] + 0x18))
                        ((*(longlong *)(param_1[1] + 0x10) - 1U & 0xfffffffffffffff0) + *param_1 +
                         0x10,param_2,param_3);
    return puVar29;
  }
  local_a0 = *(ulonglong *)(lVar37 + 0x30);
  local_98 = *(ulonglong *)(lVar37 + 0x38);
  local_c0 = local_a0 ^ 0x736f6d6570736575;
  local_b0 = local_98 ^ 0x646f72616e646f6d;
  local_b8 = local_a0 ^ 0x6c7967656e657261;
  local_a8 = local_98 ^ 0x7465646279746573;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  FUN_140030418(&local_c0,param_2,param_3);
  local_c9 = 0xff;
  FUN_140030418(&local_c0,&local_c9,1);
  uVar36 = local_90 << 0x38 | uStack_88;
  uVar27 = local_a8 ^ uVar36;
  uVar35 = local_c0 + local_b0;
  uVar31 = (local_b0 << 0xd | local_b0 >> 0x33) ^ uVar35;
  uVar28 = (uVar27 << 0x10 | uVar27 >> 0x30) ^ local_b8 + uVar27;
  uVar33 = local_b8 + uVar27 + uVar31;
  uVar35 = (uVar35 << 0x20 | uVar35 >> 0x20) + uVar28;
  uVar31 = (uVar31 << 0x11 | uVar31 >> 0x2f) ^ uVar33;
  uVar27 = (uVar28 << 0x15 | uVar28 >> 0x2b) ^ uVar35;
  uVar35 = (uVar35 ^ uVar36) + uVar31;
  uVar33 = ((uVar33 << 0x20 | uVar33 >> 0x20) ^ 0xff) + uVar27;
  uVar28 = (uVar31 << 0xd | uVar31 >> 0x33) ^ uVar35;
  uVar27 = (uVar27 << 0x10 | uVar27 >> 0x30) ^ uVar33;
  uVar33 = uVar33 + uVar28;
  uVar35 = (uVar35 << 0x20 | uVar35 >> 0x20) + uVar27;
  uVar28 = (uVar28 << 0x11 | uVar28 >> 0x2f) ^ uVar33;
  uVar27 = (uVar27 << 0x15 | uVar27 >> 0x2b) ^ uVar35;
  uVar35 = uVar35 + uVar28;
  uVar31 = (uVar33 << 0x20 | uVar33 >> 0x20) + uVar27;
  uVar28 = (uVar28 << 0xd | uVar28 >> 0x33) ^ uVar35;
  uVar27 = (uVar27 << 0x10 | uVar27 >> 0x30) ^ uVar31;
  uVar31 = uVar31 + uVar28;
  uVar33 = (uVar35 << 0x20 | uVar35 >> 0x20) + uVar27;
  uVar28 = (uVar28 << 0x11 | uVar28 >> 0x2f) ^ uVar31;
  uVar27 = (uVar27 << 0x15 | uVar27 >> 0x2b) ^ uVar33;
  uVar31 = (uVar31 << 0x20 | uVar31 >> 0x20) + uVar27;
  uVar28 = (uVar28 << 0xd | uVar28 >> 0x33) ^ uVar33 + uVar28;
  uVar27 = (uVar27 << 0x10 | uVar27 >> 0x30) ^ uVar31;
  uVar31 = uVar31 + uVar28;
  uVar31 = (uVar31 << 0x20 | uVar31 >> 0x20) ^ (uVar28 << 0x11 | uVar28 >> 0x2f) ^
           (uVar27 << 0x15 | uVar27 >> 0x2b) ^ uVar31;
  lVar2 = *(longlong *)(lVar37 + 0x10);
  uVar27 = *(ulonglong *)(lVar37 + 0x18);
  bVar38 = (byte)(uVar31 >> 0x39);
  auVar39 = ZEXT216(CONCAT11(bVar38,bVar38));
  auVar39 = pshuflw(auVar39,auVar39,0);
  lVar37 = 0;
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
  do {
    uVar31 = uVar31 & uVar27;
    pcVar1 = (char *)(lVar2 + uVar31);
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
    auVar40[0] = -(cVar9 == auVar39[0]);
    auVar40[1] = -(cVar10 == auVar39[1]);
    auVar40[2] = -(cVar11 == auVar39[2]);
    auVar40[3] = -(cVar12 == auVar39[3]);
    auVar40[4] = -(cVar13 == auVar39[4]);
    auVar40[5] = -(cVar14 == auVar39[5]);
    auVar40[6] = -(cVar15 == auVar39[6]);
    auVar40[7] = -(cVar16 == auVar39[7]);
    auVar40[8] = -(cVar17 == auVar39[0]);
    auVar40[9] = -(cVar18 == auVar39[1]);
    auVar40[10] = -(cVar19 == auVar39[2]);
    auVar40[0xb] = -(cVar20 == auVar39[3]);
    auVar40[0xc] = -(cVar21 == auVar39[4]);
    auVar40[0xd] = -(cVar22 == auVar39[5]);
    auVar40[0xe] = -(cVar23 == auVar39[6]);
    auVar40[0xf] = -(cVar24 == auVar39[7]);
    uVar25 = (ushort)(SUB161(auVar40 >> 7,0) & 1) | (ushort)(SUB161(auVar40 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar40 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar40 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar40 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar40 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar40 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar40 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar40 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar40 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar40 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar40 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar40 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar40 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar40 >> 0x77,0) & 1) << 0xe | (ushort)(auVar40[0xf] >> 7) << 0xf;
    uVar34 = (uint)uVar25;
    if (uVar25 != 0) {
      local_c8 = lVar37;
      do {
        uVar3 = 0;
        if (uVar34 != 0) {
          for (; (uVar34 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
          }
        }
        lVar37 = (uVar3 + uVar31 & uVar27) * -0x30;
        if (param_3 == *(size_t *)(lVar2 + -0x20 + lVar37)) {
          lVar37 = lVar37 + lVar2;
          iVar26 = memcmp(param_2,*(void **)(lVar37 + -0x28),param_3);
          if (iVar26 == 0) {
            uVar27 = *(ulonglong *)(lVar37 + -8);
            uVar28 = uVar27 * 0x20;
            if (0x7ffffffffffffffc < uVar28 || uVar27 >> 0x3b != 0) {
              uVar32 = 0;
LAB_1402e1fd8:
              FUN_14046a627(uVar32,uVar28);
                    /* WARNING: Does not return */
              pcVar4 = (code *)invalidInstructionException();
              (*pcVar4)();
            }
            uVar32 = *(undefined8 *)(lVar37 + -0x10);
            if (uVar28 == 0) {
              lVar37 = 4;
              uVar31 = 0;
            }
            else {
              lVar37 = FUN_140361f10(0,uVar28);
              uVar31 = uVar27;
              if (lVar37 == 0) {
                uVar32 = 4;
                goto LAB_1402e1fd8;
              }
            }
            if (uVar27 == 0) {
              uVar27 = 0;
            }
            else {
              FUN_140469a10(lVar37,uVar32,uVar28);
            }
            plVar30 = (longlong *)FUN_140361f10(0,0x20);
            if (plVar30 == (longlong *)0x0) {
              uVar32 = 0x20;
            }
            else {
              *plVar30 = lVar37;
              plVar30[1] = lVar37;
              plVar30[2] = uVar31;
              plVar30[3] = uVar27 * 0x20 + lVar37;
              puVar29 = (undefined8 *)FUN_140361f10(0,0x18);
              if (puVar29 != (undefined8 *)0x0) {
                *puVar29 = 0;
                puVar29[1] = plVar30;
                puVar29[2] = &PTR_LAB_14054bee8;
                if (param_3 != 0) {
                  hHeap = GetProcessHeap();
                  HeapFree(hHeap,0,param_2);
                }
                return puVar29;
              }
              uVar32 = 0x18;
            }
            FUN_14046a644(8,uVar32);
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
        }
        uVar25 = (ushort)(uVar34 - 1) & (ushort)uVar34;
        uVar34 = CONCAT22((short)(uVar34 - 1 >> 0x10),uVar25);
        lVar37 = local_c8;
      } while (uVar25 != 0);
    }
    auVar41[0] = -(cVar9 == (char)iVar5);
    auVar41[1] = -(cVar10 == (char)((uint)iVar5 >> 8));
    auVar41[2] = -(cVar11 == (char)((uint)iVar5 >> 0x10));
    auVar41[3] = -(cVar12 == (char)((uint)iVar5 >> 0x18));
    auVar41[4] = -(cVar13 == (char)iVar6);
    auVar41[5] = -(cVar14 == (char)((uint)iVar6 >> 8));
    auVar41[6] = -(cVar15 == (char)((uint)iVar6 >> 0x10));
    auVar41[7] = -(cVar16 == (char)((uint)iVar6 >> 0x18));
    auVar41[8] = -(cVar17 == (char)iVar7);
    auVar41[9] = -(cVar18 == (char)((uint)iVar7 >> 8));
    auVar41[10] = -(cVar19 == (char)((uint)iVar7 >> 0x10));
    auVar41[0xb] = -(cVar20 == (char)((uint)iVar7 >> 0x18));
    auVar41[0xc] = -(cVar21 == (char)iVar8);
    auVar41[0xd] = -(cVar22 == (char)((uint)iVar8 >> 8));
    auVar41[0xe] = -(cVar23 == (char)((uint)iVar8 >> 0x10));
    auVar41[0xf] = -(cVar24 == (char)((uint)iVar8 >> 0x18));
    if ((((((((((((((((SUB161(auVar41 >> 7,0) & 1) != 0 || (SUB161(auVar41 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar41 >> 0x17,0) & 1) != 0) || (SUB161(auVar41 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar41 >> 0x27,0) & 1) != 0) || (SUB161(auVar41 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar41 >> 0x37,0) & 1) != 0) || (SUB161(auVar41 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar41 >> 0x47,0) & 1) != 0) || (SUB161(auVar41 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar41 >> 0x57,0) & 1) != 0) || (SUB161(auVar41 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar41 >> 0x67,0) & 1) != 0) || (SUB161(auVar41 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar41 >> 0x77,0) & 1) != 0) || auVar41[0xf] < '\0') goto LAB_1402e1f5e;
    uVar31 = uVar31 + lVar37 + 0x10;
    lVar37 = lVar37 + 0x10;
  } while( true );
}


