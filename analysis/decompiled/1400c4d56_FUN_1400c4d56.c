// FUN_1400c4d56 @ 1400c4d56 size=377

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1400c4d56(longlong param_1)

{
  undefined8 uVar1;
  uint uVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  ushort uVar9;
  longlong lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined4 local_48;
  char cStack_44;
  char cStack_43;
  char cStack_42;
  char cStack_41;
  char cStack_40;
  char cStack_3f;
  char cStack_3e;
  char cStack_3d;
  char cStack_3c;
  char cStack_3b;
  char cStack_3a;
  char cStack_39;
  undefined1 local_38;
  undefined1 local_30 [8];
  undefined1 local_28;
  
  FUN_140193de0(&local_48,param_1 + 0x10);
  if (local_48 == 1) {
    local_28 = local_38;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,local_30,&PTR_LAB_14053e8e8,
                  &PTR_s____cargo_registry_src_index_crat_14055f5d0);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  lVar4 = CONCAT17(cStack_39,
                   CONCAT16(cStack_3a,
                            CONCAT15(cStack_3b,
                                     CONCAT14(cStack_3c,
                                              CONCAT13(cStack_3d,
                                                       CONCAT12(cStack_3e,
                                                                CONCAT11(cStack_3f,cStack_40)))))));
  uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_38);
  if (*(longlong *)(lVar4 + 0x20) != 0) {
    uVar5 = 0xbfc267b47a9dcf3a;
    lVar7 = 0;
    while( true ) {
      uVar5 = uVar5 & *(ulonglong *)(lVar4 + 0x10);
      auVar11 = *(undefined1 (*) [16])(*(longlong *)(lVar4 + 8) + uVar5);
      auVar13[0] = -(auVar11[0] == DAT_14048d5a0);
      auVar13[1] = -(auVar11[1] == DAT_14048d5a0._1_1_);
      auVar13[2] = -(auVar11[2] == DAT_14048d5a0._2_1_);
      auVar13[3] = -(auVar11[3] == DAT_14048d5a0._3_1_);
      auVar13[4] = -(auVar11[4] == DAT_14048d5a0._4_1_);
      auVar13[5] = -(auVar11[5] == DAT_14048d5a0._5_1_);
      auVar13[6] = -(auVar11[6] == DAT_14048d5a0._6_1_);
      auVar13[7] = -(auVar11[7] == DAT_14048d5a0._7_1_);
      auVar13[8] = -(auVar11[8] == DAT_14048d5a0._8_1_);
      auVar13[9] = -(auVar11[9] == DAT_14048d5a0._9_1_);
      auVar13[10] = -(auVar11[10] == DAT_14048d5a0._10_1_);
      auVar13[0xb] = -(auVar11[0xb] == DAT_14048d5a0._11_1_);
      auVar13[0xc] = -(auVar11[0xc] == DAT_14048d5a0._12_1_);
      auVar13[0xd] = -(auVar11[0xd] == DAT_14048d5a0._13_1_);
      auVar13[0xe] = -(auVar11[0xe] == DAT_14048d5a0._14_1_);
      auVar13[0xf] = -(auVar11[0xf] == DAT_14048d5a0._15_1_);
      uVar9 = (ushort)(SUB161(auVar13 >> 7,0) & 1) | (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar13 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar13 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar13 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar13 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar13 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar13 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar13 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar13 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar13 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar13 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar13 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar13 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar13 >> 0x77,0) & 1) << 0xe | (ushort)(auVar13[0xf] >> 7) << 0xf;
      uVar8 = (uint)uVar9;
      while (uVar9 != 0) {
        uVar2 = 0;
        if (uVar8 != 0) {
          for (; (uVar8 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
          }
        }
        lVar10 = *(longlong *)(lVar4 + 8) + (uVar2 + uVar5 & *(ulonglong *)(lVar4 + 0x10)) * -0x20;
        auVar14[0] = -(*(char *)(lVar10 + -0x20) == DAT_14048d5b0);
        auVar14[1] = -(*(char *)(lVar10 + -0x1f) == DAT_14048d5b0._1_1_);
        auVar14[2] = -(*(char *)(lVar10 + -0x1e) == DAT_14048d5b0._2_1_);
        auVar14[3] = -(*(char *)(lVar10 + -0x1d) == DAT_14048d5b0._3_1_);
        auVar14[4] = -(*(char *)(lVar10 + -0x1c) == DAT_14048d5b0._4_1_);
        auVar14[5] = -(*(char *)(lVar10 + -0x1b) == DAT_14048d5b0._5_1_);
        auVar14[6] = -(*(char *)(lVar10 + -0x1a) == DAT_14048d5b0._6_1_);
        auVar14[7] = -(*(char *)(lVar10 + -0x19) == DAT_14048d5b0._7_1_);
        auVar14[8] = -(*(char *)(lVar10 + -0x18) == DAT_14048d5b0._8_1_);
        auVar14[9] = -(*(char *)(lVar10 + -0x17) == DAT_14048d5b0._9_1_);
        auVar14[10] = -(*(char *)(lVar10 + -0x16) == DAT_14048d5b0._10_1_);
        auVar14[0xb] = -(*(char *)(lVar10 + -0x15) == DAT_14048d5b0._11_1_);
        auVar14[0xc] = -(*(char *)(lVar10 + -0x14) == DAT_14048d5b0._12_1_);
        auVar14[0xd] = -(*(char *)(lVar10 + -0x13) == DAT_14048d5b0._13_1_);
        auVar14[0xe] = -(*(char *)(lVar10 + -0x12) == DAT_14048d5b0._14_1_);
        auVar14[0xf] = -(*(char *)(lVar10 + -0x11) == DAT_14048d5b0._15_1_);
        if ((ushort)((ushort)(SUB161(auVar14 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar14 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar14 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar14 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar14 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar14 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar14 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar14 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar14 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar14 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar14 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar14[0xf] >> 7) << 0xf) == 0xffff) {
          uVar1 = *(undefined8 *)(lVar10 + -0x10);
          (**(code **)(*(longlong *)(lVar10 + -8) + 0x18))(&local_48,uVar1);
          auVar11[0] = -((char)local_48 == -0x2e);
          auVar11[1] = -(local_48._1_1_ == -0x65);
          auVar11[2] = -(local_48._2_1_ == 'Q');
          auVar11[3] = -(local_48._3_1_ == -0x18);
          auVar11[4] = -(cStack_44 == -0x27);
          auVar11[5] = -(cStack_43 == -0x7d);
          auVar11[6] = -(cStack_42 == '\x13');
          auVar11[7] = -(cStack_41 == -0x47);
          auVar11[8] = -(cStack_40 == ':');
          auVar11[9] = -(cStack_3f == -0x31);
          auVar11[10] = -(cStack_3e == -99);
          auVar11[0xb] = -(cStack_3d == 'z');
          auVar11[0xc] = -(cStack_3c == -0x4c);
          auVar11[0xd] = -(cStack_3b == 'g');
          auVar11[0xe] = -(cStack_3a == -0x3e);
          auVar11[0xf] = -(cStack_39 == -0x41);
          if ((ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar11[0xf] >> 7) << 0xf) != 0xffff) {
            FUN_14046c280("the type of the key should be same as the type of the value",0x3b,
                          &PTR_s____cargo_registry_src_index_crat_14055f628);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          FUN_1400246e3(lVar4,uVar6 & 0xffffffff);
          return uVar1;
        }
        uVar9 = (ushort)(uVar8 - 1) & (ushort)uVar8;
        uVar8 = CONCAT22((short)(uVar8 - 1 >> 0x10),uVar9);
      }
      auVar12[0] = -(auVar11[0] == -1);
      auVar12[1] = -(auVar11[1] == -1);
      auVar12[2] = -(auVar11[2] == -1);
      auVar12[3] = -(auVar11[3] == -1);
      auVar12[4] = -(auVar11[4] == -1);
      auVar12[5] = -(auVar11[5] == -1);
      auVar12[6] = -(auVar11[6] == -1);
      auVar12[7] = -(auVar11[7] == -1);
      auVar12[8] = -(auVar11[8] == -1);
      auVar12[9] = -(auVar11[9] == -1);
      auVar12[10] = -(auVar11[10] == -1);
      auVar12[0xb] = -(auVar11[0xb] == -1);
      auVar12[0xc] = -(auVar11[0xc] == -1);
      auVar12[0xd] = -(auVar11[0xd] == -1);
      auVar12[0xe] = -(auVar11[0xe] == -1);
      auVar12[0xf] = -(auVar11[0xf] == -1);
      if ((((((((((((((((SUB161(auVar12 >> 7,0) & 1) != 0 || (SUB161(auVar12 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar12 >> 0x17,0) & 1) != 0) || (SUB161(auVar12 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar12 >> 0x27,0) & 1) != 0) || (SUB161(auVar12 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar12 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar12 >> 0x3f,0) & 1) != 0) || (SUB161(auVar12 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar12 >> 0x4f,0) & 1) != 0) || (SUB161(auVar12 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar12 >> 0x5f,0) & 1) != 0) || (SUB161(auVar12 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar12 >> 0x6f,0) & 1) != 0) || (SUB161(auVar12 >> 0x77,0) & 1) != 0) ||
          auVar12[0xf] < '\0') break;
      uVar5 = uVar5 + lVar7 + 0x10;
      lVar7 = lVar7 + 0x10;
    }
  }
  FUN_1400246e3(lVar4,uVar6 & 0xffffffff);
  FUN_140474576();
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


