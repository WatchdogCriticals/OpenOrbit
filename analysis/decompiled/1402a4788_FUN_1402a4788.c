// FUN_1402a4788 @ 1402a4788 size=537

void FUN_1402a4788(undefined1 *param_1,longlong *param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  switch(param_3) {
  case 6:
    if (*(short *)((longlong)param_2 + 4) == 0x7965 && (int)*param_2 == 0x6b627570) {
      uVar2 = 4;
      goto LAB_1402a4990;
    }
    break;
  case 7:
    if (*(int *)((longlong)param_2 + 3) == 0x73776f64 && (int)*param_2 == 0x646e6977) {
      uVar2 = 7;
      goto LAB_1402a4990;
    }
    break;
  case 8:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x15:
    break;
  case 9:
    if ((char)param_2[1] == 's' && *param_2 == 0x746e696f70646e65) {
      uVar2 = 3;
      goto LAB_1402a4990;
    }
    break;
  case 0xf:
    if (*(longlong *)((longlong)param_2 + 7) == 0x7365646172676e77 && *param_2 == 0x776f44776f6c6c61
       ) {
LAB_1402a48ab:
      uVar2 = 6;
      goto LAB_1402a4990;
    }
    break;
  case 0x10:
    auVar4[0] = -((char)*param_2 == 'a');
    auVar4[1] = -(*(char *)((longlong)param_2 + 1) == 'l');
    auVar4[2] = -(*(char *)((longlong)param_2 + 2) == 'l');
    auVar4[3] = -(*(char *)((longlong)param_2 + 3) == 'o');
    auVar4[4] = -(*(char *)((longlong)param_2 + 4) == 'w');
    auVar4[5] = -(*(char *)((longlong)param_2 + 5) == '-');
    auVar4[6] = -(*(char *)((longlong)param_2 + 6) == 'd');
    auVar4[7] = -(*(char *)((longlong)param_2 + 7) == 'o');
    auVar4[8] = -((char)param_2[1] == 'w');
    auVar4[9] = -(*(char *)((longlong)param_2 + 9) == 'n');
    auVar4[10] = -(*(char *)((longlong)param_2 + 10) == 'g');
    auVar4[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'r');
    auVar4[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'a');
    auVar4[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'd');
    auVar4[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'e');
    auVar4[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 's');
    if ((ushort)((ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe | (ushort)(auVar4[0xf] >> 7) << 0xf)
        == 0xffff) goto LAB_1402a48ab;
    break;
  case 0x14:
    lVar1 = param_2[2];
    auVar9[0] = -((char)lVar1 == 's');
    auVar9[1] = -((char)((ulonglong)lVar1 >> 8) == 'i');
    auVar9[2] = -((char)((ulonglong)lVar1 >> 0x10) == 'o');
    auVar9[3] = -((char)((ulonglong)lVar1 >> 0x18) == 'n');
    auVar9[4] = 0xff;
    auVar9[5] = 0xff;
    auVar9[6] = 0xff;
    auVar9[7] = 0xff;
    auVar9[8] = 0xff;
    auVar9[9] = 0xff;
    auVar9[10] = 0xff;
    auVar9[0xb] = 0xff;
    auVar9[0xc] = 0xff;
    auVar9[0xd] = 0xff;
    auVar9[0xe] = 0xff;
    auVar9[0xf] = 0xff;
    auVar5[0] = -((char)*param_2 == 'r');
    auVar5[1] = -(*(char *)((longlong)param_2 + 1) == 'e');
    auVar5[2] = -(*(char *)((longlong)param_2 + 2) == 'q');
    auVar5[3] = -(*(char *)((longlong)param_2 + 3) == 'u');
    auVar5[4] = -(*(char *)((longlong)param_2 + 4) == 'i');
    auVar5[5] = -(*(char *)((longlong)param_2 + 5) == 'r');
    auVar5[6] = -(*(char *)((longlong)param_2 + 6) == 'e');
    auVar5[7] = -(*(char *)((longlong)param_2 + 7) == 'S');
    auVar5[8] = -((char)param_2[1] == 'i');
    auVar5[9] = -(*(char *)((longlong)param_2 + 9) == 'g');
    auVar5[10] = -(*(char *)((longlong)param_2 + 10) == 'n');
    auVar5[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'e');
    auVar5[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'd');
    auVar5[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'V');
    auVar5[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'e');
    auVar5[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'r');
    goto LAB_1402a48cb;
  case 0x16:
    auVar9[0] = -(*(char *)((longlong)param_2 + 6) == 'e');
    auVar9[1] = -(*(char *)((longlong)param_2 + 7) == '-');
    auVar9[2] = -((char)param_2[1] == 's');
    auVar9[3] = -(*(char *)((longlong)param_2 + 9) == 'i');
    auVar9[4] = -(*(char *)((longlong)param_2 + 10) == 'g');
    auVar9[5] = -(*(char *)((longlong)param_2 + 0xb) == 'n');
    auVar9[6] = -(*(char *)((longlong)param_2 + 0xc) == 'e');
    auVar9[7] = -(*(char *)((longlong)param_2 + 0xd) == 'd');
    auVar9[8] = -(*(char *)((longlong)param_2 + 0xe) == '-');
    auVar9[9] = -(*(char *)((longlong)param_2 + 0xf) == 'v');
    auVar9[10] = -((char)param_2[2] == 'e');
    auVar9[0xb] = -(*(char *)((longlong)param_2 + 0x11) == 'r');
    auVar9[0xc] = -(*(char *)((longlong)param_2 + 0x12) == 's');
    auVar9[0xd] = -(*(char *)((longlong)param_2 + 0x13) == 'i');
    auVar9[0xe] = -(*(char *)((longlong)param_2 + 0x14) == 'o');
    auVar9[0xf] = -(*(char *)((longlong)param_2 + 0x15) == 'n');
    auVar5[0] = -((char)*param_2 == 'r');
    auVar5[1] = -(*(char *)((longlong)param_2 + 1) == 'e');
    auVar5[2] = -(*(char *)((longlong)param_2 + 2) == 'q');
    auVar5[3] = -(*(char *)((longlong)param_2 + 3) == 'u');
    auVar5[4] = -(*(char *)((longlong)param_2 + 4) == 'i');
    auVar5[5] = -(*(char *)((longlong)param_2 + 5) == 'r');
    auVar5[6] = -(*(char *)((longlong)param_2 + 6) == 'e');
    auVar5[7] = -(*(char *)((longlong)param_2 + 7) == '-');
    auVar5[8] = -((char)param_2[1] == 's');
    auVar5[9] = -(*(char *)((longlong)param_2 + 9) == 'i');
    auVar5[10] = -(*(char *)((longlong)param_2 + 10) == 'g');
    auVar5[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'n');
    auVar5[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'e');
    auVar5[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'd');
    auVar5[0xe] = -(*(char *)((longlong)param_2 + 0xe) == '-');
    auVar5[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'v');
LAB_1402a48cb:
    auVar5 = auVar5 & auVar9;
    if ((ushort)((ushort)(SUB161(auVar5 >> 7,0) & 1) | (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar5[0xf] >> 7) << 0xf) == 0xffff) {
      uVar2 = 5;
      goto LAB_1402a4990;
    }
    break;
  default:
    switch(param_3) {
    case 0x1b:
      auVar8[0] = -(*(char *)((longlong)param_2 + 0xb) == 'c');
      auVar8[1] = -(*(char *)((longlong)param_2 + 0xc) == 'e');
      auVar8[2] = -(*(char *)((longlong)param_2 + 0xd) == 'p');
      auVar8[3] = -(*(char *)((longlong)param_2 + 0xe) == 't');
      auVar8[4] = -(*(char *)((longlong)param_2 + 0xf) == 'I');
      auVar8[5] = -((char)param_2[2] == 'n');
      auVar8[6] = -(*(char *)((longlong)param_2 + 0x11) == 'v');
      auVar8[7] = -(*(char *)((longlong)param_2 + 0x12) == 'a');
      auVar8[8] = -(*(char *)((longlong)param_2 + 0x13) == 'l');
      auVar8[9] = -(*(char *)((longlong)param_2 + 0x14) == 'i');
      auVar8[10] = -(*(char *)((longlong)param_2 + 0x15) == 'd');
      auVar8[0xb] = -(*(char *)((longlong)param_2 + 0x16) == 'C');
      auVar8[0xc] = -(*(char *)((longlong)param_2 + 0x17) == 'e');
      auVar8[0xd] = -((char)param_2[3] == 'r');
      auVar8[0xe] = -(*(char *)((longlong)param_2 + 0x19) == 't');
      auVar8[0xf] = -(*(char *)((longlong)param_2 + 0x1a) == 's');
      auVar6[0] = -((char)*param_2 == 'd');
      auVar6[1] = -(*(char *)((longlong)param_2 + 1) == 'a');
      auVar6[2] = -(*(char *)((longlong)param_2 + 2) == 'n');
      auVar6[3] = -(*(char *)((longlong)param_2 + 3) == 'g');
      auVar6[4] = -(*(char *)((longlong)param_2 + 4) == 'e');
      auVar6[5] = -(*(char *)((longlong)param_2 + 5) == 'r');
      auVar6[6] = -(*(char *)((longlong)param_2 + 6) == 'o');
      auVar6[7] = -(*(char *)((longlong)param_2 + 7) == 'u');
      auVar6[8] = -((char)param_2[1] == 's');
      auVar6[9] = -(*(char *)((longlong)param_2 + 9) == 'A');
      auVar6[10] = -(*(char *)((longlong)param_2 + 10) == 'c');
      auVar6[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'c');
      auVar6[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'e');
      auVar6[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'p');
      auVar6[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 't');
      auVar6[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'I');
      goto LAB_1402a4936;
    case 0x1e:
      auVar8[0] = -(*(char *)((longlong)param_2 + 0xe) == 'p');
      auVar8[1] = -(*(char *)((longlong)param_2 + 0xf) == 't');
      auVar8[2] = -((char)param_2[2] == '-');
      auVar8[3] = -(*(char *)((longlong)param_2 + 0x11) == 'i');
      auVar8[4] = -(*(char *)((longlong)param_2 + 0x12) == 'n');
      auVar8[5] = -(*(char *)((longlong)param_2 + 0x13) == 'v');
      auVar8[6] = -(*(char *)((longlong)param_2 + 0x14) == 'a');
      auVar8[7] = -(*(char *)((longlong)param_2 + 0x15) == 'l');
      auVar8[8] = -(*(char *)((longlong)param_2 + 0x16) == 'i');
      auVar8[9] = -(*(char *)((longlong)param_2 + 0x17) == 'd');
      auVar8[10] = -((char)param_2[3] == '-');
      auVar8[0xb] = -(*(char *)((longlong)param_2 + 0x19) == 'c');
      auVar8[0xc] = -(*(char *)((longlong)param_2 + 0x1a) == 'e');
      auVar8[0xd] = -(*(char *)((longlong)param_2 + 0x1b) == 'r');
      auVar8[0xe] = -(*(char *)((longlong)param_2 + 0x1c) == 't');
      auVar8[0xf] = -(*(char *)((longlong)param_2 + 0x1d) == 's');
      auVar6[0] = -((char)*param_2 == 'd');
      auVar6[1] = -(*(char *)((longlong)param_2 + 1) == 'a');
      auVar6[2] = -(*(char *)((longlong)param_2 + 2) == 'n');
      auVar6[3] = -(*(char *)((longlong)param_2 + 3) == 'g');
      auVar6[4] = -(*(char *)((longlong)param_2 + 4) == 'e');
      auVar6[5] = -(*(char *)((longlong)param_2 + 5) == 'r');
      auVar6[6] = -(*(char *)((longlong)param_2 + 6) == 'o');
      auVar6[7] = -(*(char *)((longlong)param_2 + 7) == 'u');
      auVar6[8] = -((char)param_2[1] == 's');
      auVar6[9] = -(*(char *)((longlong)param_2 + 9) == '-');
      auVar6[10] = -(*(char *)((longlong)param_2 + 10) == 'a');
      auVar6[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'c');
      auVar6[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'c');
      auVar6[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'e');
      auVar6[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'p');
      auVar6[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 't');
LAB_1402a4936:
      auVar6 = auVar6 & auVar8;
      if ((ushort)((ushort)(SUB161(auVar6 >> 7,0) & 1) | (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar6 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar6 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar6 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar6 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar6 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar6 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar6 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar6 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar6 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar6[0xf] >> 7) << 0xf) == 0xffff) {
        uVar2 = 1;
        goto LAB_1402a4990;
      }
      break;
    case 0x1f:
      auVar10[0] = -(*(char *)((longlong)param_2 + 0xf) == 'I');
      auVar10[1] = -((char)param_2[2] == 'n');
      auVar10[2] = -(*(char *)((longlong)param_2 + 0x11) == 'v');
      auVar10[3] = -(*(char *)((longlong)param_2 + 0x12) == 'a');
      auVar10[4] = -(*(char *)((longlong)param_2 + 0x13) == 'l');
      auVar10[5] = -(*(char *)((longlong)param_2 + 0x14) == 'i');
      auVar10[6] = -(*(char *)((longlong)param_2 + 0x15) == 'd');
      auVar10[7] = -(*(char *)((longlong)param_2 + 0x16) == 'H');
      auVar10[8] = -(*(char *)((longlong)param_2 + 0x17) == 'o');
      auVar10[9] = -((char)param_2[3] == 's');
      auVar10[10] = -(*(char *)((longlong)param_2 + 0x19) == 't');
      auVar10[0xb] = -(*(char *)((longlong)param_2 + 0x1a) == 'n');
      auVar10[0xc] = -(*(char *)((longlong)param_2 + 0x1b) == 'a');
      auVar10[0xd] = -(*(char *)((longlong)param_2 + 0x1c) == 'm');
      auVar10[0xe] = -(*(char *)((longlong)param_2 + 0x1d) == 'e');
      auVar10[0xf] = -(*(char *)((longlong)param_2 + 0x1e) == 's');
      auVar7[0] = -((char)*param_2 == 'd');
      auVar7[1] = -(*(char *)((longlong)param_2 + 1) == 'a');
      auVar7[2] = -(*(char *)((longlong)param_2 + 2) == 'n');
      auVar7[3] = -(*(char *)((longlong)param_2 + 3) == 'g');
      auVar7[4] = -(*(char *)((longlong)param_2 + 4) == 'e');
      auVar7[5] = -(*(char *)((longlong)param_2 + 5) == 'r');
      auVar7[6] = -(*(char *)((longlong)param_2 + 6) == 'o');
      auVar7[7] = -(*(char *)((longlong)param_2 + 7) == 'u');
      auVar7[8] = -((char)param_2[1] == 's');
      auVar7[9] = -(*(char *)((longlong)param_2 + 9) == 'A');
      auVar7[10] = -(*(char *)((longlong)param_2 + 10) == 'c');
      auVar7[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'c');
      auVar7[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'e');
      auVar7[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'p');
      auVar7[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 't');
      auVar7[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'I');
      auVar7 = auVar7 & auVar10;
      if ((ushort)((ushort)(SUB161(auVar7 >> 7,0) & 1) | (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar7[0xf] >> 7) << 0xf) == 0xffff) {
LAB_1402a4971:
        uVar2 = 2;
        goto LAB_1402a4990;
      }
      break;
    case 0x22:
      iVar3 = memcmp(param_2,"dangerousInsecureTransportProtocoldangerousAcceptInvalidCerts",0x22);
      if (iVar3 == 0) {
LAB_1402a499d:
        uVar2 = 0;
        goto LAB_1402a4990;
      }
      iVar3 = memcmp(param_2,
                     "dangerous-accept-invalid-hostnamesdangerousAcceptInvalidHostnamesendpointspubkeyrequireSignedVersionallowDowngrades"
                     ,0x22);
      if (iVar3 == 0) goto LAB_1402a4971;
      break;
    case 0x25:
      iVar3 = memcmp(param_2,"dangerous-insecure-transport-protocol",0x25);
      if (iVar3 == 0) goto LAB_1402a499d;
    }
  }
  uVar2 = 8;
LAB_1402a4990:
  param_1[1] = uVar2;
  *param_1 = 0;
  return;
}


