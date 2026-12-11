// FUN_1400bcd18 @ 1400bcd18 size=363

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1400bcd18(undefined8 param_1)

{
  uint uVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 unaff_RBX;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  ushort uVar8;
  longlong lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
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
  
  FUN_140193de0(&local_48,param_1);
  if (local_48 == 1) {
    local_28 = local_38;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,local_30,&PTR_LAB_14053e8e8,
                  &PTR_s____cargo_registry_src_index_crat_14055f5d0);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar3 = CONCAT17(cStack_39,
                   CONCAT16(cStack_3a,
                            CONCAT15(cStack_3b,
                                     CONCAT14(cStack_3c,
                                              CONCAT13(cStack_3d,
                                                       CONCAT12(cStack_3e,
                                                                CONCAT11(cStack_3f,cStack_40)))))));
  if (*(longlong *)(lVar3 + 0x20) == 0) {
    uVar5 = 0;
  }
  else {
    uVar4 = 0xdfea182ef799a2b2;
    uVar5 = 0;
    lVar6 = 0;
    while( true ) {
      uVar4 = uVar4 & *(ulonglong *)(lVar3 + 0x10);
      auVar10 = *(undefined1 (*) [16])(*(longlong *)(lVar3 + 8) + uVar4);
      auVar12[0] = -(auVar10[0] == DAT_14048d480);
      auVar12[1] = -(auVar10[1] == DAT_14048d480._1_1_);
      auVar12[2] = -(auVar10[2] == DAT_14048d480._2_1_);
      auVar12[3] = -(auVar10[3] == DAT_14048d480._3_1_);
      auVar12[4] = -(auVar10[4] == DAT_14048d480._4_1_);
      auVar12[5] = -(auVar10[5] == DAT_14048d480._5_1_);
      auVar12[6] = -(auVar10[6] == DAT_14048d480._6_1_);
      auVar12[7] = -(auVar10[7] == DAT_14048d480._7_1_);
      auVar12[8] = -(auVar10[8] == DAT_14048d480._8_1_);
      auVar12[9] = -(auVar10[9] == DAT_14048d480._9_1_);
      auVar12[10] = -(auVar10[10] == DAT_14048d480._10_1_);
      auVar12[0xb] = -(auVar10[0xb] == DAT_14048d480._11_1_);
      auVar12[0xc] = -(auVar10[0xc] == DAT_14048d480._12_1_);
      auVar12[0xd] = -(auVar10[0xd] == DAT_14048d480._13_1_);
      auVar12[0xe] = -(auVar10[0xe] == DAT_14048d480._14_1_);
      auVar12[0xf] = -(auVar10[0xf] == DAT_14048d480._15_1_);
      uVar8 = (ushort)(SUB161(auVar12 >> 7,0) & 1) | (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe | (ushort)(auVar12[0xf] >> 7) << 0xf;
      uVar7 = (uint)uVar8;
      while (uVar8 != 0) {
        uVar1 = 0;
        if (uVar7 != 0) {
          for (; (uVar7 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
          }
        }
        lVar9 = *(longlong *)(lVar3 + 8) + (uVar1 + uVar4 & *(ulonglong *)(lVar3 + 0x10)) * -0x20;
        auVar13[0] = -(*(char *)(lVar9 + -0x20) == DAT_14048d590);
        auVar13[1] = -(*(char *)(lVar9 + -0x1f) == DAT_14048d590._1_1_);
        auVar13[2] = -(*(char *)(lVar9 + -0x1e) == DAT_14048d590._2_1_);
        auVar13[3] = -(*(char *)(lVar9 + -0x1d) == DAT_14048d590._3_1_);
        auVar13[4] = -(*(char *)(lVar9 + -0x1c) == DAT_14048d590._4_1_);
        auVar13[5] = -(*(char *)(lVar9 + -0x1b) == DAT_14048d590._5_1_);
        auVar13[6] = -(*(char *)(lVar9 + -0x1a) == DAT_14048d590._6_1_);
        auVar13[7] = -(*(char *)(lVar9 + -0x19) == DAT_14048d590._7_1_);
        auVar13[8] = -(*(char *)(lVar9 + -0x18) == DAT_14048d590._8_1_);
        auVar13[9] = -(*(char *)(lVar9 + -0x17) == DAT_14048d590._9_1_);
        auVar13[10] = -(*(char *)(lVar9 + -0x16) == DAT_14048d590._10_1_);
        auVar13[0xb] = -(*(char *)(lVar9 + -0x15) == DAT_14048d590._11_1_);
        auVar13[0xc] = -(*(char *)(lVar9 + -0x14) == DAT_14048d590._12_1_);
        auVar13[0xd] = -(*(char *)(lVar9 + -0x13) == DAT_14048d590._13_1_);
        auVar13[0xe] = -(*(char *)(lVar9 + -0x12) == DAT_14048d590._14_1_);
        auVar13[0xf] = -(*(char *)(lVar9 + -0x11) == DAT_14048d590._15_1_);
        if ((ushort)((ushort)(SUB161(auVar13 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1 |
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
                     (ushort)(SUB161(auVar13 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar13[0xf] >> 7) << 0xf) == 0xffff) {
          uVar5 = *(undefined8 *)(lVar9 + -0x10);
          (**(code **)(*(longlong *)(lVar9 + -8) + 0x18))(&local_48,uVar5);
          auVar10[0] = -((char)local_48 == -0x4b);
          auVar10[1] = -(local_48._1_1_ == -0x32);
          auVar10[2] = -(local_48._2_1_ == '\x13');
          auVar10[3] = -(local_48._3_1_ == -0x76);
          auVar10[4] = -(cStack_44 == 'w');
          auVar10[5] = -(cStack_43 == '\x7f');
          auVar10[6] = -(cStack_42 == ';');
          auVar10[7] = -(cStack_41 == -0x12);
          auVar10[8] = -(cStack_40 == -0x4e);
          auVar10[9] = -(cStack_3f == -0x5e);
          auVar10[10] = -(cStack_3e == -0x67);
          auVar10[0xb] = -(cStack_3d == -9);
          auVar10[0xc] = -(cStack_3c == '.');
          auVar10[0xd] = -(cStack_3b == '\x18');
          auVar10[0xe] = -(cStack_3a == -0x16);
          auVar10[0xf] = -(cStack_39 == -0x21);
          if ((ushort)((ushort)(SUB161(auVar10 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar10[0xf] >> 7) << 0xf) != 0xffff) {
            FUN_14046c280("the type of the key should be same as the type of the value",0x3b,
                          &PTR_s____cargo_registry_src_index_crat_14055f628);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          goto LAB_1400bce31;
        }
        uVar8 = (ushort)(uVar7 - 1) & (ushort)uVar7;
        uVar7 = CONCAT22((short)(uVar7 - 1 >> 0x10),uVar8);
      }
      auVar11[0] = -(auVar10[0] == -1);
      auVar11[1] = -(auVar10[1] == -1);
      auVar11[2] = -(auVar10[2] == -1);
      auVar11[3] = -(auVar10[3] == -1);
      auVar11[4] = -(auVar10[4] == -1);
      auVar11[5] = -(auVar10[5] == -1);
      auVar11[6] = -(auVar10[6] == -1);
      auVar11[7] = -(auVar10[7] == -1);
      auVar11[8] = -(auVar10[8] == -1);
      auVar11[9] = -(auVar10[9] == -1);
      auVar11[10] = -(auVar10[10] == -1);
      auVar11[0xb] = -(auVar10[0xb] == -1);
      auVar11[0xc] = -(auVar10[0xc] == -1);
      auVar11[0xd] = -(auVar10[0xd] == -1);
      auVar11[0xe] = -(auVar10[0xe] == -1);
      auVar11[0xf] = -(auVar10[0xf] == -1);
      if ((((((((((((((((SUB161(auVar11 >> 7,0) & 1) != 0 || (SUB161(auVar11 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar11 >> 0x17,0) & 1) != 0) || (SUB161(auVar11 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar11 >> 0x27,0) & 1) != 0) || (SUB161(auVar11 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar11 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar11 >> 0x3f,0) & 1) != 0) || (SUB161(auVar11 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar11 >> 0x4f,0) & 1) != 0) || (SUB161(auVar11 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar11 >> 0x5f,0) & 1) != 0) || (SUB161(auVar11 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar11 >> 0x6f,0) & 1) != 0) || (SUB161(auVar11 >> 0x77,0) & 1) != 0) ||
          auVar11[0xf] < '\0') break;
      uVar4 = uVar4 + lVar6 + 0x10;
      lVar6 = lVar6 + 0x10;
    }
  }
LAB_1400bce31:
  FUN_1400246e3(lVar3,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_38) & 0xffffffff);
  return uVar5;
}


