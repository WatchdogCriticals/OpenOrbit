// FUN_1403bc4d6 @ 1403bc4d6 size=738

void FUN_1403bc4d6(longlong param_1,void *param_2,size_t param_3)

{
  char *pcVar1;
  longlong lVar2;
  uint uVar3;
  code *pcVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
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
  char cVar25;
  size_t sVar26;
  ulonglong uVar27;
  ushort uVar28;
  int iVar29;
  ulonglong uVar30;
  longlong lVar31;
  longlong lVar32;
  ulonglong uVar33;
  undefined8 uVar34;
  undefined1 uVar35;
  ulonglong uVar36;
  uint uVar37;
  byte bVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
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
  undefined1 auVar42 [16];
  longlong local_b8;
  size_t sStack_b0;
  ulonglong local_a8;
  size_t sStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong local_88;
  undefined1 local_80;
  
  FUN_140193de0(&local_b8,param_1 + 0x90);
  uVar27 = local_a8;
  sVar26 = sStack_b0;
  if ((int)local_b8 == 1) {
    local_88 = sStack_b0;
    local_80 = (undefined1)local_a8;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_88,&PTR_LAB_1405601e0,
                  &PTR_s____cargo_registry_src_index_crat_1405607c0);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  uVar30 = FUN_140269032(*(undefined8 *)(sStack_b0 + 0x28),*(undefined8 *)(sStack_b0 + 0x30),param_2
                         ,param_3);
  lVar31 = *(longlong *)(sVar26 + 8);
  uVar33 = *(ulonglong *)(sVar26 + 0x10);
  bVar38 = (byte)(uVar30 >> 0x39);
  auVar39 = ZEXT216(CONCAT11(bVar38,bVar38));
  auVar39 = pshuflw(auVar39,auVar39,0);
  lVar32 = 0;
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
  do {
    uVar30 = uVar30 & uVar33;
    pcVar1 = (char *)(lVar31 + uVar30);
    cVar10 = *pcVar1;
    cVar11 = pcVar1[1];
    cVar12 = pcVar1[2];
    cVar13 = pcVar1[3];
    cVar14 = pcVar1[4];
    cVar15 = pcVar1[5];
    cVar16 = pcVar1[6];
    cVar17 = pcVar1[7];
    cVar18 = pcVar1[8];
    cVar19 = pcVar1[9];
    cVar20 = pcVar1[10];
    cVar21 = pcVar1[0xb];
    cVar22 = pcVar1[0xc];
    cVar23 = pcVar1[0xd];
    cVar24 = pcVar1[0xe];
    cVar25 = pcVar1[0xf];
    auVar40[0] = -(cVar10 == auVar39[0]);
    auVar40[1] = -(cVar11 == auVar39[1]);
    auVar40[2] = -(cVar12 == auVar39[2]);
    auVar40[3] = -(cVar13 == auVar39[3]);
    auVar40[4] = -(cVar14 == auVar39[4]);
    auVar40[5] = -(cVar15 == auVar39[5]);
    auVar40[6] = -(cVar16 == auVar39[6]);
    auVar40[7] = -(cVar17 == auVar39[7]);
    auVar40[8] = -(cVar18 == auVar39[0]);
    auVar40[9] = -(cVar19 == auVar39[1]);
    auVar40[10] = -(cVar20 == auVar39[2]);
    auVar40[0xb] = -(cVar21 == auVar39[3]);
    auVar40[0xc] = -(cVar22 == auVar39[4]);
    auVar40[0xd] = -(cVar23 == auVar39[5]);
    auVar40[0xe] = -(cVar24 == auVar39[6]);
    auVar40[0xf] = -(cVar25 == auVar39[7]);
    uVar28 = (ushort)(SUB161(auVar40 >> 7,0) & 1) | (ushort)(SUB161(auVar40 >> 0xf,0) & 1) << 1 |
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
    uVar37 = (uint)uVar28;
    if (uVar28 != 0) {
LAB_1403bc59b:
      uVar3 = 0;
      if (uVar37 != 0) {
        for (; (uVar37 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
        }
      }
      uVar36 = uVar3 + uVar30 & uVar33;
      if (param_3 != *(size_t *)(lVar31 + -0x38 + uVar36 * -0x48)) break;
      lVar2 = lVar31 + uVar36 * -0x48;
      iVar29 = memcmp(param_2,*(void **)(lVar2 + -0x40),param_3);
      if (iVar29 != 0) break;
      lVar32 = ((longlong)(uVar36 * 0x48) >> 3) * -0x71c71c71c71c71c7;
      uVar33 = lVar32 - 0x10U & uVar33;
      pcVar1 = (char *)(lVar31 + uVar33);
      auVar39[0] = -(*pcVar1 == -1);
      auVar39[1] = -(pcVar1[1] == -1);
      auVar39[2] = -(pcVar1[2] == -1);
      auVar39[3] = -(pcVar1[3] == -1);
      auVar39[4] = -(pcVar1[4] == -1);
      auVar39[5] = -(pcVar1[5] == -1);
      auVar39[6] = -(pcVar1[6] == -1);
      auVar39[7] = -(pcVar1[7] == -1);
      auVar39[8] = -(pcVar1[8] == -1);
      auVar39[9] = -(pcVar1[9] == -1);
      auVar39[10] = -(pcVar1[10] == -1);
      auVar39[0xb] = -(pcVar1[0xb] == -1);
      auVar39[0xc] = -(pcVar1[0xc] == -1);
      auVar39[0xd] = -(pcVar1[0xd] == -1);
      auVar39[0xe] = -(pcVar1[0xe] == -1);
      auVar39[0xf] = -(pcVar1[0xf] == -1);
      uVar5 = (ushort)(SUB161(auVar39 >> 7,0) & 1) | (ushort)(SUB161(auVar39 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar39 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar39 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar39 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar39 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar39 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar39 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar39 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar39 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar39 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar39 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar39 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar39 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar39 >> 0x77,0) & 1) << 0xe | (ushort)(auVar39[0xf] >> 7) << 0xf;
      pcVar1 = (char *)(lVar31 + lVar32);
      auVar41[0] = -(*pcVar1 == -1);
      auVar41[1] = -(pcVar1[1] == -1);
      auVar41[2] = -(pcVar1[2] == -1);
      auVar41[3] = -(pcVar1[3] == -1);
      auVar41[4] = -(pcVar1[4] == -1);
      auVar41[5] = -(pcVar1[5] == -1);
      auVar41[6] = -(pcVar1[6] == -1);
      auVar41[7] = -(pcVar1[7] == -1);
      auVar41[8] = -(pcVar1[8] == -1);
      auVar41[9] = -(pcVar1[9] == -1);
      auVar41[10] = -(pcVar1[10] == -1);
      auVar41[0xb] = -(pcVar1[0xb] == -1);
      auVar41[0xc] = -(pcVar1[0xc] == -1);
      auVar41[0xd] = -(pcVar1[0xd] == -1);
      auVar41[0xe] = -(pcVar1[0xe] == -1);
      auVar41[0xf] = -(pcVar1[0xf] == -1);
      uVar28 = 0xf;
      if (uVar5 != 0) {
        for (; uVar5 >> uVar28 == 0; uVar28 = uVar28 - 1) {
        }
      }
      uVar37 = (ushort)((ushort)(SUB161(auVar41 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar41 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar41 >> 0x17,0) & 1) << 2 |
                        (ushort)(SUB161(auVar41 >> 0x1f,0) & 1) << 3 |
                        (ushort)(SUB161(auVar41 >> 0x27,0) & 1) << 4 |
                        (ushort)(SUB161(auVar41 >> 0x2f,0) & 1) << 5 |
                        (ushort)(SUB161(auVar41 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar41 >> 0x3f,0) & 1) << 7 |
                        (ushort)(SUB161(auVar41 >> 0x47,0) & 1) << 8 |
                        (ushort)(SUB161(auVar41 >> 0x4f,0) & 1) << 9 |
                        (ushort)(SUB161(auVar41 >> 0x57,0) & 1) << 10 |
                        (ushort)(SUB161(auVar41 >> 0x5f,0) & 1) << 0xb |
                        (ushort)(SUB161(auVar41 >> 0x67,0) & 1) << 0xc |
                        (ushort)(SUB161(auVar41 >> 0x6f,0) & 1) << 0xd |
                        (ushort)(SUB161(auVar41 >> 0x77,0) & 1) << 0xe |
                       (ushort)(auVar41[0xf] >> 7) << 0xf) | 0x10000;
      iVar6 = 0;
      if (uVar37 != 0) {
        for (; (uVar37 >> iVar6 & 1) == 0; iVar6 = iVar6 + 1) {
        }
      }
      uVar35 = 0x80;
      if ((ushort)((short)iVar6 + (uVar28 ^ 0xf)) < 0x10) {
        *(longlong *)(sVar26 + 0x18) = *(longlong *)(sVar26 + 0x18) + 1;
        uVar35 = 0xff;
      }
      *(undefined1 *)(lVar31 + lVar32) = uVar35;
      *(undefined1 *)(lVar31 + 0x10 + uVar33) = uVar35;
      *(longlong *)(sVar26 + 0x20) = *(longlong *)(sVar26 + 0x20) + -1;
      if (*(longlong *)(lVar2 + -0x48) != -1) {
        local_98 = *(undefined8 *)(lVar2 + -0x10);
        uStack_90 = *(undefined8 *)(lVar2 + -8);
        local_a8 = *(ulonglong *)(lVar2 + -0x20);
        sStack_a0 = *(undefined8 *)(lVar2 + -0x18);
        local_b8 = *(longlong *)(lVar2 + -0x30);
        sStack_b0 = *(longlong *)(lVar2 + -0x28);
        FUN_1400011d8(*(longlong *)(lVar2 + -0x48),*(undefined8 *)(lVar2 + -0x40),1,1);
        if (local_b8 != 0) {
          FUN_1403b5bf1(&local_b8);
        }
      }
      goto LAB_1403bc6d1;
    }
LAB_1403bc5e2:
    auVar42[0] = -(cVar10 == (char)iVar6);
    auVar42[1] = -(cVar11 == (char)((uint)iVar6 >> 8));
    auVar42[2] = -(cVar12 == (char)((uint)iVar6 >> 0x10));
    auVar42[3] = -(cVar13 == (char)((uint)iVar6 >> 0x18));
    auVar42[4] = -(cVar14 == (char)iVar7);
    auVar42[5] = -(cVar15 == (char)((uint)iVar7 >> 8));
    auVar42[6] = -(cVar16 == (char)((uint)iVar7 >> 0x10));
    auVar42[7] = -(cVar17 == (char)((uint)iVar7 >> 0x18));
    auVar42[8] = -(cVar18 == (char)iVar8);
    auVar42[9] = -(cVar19 == (char)((uint)iVar8 >> 8));
    auVar42[10] = -(cVar20 == (char)((uint)iVar8 >> 0x10));
    auVar42[0xb] = -(cVar21 == (char)((uint)iVar8 >> 0x18));
    auVar42[0xc] = -(cVar22 == (char)iVar9);
    auVar42[0xd] = -(cVar23 == (char)((uint)iVar9 >> 8));
    auVar42[0xe] = -(cVar24 == (char)((uint)iVar9 >> 0x10));
    auVar42[0xf] = -(cVar25 == (char)((uint)iVar9 >> 0x18));
    if ((((((((((((((((SUB161(auVar42 >> 7,0) & 1) != 0 || (SUB161(auVar42 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar42 >> 0x17,0) & 1) != 0) || (SUB161(auVar42 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar42 >> 0x27,0) & 1) != 0) || (SUB161(auVar42 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar42 >> 0x37,0) & 1) != 0) || (SUB161(auVar42 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar42 >> 0x47,0) & 1) != 0) || (SUB161(auVar42 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar42 >> 0x57,0) & 1) != 0) || (SUB161(auVar42 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar42 >> 0x67,0) & 1) != 0) || (SUB161(auVar42 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar42 >> 0x77,0) & 1) != 0) || auVar42[0xf] < '\0') goto LAB_1403bc6d1;
    uVar30 = uVar30 + lVar32 + 0x10;
    lVar32 = lVar32 + 0x10;
  } while( true );
  uVar28 = (ushort)(uVar37 - 1) & (ushort)uVar37;
  uVar37 = CONCAT22((short)(uVar37 - 1 >> 0x10),uVar28);
  if (uVar28 == 0) goto LAB_1403bc5e2;
  goto LAB_1403bc59b;
LAB_1403bc6d1:
  FUN_1400246e3(sVar26,uVar27 & 0xff);
  if ((longlong)param_3 < 0) {
    uVar34 = 0;
LAB_1403bc6e4:
    FUN_14046a627(uVar34,param_3);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if (param_3 == 0) {
    lVar31 = 1;
    sStack_b0 = 0;
  }
  else {
    lVar31 = FUN_140361f10(0,param_3);
    if (lVar31 == 0) {
      uVar34 = 1;
      goto LAB_1403bc6e4;
    }
    FUN_140469a10(lVar31,param_2,param_3);
    sStack_b0 = param_3;
  }
  local_b8 = 4;
  local_a8 = lVar31;
  sStack_a0 = param_3;
  FUN_1403b3d09(param_1);
  return;
}


