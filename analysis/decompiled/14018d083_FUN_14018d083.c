// FUN_14018d083 @ 14018d083 size=2132

void FUN_14018d083(undefined1 *param_1,longlong *param_2,size_t param_3)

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
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  switch(param_3) {
  case 4:
    if ((int)*param_2 == 0x657a6973) {
      uVar2 = 3;
      goto LAB_14018d803;
    }
    break;
  case 7:
    if (*(int *)((longlong)param_2 + 3) == 0x79746963 && (int)*param_2 == 0x6361706f) {
      uVar2 = 2;
      goto LAB_14018d803;
    }
    if (*(int *)((longlong)param_2 + 3) == 0x58746573 && (int)*param_2 == 0x7366666f) {
      uVar2 = 5;
      goto LAB_14018d803;
    }
    if (*(int *)((longlong)param_2 + 3) == 0x59746573 && (int)*param_2 == 0x7366666f) {
      uVar2 = 6;
      goto LAB_14018d803;
    }
    break;
  case 8:
    if (*param_2 == 0x6e6f697469736f70) {
      uVar2 = 4;
      goto LAB_14018d803;
    }
    if (*param_2 == 0x656469486f747561) {
      uVar2 = 0x13;
      goto LAB_14018d803;
    }
    if (*param_2 == 0x646e446669746f6e) {
      uVar2 = 0x16;
      goto LAB_14018d803;
    }
    if (*param_2 == 0x74756374726f6873) {
      uVar2 = 0x2f;
      goto LAB_14018d803;
    }
    break;
  case 9:
    if ((char)param_2[1] == 'k' && *param_2 == 0x636f6c43776f6873) {
      uVar2 = 0xb;
      goto LAB_14018d803;
    }
    if ((char)param_2[1] == 'd' && *param_2 == 0x656472616f626e6f) {
      uVar2 = 0xe;
      goto LAB_14018d803;
    }
    if ((char)param_2[1] == 't' && *param_2 == 0x6962724f6e496961) {
      uVar2 = 0x1b;
      goto LAB_14018d803;
    }
    if ((char)param_2[1] == 'e' && *param_2 == 0x646f4d746867696c) {
      uVar2 = 0x1c;
      goto LAB_14018d803;
    }
    iVar3 = memcmp(param_2,"volumeHud",param_3);
    if (iVar3 == 0) {
      uVar2 = 0x1f;
      goto LAB_14018d803;
    }
    break;
  case 10:
    if ((short)param_2[1] == 0x646e && *param_2 == 0x756f5372656d6974) {
      uVar2 = 0x1e;
      goto LAB_14018d803;
    }
    if ((short)param_2[1] == 0x6475 && *param_2 == 0x4879726574746162) {
      uVar2 = 0x23;
      goto LAB_14018d803;
    }
    if ((short)param_2[1] == 0x7570 && *param_2 == 0x43726f74696e6f6d) {
      uVar2 = 0x26;
      goto LAB_14018d803;
    }
    if ((short)param_2[1] == 0x6d61 && *param_2 == 0x52726f74696e6f6d) {
      uVar2 = 0x27;
      goto LAB_14018d803;
    }
    if ((short)param_2[1] == 0x7465 && *param_2 == 0x4e726f74696e6f6d) {
      uVar2 = 0x29;
      goto LAB_14018d803;
    }
    if ((short)param_2[1] == 0x746e && *param_2 == 0x6954646e616c7369) {
      uVar2 = 0x34;
      goto LAB_14018d803;
    }
    if ((short)param_2[1] == 0x7665 && *param_2 == 0x52657474656c6170) {
      uVar2 = 0x36;
      goto LAB_14018d803;
    }
    break;
  case 0xb:
    if (*(longlong *)((longlong)param_2 + 3) == 0x726f6c6f43646e61 && *param_2 == 0x6f43646e616c7369
       ) {
      uVar2 = 0;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 3) == 0x726f6c6f43746e65 && *param_2 == 0x6f43746e65636361
       ) {
      uVar2 = 1;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 3) == 0x79616c6544646e61 && *param_2 == 0x6544646e61707865
       ) {
      uVar2 = 9;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 3) == 0x6b65655079666974 && *param_2 == 0x50796669746f7073
       ) {
      uVar2 = 0x10;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 3) == 0x6b736944726f7469 && *param_2 == 0x44726f74696e6f6d
       ) {
      uVar2 = 0x28;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 3) == 0x706d6554726f7469 && *param_2 == 0x54726f74696e6f6d
       ) {
      uVar2 = 0x2a;
      goto LAB_14018d803;
    }
    break;
  case 0xc:
    if ((int)param_2[1] == 0x73707041 && *param_2 == 0x6c6c41616964656d) {
      uVar2 = 0x12;
      goto LAB_14018d803;
    }
    if ((int)param_2[1] == 0x7472656c && *param_2 == 0x4179726574746162) {
      uVar2 = 0x21;
      goto LAB_14018d803;
    }
    iVar3 = memcmp(param_2,"bluetoothHud",param_3);
    if (iVar3 == 0) {
      uVar2 = 0x24;
      goto LAB_14018d803;
    }
    break;
  case 0xd:
    if (*(longlong *)((longlong)param_2 + 5) == 0x7265766f486e4f64 && *param_2 == 0x6e4f646e61707865
       ) {
      uVar2 = 8;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 5) == 0x79616c6544657370 && *param_2 == 0x657370616c6c6f63
       ) {
      uVar2 = 10;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 5) == 0x656c626973695664 && *param_2 == 0x6956646e616c7369
       ) {
      uVar2 = 0xc;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 5) == 0x7265746641656469 && *param_2 == 0x656469486f747561
       ) {
      uVar2 = 0x14;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 5) == 0x6e6f697461727544 && *param_2 == 0x7275446669746f6e
       ) {
      uVar2 = 0x17;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 5) == 0x646e616c73496e49 && *param_2 == 0x496e4972656d6974
       ) {
      uVar2 = 0x1d;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 5) == 0x6475487373656e74 && *param_2 == 0x656e746867697262
       ) {
      uVar2 = 0x20;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 5) == 0x737472656c41726f && *param_2 == 0x41726f74696e6f6d
       ) {
      uVar2 = 0x2c;
      goto LAB_14018d803;
    }
    iVar3 = memcmp(param_2,"lyricsEnabled",param_3);
    if (iVar3 == 0) {
      uVar2 = 0x32;
      goto LAB_14018d803;
    }
    break;
  case 0xe:
    if (*(longlong *)((longlong)param_2 + 6) == 0x64656570536e6f69 && *param_2 == 0x6f6974616d696e61
       ) {
      uVar2 = 7;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 6) == 0x646e616c73496e49 && *param_2 == 0x6e4973636972796c
       ) {
      uVar2 = 0x33;
      goto LAB_14018d803;
    }
    break;
  case 0xf:
    if (*(longlong *)((longlong)param_2 + 7) == 0x7075747261745374 && *param_2 == 0x744168636e75616c
       ) {
      uVar2 = 0xd;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 7) == 0x646e616c73496e49 && *param_2 == 0x49796669746f7073
       ) {
      uVar2 = 0xf;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 7) == 0x646e616c73496e49 && *param_2 == 0x49726f74696e6f6d
       ) {
      uVar2 = 0x2b;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 7) == 0x6b63656843657461 && *param_2 == 0x616470556f747561
       ) {
      uVar2 = 0x30;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 7) == 0x6b63656843747361 && *param_2 == 0x614c657461647075
       ) {
      uVar2 = 0x31;
      goto LAB_14018d803;
    }
    if (*(longlong *)((longlong)param_2 + 7) == 0x65636e6573657250 && *param_2 == 0x5064726f63736964
       ) {
      uVar2 = 0x35;
      goto LAB_14018d803;
    }
    break;
  case 0x10:
    auVar7[0] = -((char)*param_2 == 'n');
    auVar7[1] = -(*(char *)((longlong)param_2 + 1) == 'o');
    auVar7[2] = -(*(char *)((longlong)param_2 + 2) == 't');
    auVar7[3] = -(*(char *)((longlong)param_2 + 3) == 'i');
    auVar7[4] = -(*(char *)((longlong)param_2 + 4) == 'f');
    auVar7[5] = -(*(char *)((longlong)param_2 + 5) == 'S');
    auVar7[6] = -(*(char *)((longlong)param_2 + 6) == 'a');
    auVar7[7] = -(*(char *)((longlong)param_2 + 7) == 'v');
    auVar7[8] = -((char)param_2[1] == 'e');
    auVar7[9] = -(*(char *)((longlong)param_2 + 9) == 'H');
    auVar7[10] = -(*(char *)((longlong)param_2 + 10) == 'i');
    auVar7[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 's');
    auVar7[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 't');
    auVar7[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'o');
    auVar7[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'r');
    auVar7[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'y');
    if ((ushort)((ushort)(SUB161(auVar7 >> 7,0) & 1) | (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe | (ushort)(auVar7[0xf] >> 7) << 0xf)
        == 0xffff) {
      uVar2 = 0x18;
      goto LAB_14018d803;
    }
    auVar8[0] = -((char)*param_2 == 'n');
    auVar8[1] = -(*(char *)((longlong)param_2 + 1) == 'o');
    auVar8[2] = -(*(char *)((longlong)param_2 + 2) == 't');
    auVar8[3] = -(*(char *)((longlong)param_2 + 3) == 'i');
    auVar8[4] = -(*(char *)((longlong)param_2 + 4) == 'f');
    auVar8[5] = -(*(char *)((longlong)param_2 + 5) == 'B');
    auVar8[6] = -(*(char *)((longlong)param_2 + 6) == 'l');
    auVar8[7] = -(*(char *)((longlong)param_2 + 7) == 'o');
    auVar8[8] = -((char)param_2[1] == 'c');
    auVar8[9] = -(*(char *)((longlong)param_2 + 9) == 'k');
    auVar8[10] = -(*(char *)((longlong)param_2 + 10) == 'e');
    auVar8[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'd');
    auVar8[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'A');
    auVar8[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'p');
    auVar8[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'p');
    auVar8[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 's');
    if ((ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) | (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe | (ushort)(auVar8[0xf] >> 7) << 0xf)
        == 0xffff) {
      uVar2 = 0x19;
      goto LAB_14018d803;
    }
    auVar9[0] = -((char)*param_2 == 'b');
    auVar9[1] = -(*(char *)((longlong)param_2 + 1) == 'a');
    auVar9[2] = -(*(char *)((longlong)param_2 + 2) == 't');
    auVar9[3] = -(*(char *)((longlong)param_2 + 3) == 't');
    auVar9[4] = -(*(char *)((longlong)param_2 + 4) == 'e');
    auVar9[5] = -(*(char *)((longlong)param_2 + 5) == 'r');
    auVar9[6] = -(*(char *)((longlong)param_2 + 6) == 'y');
    auVar9[7] = -(*(char *)((longlong)param_2 + 7) == 'T');
    auVar9[8] = -((char)param_2[1] == 'h');
    auVar9[9] = -(*(char *)((longlong)param_2 + 9) == 'r');
    auVar9[10] = -(*(char *)((longlong)param_2 + 10) == 'e');
    auVar9[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 's');
    auVar9[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'h');
    auVar9[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'o');
    auVar9[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'l');
    auVar9[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'd');
    if ((ushort)((ushort)(SUB161(auVar9 >> 7,0) & 1) | (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe | (ushort)(auVar9[0xf] >> 7) << 0xf)
        == 0xffff) {
      uVar2 = 0x22;
      goto LAB_14018d803;
    }
    break;
  case 0x11:
    auVar11[0] = -((char)*param_2 == 'm');
    auVar11[1] = -(*(char *)((longlong)param_2 + 1) == 'o');
    auVar11[2] = -(*(char *)((longlong)param_2 + 2) == 'n');
    auVar11[3] = -(*(char *)((longlong)param_2 + 3) == 'i');
    auVar11[4] = -(*(char *)((longlong)param_2 + 4) == 't');
    auVar11[5] = -(*(char *)((longlong)param_2 + 5) == 'o');
    auVar11[6] = -(*(char *)((longlong)param_2 + 6) == 'r');
    auVar11[7] = -(*(char *)((longlong)param_2 + 7) == 'I');
    auVar11[8] = -((char)param_2[1] == 'n');
    auVar11[9] = -(*(char *)((longlong)param_2 + 9) == 't');
    auVar11[10] = -(*(char *)((longlong)param_2 + 10) == 'e');
    auVar11[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'r');
    auVar11[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'v');
    auVar11[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'a');
    auVar11[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'l');
    auVar11[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'M');
    auVar17[0] = -((char)param_2[2] == 's');
    auVar17[1] = 0xff;
    auVar17[2] = 0xff;
    auVar17[3] = 0xff;
    auVar17[4] = 0xff;
    auVar17[5] = 0xff;
    auVar17[6] = 0xff;
    auVar17[7] = 0xff;
    auVar17[8] = 0xff;
    auVar17[9] = 0xff;
    auVar17[10] = 0xff;
    auVar17[0xb] = 0xff;
    auVar17[0xc] = 0xff;
    auVar17[0xd] = 0xff;
    auVar17[0xe] = 0xff;
    auVar17[0xf] = 0xff;
    auVar17 = auVar17 & auVar11;
    if ((ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar17[0xf] >> 7) << 0xf) == 0xffff) {
      uVar2 = 0x25;
      goto LAB_14018d803;
    }
    break;
  case 0x12:
    auVar10[0] = -((char)*param_2 == 'h');
    auVar10[1] = -(*(char *)((longlong)param_2 + 1) == 'i');
    auVar10[2] = -(*(char *)((longlong)param_2 + 2) == 'd');
    auVar10[3] = -(*(char *)((longlong)param_2 + 3) == 'e');
    auVar10[4] = -(*(char *)((longlong)param_2 + 4) == 'W');
    auVar10[5] = -(*(char *)((longlong)param_2 + 5) == 'i');
    auVar10[6] = -(*(char *)((longlong)param_2 + 6) == 'n');
    auVar10[7] = -(*(char *)((longlong)param_2 + 7) == 'd');
    auVar10[8] = -((char)param_2[1] == 'o');
    auVar10[9] = -(*(char *)((longlong)param_2 + 9) == 'w');
    auVar10[10] = -(*(char *)((longlong)param_2 + 10) == 's');
    auVar10[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'B');
    auVar10[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'a');
    auVar10[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'n');
    auVar10[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'n');
    auVar10[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'e');
    auVar16[0] = -((char)param_2[2] == 'r');
    auVar16[1] = -((char)((ulonglong)param_2[2] >> 8) == 's');
    auVar16[2] = 0xff;
    auVar16[3] = 0xff;
    auVar16[4] = 0xff;
    auVar16[5] = 0xff;
    auVar16[6] = 0xff;
    auVar16[7] = 0xff;
    auVar16[8] = 0xff;
    auVar16[9] = 0xff;
    auVar16[10] = 0xff;
    auVar16[0xb] = 0xff;
    auVar16[0xc] = 0xff;
    auVar16[0xd] = 0xff;
    auVar16[0xe] = 0xff;
    auVar16[0xf] = 0xff;
    auVar16 = auVar16 & auVar10;
    if ((ushort)((ushort)(SUB161(auVar16 >> 7,0) & 1) | (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar16 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar16 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar16 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar16 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar16 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar16 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar16 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar16 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar16 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar16 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar16 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar16[0xf] >> 7) << 0xf) == 0xffff) {
      uVar2 = 0x1a;
      goto LAB_14018d803;
    }
    break;
  case 0x13:
    auVar13[0] = -(*(char *)((longlong)param_2 + 3) == 't');
    auVar13[1] = -(*(char *)((longlong)param_2 + 4) == 'i');
    auVar13[2] = -(*(char *)((longlong)param_2 + 5) == 'f');
    auVar13[3] = -(*(char *)((longlong)param_2 + 6) == 'y');
    auVar13[4] = -(*(char *)((longlong)param_2 + 7) == 'P');
    auVar13[5] = -((char)param_2[1] == 'e');
    auVar13[6] = -(*(char *)((longlong)param_2 + 9) == 'e');
    auVar13[7] = -(*(char *)((longlong)param_2 + 10) == 'k');
    auVar13[8] = -(*(char *)((longlong)param_2 + 0xb) == 'D');
    auVar13[9] = -(*(char *)((longlong)param_2 + 0xc) == 'u');
    auVar13[10] = -(*(char *)((longlong)param_2 + 0xd) == 'r');
    auVar13[0xb] = -(*(char *)((longlong)param_2 + 0xe) == 'a');
    auVar13[0xc] = -(*(char *)((longlong)param_2 + 0xf) == 't');
    auVar13[0xd] = -((char)param_2[2] == 'i');
    auVar13[0xe] = -(*(char *)((longlong)param_2 + 0x11) == 'o');
    auVar13[0xf] = -(*(char *)((longlong)param_2 + 0x12) == 'n');
    auVar4[0] = -((char)*param_2 == 's');
    auVar4[1] = -(*(char *)((longlong)param_2 + 1) == 'p');
    auVar4[2] = -(*(char *)((longlong)param_2 + 2) == 'o');
    auVar4[3] = -(*(char *)((longlong)param_2 + 3) == 't');
    auVar4[4] = -(*(char *)((longlong)param_2 + 4) == 'i');
    auVar4[5] = -(*(char *)((longlong)param_2 + 5) == 'f');
    auVar4[6] = -(*(char *)((longlong)param_2 + 6) == 'y');
    auVar4[7] = -(*(char *)((longlong)param_2 + 7) == 'P');
    auVar4[8] = -((char)param_2[1] == 'e');
    auVar4[9] = -(*(char *)((longlong)param_2 + 9) == 'e');
    auVar4[10] = -(*(char *)((longlong)param_2 + 10) == 'k');
    auVar4[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'D');
    auVar4[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'u');
    auVar4[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'r');
    auVar4[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'a');
    auVar4[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 't');
    auVar4 = auVar4 & auVar13;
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
                 (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar4[0xf] >> 7) << 0xf) == 0xffff) {
      uVar2 = 0x11;
      goto LAB_14018d803;
    }
    auVar14[0] = -(*(char *)((longlong)param_2 + 3) == 'i');
    auVar14[1] = -(*(char *)((longlong)param_2 + 4) == 't');
    auVar14[2] = -(*(char *)((longlong)param_2 + 5) == 'o');
    auVar14[3] = -(*(char *)((longlong)param_2 + 6) == 'r');
    auVar14[4] = -(*(char *)((longlong)param_2 + 7) == 'C');
    auVar14[5] = -((char)param_2[1] == 'p');
    auVar14[6] = -(*(char *)((longlong)param_2 + 9) == 'u');
    auVar14[7] = -(*(char *)((longlong)param_2 + 10) == 'T');
    auVar14[8] = -(*(char *)((longlong)param_2 + 0xb) == 'h');
    auVar14[9] = -(*(char *)((longlong)param_2 + 0xc) == 'r');
    auVar14[10] = -(*(char *)((longlong)param_2 + 0xd) == 'e');
    auVar14[0xb] = -(*(char *)((longlong)param_2 + 0xe) == 's');
    auVar14[0xc] = -(*(char *)((longlong)param_2 + 0xf) == 'h');
    auVar14[0xd] = -((char)param_2[2] == 'o');
    auVar14[0xe] = -(*(char *)((longlong)param_2 + 0x11) == 'l');
    auVar14[0xf] = -(*(char *)((longlong)param_2 + 0x12) == 'd');
    auVar5[0] = -((char)*param_2 == 'm');
    auVar5[1] = -(*(char *)((longlong)param_2 + 1) == 'o');
    auVar5[2] = -(*(char *)((longlong)param_2 + 2) == 'n');
    auVar5[3] = -(*(char *)((longlong)param_2 + 3) == 'i');
    auVar5[4] = -(*(char *)((longlong)param_2 + 4) == 't');
    auVar5[5] = -(*(char *)((longlong)param_2 + 5) == 'o');
    auVar5[6] = -(*(char *)((longlong)param_2 + 6) == 'r');
    auVar5[7] = -(*(char *)((longlong)param_2 + 7) == 'C');
    auVar5[8] = -((char)param_2[1] == 'p');
    auVar5[9] = -(*(char *)((longlong)param_2 + 9) == 'u');
    auVar5[10] = -(*(char *)((longlong)param_2 + 10) == 'T');
    auVar5[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'h');
    auVar5[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'r');
    auVar5[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'e');
    auVar5[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 's');
    auVar5[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'h');
    auVar5 = auVar5 & auVar14;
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
      uVar2 = 0x2d;
      goto LAB_14018d803;
    }
    auVar15[0] = -(*(char *)((longlong)param_2 + 3) == 'i');
    auVar15[1] = -(*(char *)((longlong)param_2 + 4) == 't');
    auVar15[2] = -(*(char *)((longlong)param_2 + 5) == 'o');
    auVar15[3] = -(*(char *)((longlong)param_2 + 6) == 'r');
    auVar15[4] = -(*(char *)((longlong)param_2 + 7) == 'R');
    auVar15[5] = -((char)param_2[1] == 'a');
    auVar15[6] = -(*(char *)((longlong)param_2 + 9) == 'm');
    auVar15[7] = -(*(char *)((longlong)param_2 + 10) == 'T');
    auVar15[8] = -(*(char *)((longlong)param_2 + 0xb) == 'h');
    auVar15[9] = -(*(char *)((longlong)param_2 + 0xc) == 'r');
    auVar15[10] = -(*(char *)((longlong)param_2 + 0xd) == 'e');
    auVar15[0xb] = -(*(char *)((longlong)param_2 + 0xe) == 's');
    auVar15[0xc] = -(*(char *)((longlong)param_2 + 0xf) == 'h');
    auVar15[0xd] = -((char)param_2[2] == 'o');
    auVar15[0xe] = -(*(char *)((longlong)param_2 + 0x11) == 'l');
    auVar15[0xf] = -(*(char *)((longlong)param_2 + 0x12) == 'd');
    auVar6[0] = -((char)*param_2 == 'm');
    auVar6[1] = -(*(char *)((longlong)param_2 + 1) == 'o');
    auVar6[2] = -(*(char *)((longlong)param_2 + 2) == 'n');
    auVar6[3] = -(*(char *)((longlong)param_2 + 3) == 'i');
    auVar6[4] = -(*(char *)((longlong)param_2 + 4) == 't');
    auVar6[5] = -(*(char *)((longlong)param_2 + 5) == 'o');
    auVar6[6] = -(*(char *)((longlong)param_2 + 6) == 'r');
    auVar6[7] = -(*(char *)((longlong)param_2 + 7) == 'R');
    auVar6[8] = -((char)param_2[1] == 'a');
    auVar6[9] = -(*(char *)((longlong)param_2 + 9) == 'm');
    auVar6[10] = -(*(char *)((longlong)param_2 + 10) == 'T');
    auVar6[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'h');
    auVar6[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'r');
    auVar6[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'e');
    auVar6[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 's');
    auVar6[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'h');
    auVar6 = auVar6 & auVar15;
    if ((ushort)((ushort)(SUB161(auVar6 >> 7,0) & 1) | (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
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
      uVar2 = 0x2e;
      goto LAB_14018d803;
    }
    break;
  case 0x14:
    lVar1 = param_2[2];
    auVar18[0] = -((char)lVar1 == 'b');
    auVar18[1] = -((char)((ulonglong)lVar1 >> 8) == 'l');
    auVar18[2] = -((char)((ulonglong)lVar1 >> 0x10) == 'e');
    auVar18[3] = -((char)((ulonglong)lVar1 >> 0x18) == 'd');
    auVar18[4] = 0xff;
    auVar18[5] = 0xff;
    auVar18[6] = 0xff;
    auVar18[7] = 0xff;
    auVar18[8] = 0xff;
    auVar18[9] = 0xff;
    auVar18[10] = 0xff;
    auVar18[0xb] = 0xff;
    auVar18[0xc] = 0xff;
    auVar18[0xd] = 0xff;
    auVar18[0xe] = 0xff;
    auVar18[0xf] = 0xff;
    auVar12[0] = -((char)*param_2 == 'n');
    auVar12[1] = -(*(char *)((longlong)param_2 + 1) == 'o');
    auVar12[2] = -(*(char *)((longlong)param_2 + 2) == 't');
    auVar12[3] = -(*(char *)((longlong)param_2 + 3) == 'i');
    auVar12[4] = -(*(char *)((longlong)param_2 + 4) == 'f');
    auVar12[5] = -(*(char *)((longlong)param_2 + 5) == 'i');
    auVar12[6] = -(*(char *)((longlong)param_2 + 6) == 'c');
    auVar12[7] = -(*(char *)((longlong)param_2 + 7) == 'a');
    auVar12[8] = -((char)param_2[1] == 't');
    auVar12[9] = -(*(char *)((longlong)param_2 + 9) == 'i');
    auVar12[10] = -(*(char *)((longlong)param_2 + 10) == 'o');
    auVar12[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'n');
    auVar12[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 's');
    auVar12[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'E');
    auVar12[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'n');
    auVar12[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'a');
    auVar12 = auVar12 & auVar18;
    if ((ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) | (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar12[0xf] >> 7) << 0xf) == 0xffff) {
      uVar2 = 0x15;
      goto LAB_14018d803;
    }
  }
  uVar2 = 0x37;
LAB_14018d803:
  param_1[1] = uVar2;
  *param_1 = 0;
  return;
}


