// FUN_1402c7bdb @ 1402c7bdb size=1256

void FUN_1402c7bdb(undefined8 *param_1,longlong *param_2,char *param_3,byte param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  char cVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  longlong *plVar12;
  undefined1 uVar13;
  char cVar14;
  ushort uVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined1 (*pauVar19) [16];
  undefined8 *unaff_RBX;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  longlong *unaff_R12;
  byte bVar23;
  uint uVar24;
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
  char local_150;
  char cStack_14f;
  undefined2 uStack_14e;
  undefined4 uStack_14c;
  longlong *plStack_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  longlong local_120;
  longlong local_118;
  ulonglong local_110;
  undefined1 (*local_108) [16];
  longlong *local_100;
  longlong local_f8;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  longlong local_e8;
  longlong lStack_e0;
  char local_d8;
  undefined1 uStack_d7;
  undefined6 uStack_d6;
  undefined8 *puStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  char local_a8;
  char cStack_a7;
  undefined6 uStack_a6;
  undefined8 *puStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  
  cStack_a7 = *param_2 != 0;
  if ((param_4 & cStack_a7) == 0) {
    cVar14 = *param_3;
    if (cVar14 != '\0') {
      if (cVar14 == '\x01') {
        cStack_a7 = param_3[1];
      }
      else {
        unaff_RBX = (undefined8 *)FUN_14003948f();
        puVar17 = *(undefined8 **)(param_3 + 8);
        cStack_a7 = (**(code **)*puVar17)(&local_150,puVar17 + 3,puVar17[1],puVar17[2]);
        *(undefined4 *)(unaff_RBX + 2) = local_140;
        *(undefined4 *)((longlong)unaff_RBX + 0x14) = uStack_13c;
        *(undefined4 *)(unaff_RBX + 3) = uStack_138;
        *(undefined4 *)((longlong)unaff_RBX + 0x1c) = uStack_134;
        *unaff_RBX = CONCAT44(uStack_14c,CONCAT22(uStack_14e,CONCAT11(cStack_14f,local_150)));
        unaff_RBX[1] = plStack_148;
      }
    }
    local_a8 = cVar14;
    puStack_a0 = unaff_RBX;
    (*(code *)**(undefined8 **)(param_3 + 0x10))
              (&local_98,param_3 + 0x28,*(undefined8 *)(param_3 + 0x18),
               *(undefined8 *)(param_3 + 0x20));
    param_1[4] = local_88;
    param_1[5] = uStack_80;
    param_1[2] = local_98;
    param_1[3] = uStack_90;
    *param_1 = CONCAT62(uStack_a6,CONCAT11(cStack_a7,local_a8));
    param_1[1] = puStack_a0;
    param_1[6] = 0;
    return;
  }
  cVar14 = FUN_140193de0(&local_150,*param_2 + 0x10);
  plVar12 = plStack_148;
  uVar13 = (undefined1)local_140;
  if (CONCAT22(uStack_14e,CONCAT11(cStack_14f,local_150)) == 1) {
    local_f8 = (longlong)plStack_148;
    uStack_f0 = (undefined1)local_140;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_f8,&PTR_LAB_140549448,
                  &PTR_s____cargo_registry_src_index_crat_14054a5c0);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  cVar4 = *param_3;
  local_100 = param_2;
  if (cVar4 != '\0') {
    if (cVar4 == '\x02') {
      param_2 = (longlong *)FUN_14003948f();
      puVar17 = *(undefined8 **)(param_3 + 8);
      unaff_R12 = &local_f8;
      cVar14 = (**(code **)*puVar17)(unaff_R12,puVar17 + 3,puVar17[1],puVar17[2]);
      param_2[2] = local_e8;
      param_2[3] = lStack_e0;
      *param_2 = local_f8;
      param_2[1] = CONCAT71(uStack_ef,uStack_f0);
    }
    else {
      cVar14 = param_3[1];
    }
  }
  local_150 = cVar4;
  cStack_14f = cVar14;
  plStack_148 = param_2;
  (*(code *)**(undefined8 **)(param_3 + 0x10))
            (&local_140,param_3 + 0x28,*(undefined8 *)(param_3 + 0x18),
             *(undefined8 *)(param_3 + 0x20));
  uVar16 = FUN_1402c55fb(*(undefined8 *)((longlong)plVar12 + 0x38),
                         *(undefined8 *)((longlong)plVar12 + 0x40),&local_150);
  if (*(longlong *)((longlong)plVar12 + 0x28) == 0) {
    FUN_14047a23b((longlong)plVar12 + 0x18,(longlong)plVar12 + 0x38);
  }
  pauVar19 = *(undefined1 (**) [16])((longlong)plVar12 + 0x18);
  uVar22 = *(ulonglong *)((longlong)plVar12 + 0x20);
  bVar23 = (byte)(uVar16 >> 0x38);
  bVar25 = bVar23 >> 1;
  auVar26 = ZEXT216(CONCAT11(bVar25,bVar25));
  auVar26 = pshuflw(auVar26,auVar26,0);
  uVar18 = CONCAT44(uStack_134,uStack_138);
  uVar11 = CONCAT44(uStack_12c,local_130);
  lVar21 = 0;
  iVar7 = -(uint)(CONCAT13(unaff_XMM7_Bd,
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
  lVar20 = 0;
  do {
    uVar16 = uVar16 & uVar22;
    auVar3 = *(undefined1 (*) [16])(*pauVar19 + uVar16);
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
    uVar15 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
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
    puVar17 = (undefined8 *)(ulonglong)uVar15;
    if (uVar15 != 0) {
      local_120 = lVar21;
      local_118 = lVar20;
      local_110 = uVar22;
      local_108 = pauVar19;
      do {
        uVar5 = 0;
        uVar24 = (uint)puVar17;
        if (uVar24 != 0) {
          for (; (uVar24 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
        lVar21 = *(longlong *)((longlong)plVar12 + 0x18);
        lVar20 = (uVar5 + uVar16 & local_110) * -0x30;
        cVar14 = FUN_14002ebaf(&local_150,lVar21 + lVar20 + -0x30);
        if ((cVar14 != '\0') &&
           (lVar21 = lVar21 + lVar20,
           cVar14 = FUN_14002e811(uVar18,uVar11,*(undefined8 *)(lVar21 + -0x18),
                                  *(undefined8 *)(lVar21 + -0x10)), cVar14 != '\0')) {
          FUN_14002a189(local_150,plStack_148);
          (**(code **)(CONCAT44(uStack_13c,local_140) + 0x20))
                    (CONCAT44(uStack_124,uStack_128),uVar18,uVar11);
          *(undefined1 *)param_1 = 0xff;
          goto LAB_1402c802a;
        }
        uVar15 = (ushort)(uVar24 - 1) & (ushort)puVar17;
        puVar17 = (undefined8 *)(ulonglong)CONCAT22((short)(uVar24 - 1 >> 0x10),uVar15);
        lVar21 = local_120;
        pauVar19 = local_108;
        uVar22 = local_110;
        lVar20 = local_118;
      } while (uVar15 != 0);
    }
    if (lVar21 == 1) goto LAB_1402c7eb8;
    uVar15 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
    if (uVar15 == 0) {
      lVar21 = 0;
    }
    else {
      uVar5 = 0;
      if (uVar15 != 0) {
        for (; (uVar15 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
      unaff_R12 = (longlong *)(uVar5 + uVar16 & uVar22);
LAB_1402c7eb8:
      auVar28[0] = -(auVar3[0] == (char)iVar7);
      auVar28[1] = -(auVar3[1] == (char)((uint)iVar7 >> 8));
      auVar28[2] = -(auVar3[2] == (char)((uint)iVar7 >> 0x10));
      auVar28[3] = -(auVar3[3] == (char)((uint)iVar7 >> 0x18));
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
      if ((((((((((((((((SUB161(auVar28 >> 7,0) & 1) != 0 || (SUB161(auVar28 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar28 >> 0x17,0) & 1) != 0) || (SUB161(auVar28 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar28 >> 0x27,0) & 1) != 0) || (SUB161(auVar28 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar28 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar28 >> 0x3f,0) & 1) != 0) || (SUB161(auVar28 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar28 >> 0x4f,0) & 1) != 0) || (SUB161(auVar28 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar28 >> 0x5f,0) & 1) != 0) || (SUB161(auVar28 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar28 >> 0x6f,0) & 1) != 0) || (SUB161(auVar28 >> 0x77,0) & 1) != 0) ||
          auVar28[0xf] < '\0') {
        if (-1 < (char)(*pauVar19)[(longlong)unaff_R12]) {
          auVar26 = *pauVar19;
          uVar15 = (ushort)(SUB161(auVar26 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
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
          uVar5 = 0;
          if (uVar15 != 0) {
            for (; (uVar15 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
            }
          }
          unaff_R12 = (longlong *)(ulonglong)uVar5;
        }
        uVar16 = *(ulonglong *)((longlong)plVar12 + 0x18);
        *(longlong *)((longlong)plVar12 + 0x28) =
             *(longlong *)((longlong)plVar12 + 0x28) -
             (ulonglong)(*(byte *)(uVar16 + (longlong)unaff_R12) & 1);
        uVar22 = *(ulonglong *)((longlong)plVar12 + 0x20);
        bVar23 = bVar23 >> 1;
        *(byte *)(uVar16 + (longlong)unaff_R12) = bVar23;
        *(byte *)(uVar16 + 0x10 + ((ulonglong)(unaff_R12 + -2) & uVar22)) = bVar23;
        *(longlong *)((longlong)plVar12 + 0x30) = *(longlong *)((longlong)plVar12 + 0x30) + 1;
        lVar21 = (longlong)unaff_R12 * -0x30;
        puVar1 = (undefined4 *)((uVar16 - 0x10) + lVar21);
        *puVar1 = local_130;
        puVar1[1] = uStack_12c;
        puVar1[2] = uStack_128;
        puVar1[3] = uStack_124;
        puVar1 = (undefined4 *)((uVar16 - 0x20) + lVar21);
        *puVar1 = local_140;
        puVar1[1] = uStack_13c;
        puVar1[2] = uStack_138;
        puVar1[3] = uStack_134;
        puVar2 = (undefined8 *)((uVar16 - 0x30) + lVar21);
        *puVar2 = CONCAT44(uStack_14c,CONCAT22(uStack_14e,CONCAT11(cStack_14f,local_150)));
        puVar2[1] = plStack_148;
        local_d8 = *param_3;
        if (local_d8 != '\0') {
          if (local_d8 == '\x02') {
            puVar17 = (undefined8 *)FUN_14003948f();
            puVar2 = *(undefined8 **)(param_3 + 8);
            uVar16 = (**(code **)*puVar2)(&local_150,puVar2 + 3,puVar2[1],puVar2[2]);
            *(undefined4 *)(puVar17 + 2) = local_140;
            *(undefined4 *)((longlong)puVar17 + 0x14) = uStack_13c;
            *(undefined4 *)(puVar17 + 3) = uStack_138;
            *(undefined4 *)((longlong)puVar17 + 0x1c) = uStack_134;
            *puVar17 = CONCAT44(uStack_14c,CONCAT22(uStack_14e,CONCAT11(cStack_14f,local_150)));
            puVar17[1] = plStack_148;
          }
          else {
            uVar16 = (ulonglong)(byte)param_3[1];
          }
        }
        uStack_d7 = (undefined1)uVar16;
        puStack_d0 = puVar17;
        (*(code *)**(undefined8 **)(param_3 + 0x10))
                  (&local_c8,param_3 + 0x28,*(undefined8 *)(param_3 + 0x18),
                   *(undefined8 *)(param_3 + 0x20));
        uVar18 = FUN_1402c4e43(local_100);
        *param_1 = CONCAT62(uStack_d6,CONCAT11(uStack_d7,local_d8));
        param_1[1] = puStack_d0;
        param_1[2] = local_c8;
        param_1[3] = uStack_c0;
        param_1[4] = local_b8;
        param_1[5] = uStack_b0;
        param_1[6] = uVar18;
LAB_1402c802a:
        FUN_1400246e3(plVar12,uVar13);
        return;
      }
      lVar21 = 1;
    }
    uVar16 = uVar16 + lVar20 + 0x10;
    lVar20 = lVar20 + 0x10;
  } while( true );
}


