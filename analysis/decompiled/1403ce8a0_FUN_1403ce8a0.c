// FUN_1403ce8a0 @ 1403ce8a0 size=784

void FUN_1403ce8a0(undefined2 *param_1,undefined8 param_2,undefined8 param_3,void *param_4,
                  size_t param_5,longlong param_6)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  code *pcVar6;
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
  ushort uVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  char *pcVar30;
  ulonglong uVar31;
  longlong lVar32;
  undefined8 uVar33;
  bool bVar34;
  byte bVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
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
  undefined1 auVar38 [16];
  longlong local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  longlong local_f8;
  longlong local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  int local_d0 [2];
  ulonglong local_c8;
  uint local_84;
  uint local_80;
  
  bVar34 = false;
  if ((param_5 != 0) &&
     (pcVar30 = (char *)((longlong)param_4 + (param_5 - 1)), pcVar30 != (char *)0x0)) {
    cVar25 = *pcVar30;
    if (((cVar25 == '\\') || (cVar25 == '/')) &&
       (uVar1 = *(ulonglong *)(param_6 + 0x10), uVar1 != 0)) {
      puVar2 = *(undefined8 **)(param_6 + 8);
      if (uVar1 == 1) {
        if (param_5 == puVar2[1]) {
          iVar27 = memcmp(param_4,(void *)*puVar2,param_5);
          bVar34 = iVar27 == 0;
        }
        else {
          bVar34 = false;
        }
      }
      else {
        uVar31 = FUN_140305b66(*(undefined8 *)(param_6 + 0x38),*(undefined8 *)(param_6 + 0x40),
                               param_4,param_5);
        lVar32 = *(longlong *)(param_6 + 0x18);
        uVar3 = *(ulonglong *)(param_6 + 0x20);
        bVar35 = (byte)(uVar31 >> 0x39);
        auVar36 = ZEXT216(CONCAT11(bVar35,bVar35));
        auVar36 = pshuflw(auVar36,auVar36,0);
        local_f8 = 0;
        iVar27 = -(uint)(CONCAT13(unaff_XMM7_Bd,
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
        while( true ) {
          uVar31 = uVar3 & uVar31;
          pcVar30 = (char *)(lVar32 + uVar31);
          cVar25 = *pcVar30;
          cVar10 = pcVar30[1];
          cVar11 = pcVar30[2];
          cVar12 = pcVar30[3];
          cVar13 = pcVar30[4];
          cVar14 = pcVar30[5];
          cVar15 = pcVar30[6];
          cVar16 = pcVar30[7];
          cVar17 = pcVar30[8];
          cVar18 = pcVar30[9];
          cVar19 = pcVar30[10];
          cVar20 = pcVar30[0xb];
          cVar21 = pcVar30[0xc];
          cVar22 = pcVar30[0xd];
          cVar23 = pcVar30[0xe];
          cVar24 = pcVar30[0xf];
          auVar37[0] = -(auVar36[0] == cVar25);
          auVar37[1] = -(auVar36[1] == cVar10);
          auVar37[2] = -(auVar36[2] == cVar11);
          auVar37[3] = -(auVar36[3] == cVar12);
          auVar37[4] = -(auVar36[4] == cVar13);
          auVar37[5] = -(auVar36[5] == cVar14);
          auVar37[6] = -(auVar36[6] == cVar15);
          auVar37[7] = -(auVar36[7] == cVar16);
          auVar37[8] = -(auVar36[0] == cVar17);
          auVar37[9] = -(auVar36[1] == cVar18);
          auVar37[10] = -(auVar36[2] == cVar19);
          auVar37[0xb] = -(auVar36[3] == cVar20);
          auVar37[0xc] = -(auVar36[4] == cVar21);
          auVar37[0xd] = -(auVar36[5] == cVar22);
          auVar37[0xe] = -(auVar36[6] == cVar23);
          auVar37[0xf] = -(auVar36[7] == cVar24);
          uVar26 = (ushort)(SUB161(auVar37 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe |
                   (ushort)(auVar37[0xf] >> 7) << 0xf;
          uVar29 = (uint)uVar26;
          while (uVar26 != 0) {
            uVar5 = 0;
            if (uVar29 != 0) {
              for (; (uVar29 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
              }
            }
            uVar4 = *(ulonglong *)(lVar32 + (uVar5 + uVar31 & uVar3) * -8 + -8);
            if (uVar1 <= uVar4) {
              FUN_14046c139(uVar4,uVar1,&PTR_s____cargo_registry_src_index_crat_1405649c0);
                    /* WARNING: Does not return */
              pcVar6 = (code *)invalidInstructionException();
              (*pcVar6)();
            }
            if ((param_5 == puVar2[uVar4 * 0x14 + 1]) &&
               (iVar28 = memcmp(param_4,(void *)puVar2[uVar4 * 0x14],param_5), iVar28 == 0)) {
              bVar34 = true;
              goto LAB_1403cea4a;
            }
            uVar29 = uVar29 - 1 & uVar29;
            uVar26 = (ushort)uVar29;
          }
          auVar38[0] = -(cVar25 == (char)iVar27);
          auVar38[1] = -(cVar10 == (char)((uint)iVar27 >> 8));
          auVar38[2] = -(cVar11 == (char)((uint)iVar27 >> 0x10));
          auVar38[3] = -(cVar12 == (char)((uint)iVar27 >> 0x18));
          auVar38[4] = -(cVar13 == (char)iVar7);
          auVar38[5] = -(cVar14 == (char)((uint)iVar7 >> 8));
          auVar38[6] = -(cVar15 == (char)((uint)iVar7 >> 0x10));
          auVar38[7] = -(cVar16 == (char)((uint)iVar7 >> 0x18));
          auVar38[8] = -(cVar17 == (char)iVar8);
          auVar38[9] = -(cVar18 == (char)((uint)iVar8 >> 8));
          auVar38[10] = -(cVar19 == (char)((uint)iVar8 >> 0x10));
          auVar38[0xb] = -(cVar20 == (char)((uint)iVar8 >> 0x18));
          auVar38[0xc] = -(cVar21 == (char)iVar9);
          auVar38[0xd] = -(cVar22 == (char)((uint)iVar9 >> 8));
          auVar38[0xe] = -(cVar23 == (char)((uint)iVar9 >> 0x10));
          auVar38[0xf] = -(cVar24 == (char)((uint)iVar9 >> 0x18));
          if ((((((((((((((((SUB161(auVar38 >> 7,0) & 1) != 0 || (SUB161(auVar38 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar38 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar38 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar38 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar38 >> 0x2f,0) & 1) != 0) || (SUB161(auVar38 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar38 >> 0x47,0) & 1) != 0) || (SUB161(auVar38 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar38 >> 0x57,0) & 1) != 0) || (SUB161(auVar38 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar38 >> 0x67,0) & 1) != 0) || (SUB161(auVar38 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar38 >> 0x77,0) & 1) != 0) || auVar38[0xf] < '\0') break;
          uVar31 = uVar31 + local_f8 + 0x10;
          local_f8 = local_f8 + 0x10;
        }
        bVar34 = false;
      }
    }
    else {
      bVar34 = false;
    }
  }
LAB_1403cea4a:
  cVar25 = FUN_14035f090(param_4,param_5);
  if (((cVar25 == '\0') && (uVar33 = param_3, lVar32 = FUN_140367780(param_2,param_3), lVar32 != 0))
     && (FUN_1403688c0(&local_f0,lVar32,uVar33,param_4,param_5), local_f0 != -1)) {
    local_108 = local_e0;
    uStack_100 = uStack_d8;
    local_118 = local_f0;
    uStack_110 = uStack_e8;
  }
  else {
    FUN_140003e60(&local_118,param_4,param_5);
  }
  if (bVar34) {
LAB_1403ceab8:
    uVar33 = 1;
  }
  else {
    FUN_1403689b0(local_d0,uStack_110,local_108);
    if (local_d0[0] == 2) {
      if ((1 < ((uint)local_c8 & 3) - 2) && ((local_c8 & 3) != 0)) {
        (**(code **)(local_c8 + 0x17))(local_c8 - 1);
      }
    }
    else if (((local_84 & 0x10) != 0) && ((local_84 >> 10 & 1) == 0 || (local_80 >> 0x1d & 1) == 0))
    goto LAB_1403ceab8;
    uVar33 = 0;
  }
  lVar32 = FUN_14037a580(param_4,param_5,param_2,param_3,uVar33);
  if (lVar32 == 0) {
    *param_1 = 0xffff;
  }
  else {
    *param_1 = 0;
    *(longlong *)(param_1 + 4) = lVar32;
  }
  FUN_1400011d8(local_118,uStack_110,1,1);
  return;
}


