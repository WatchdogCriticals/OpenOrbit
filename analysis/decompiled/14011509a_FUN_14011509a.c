// FUN_14011509a @ 14011509a size=1585

void FUN_14011509a(undefined1 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  char *pcVar3;
  undefined1 uVar4;
  undefined8 uVar5;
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
  undefined1 local_9;
  
  plVar1 = (longlong *)*param_2;
  lVar2 = param_2[1];
  if (lVar2 - 4U < 0x12) {
    pcVar3 = (char *)param_2[2];
    switch(lVar2) {
    case 4:
      if ((int)*plVar1 != 0x6b726164) {
        if ((int)*plVar1 == 0x756e656d) {
          if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
          param_1[1] = 7;
        }
        else if ((int)*plVar1 == 0x6163696d) {
          if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
          param_1[1] = 0x15;
        }
        else {
          if ((int)*plVar1 != 0x72756c62) goto switchD_1401150cc_caseD_d;
          if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
          param_1[1] = 0x1b;
        }
        break;
      }
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
        param_1[1] = 2;
        break;
      }
LAB_1401156b5:
      uVar5 = FUN_14047d3ed(pcVar3,&local_9,&DAT_140566ee8);
      goto LAB_14011559b;
    case 5:
      if (*(char *)((longlong)plVar1 + 4) == 't' && (int)*plVar1 == 0x6867696c) {
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 1;
      }
      else {
        if (*(char *)((longlong)plVar1 + 4) != 't' || (int)*plVar1 != 0x65656873)
        goto switchD_1401150cc_caseD_d;
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 0xb;
      }
      break;
    case 6:
      if (*(short *)((longlong)plVar1 + 4) != 0x6465 || (int)*plVar1 != 0x62626174)
      goto switchD_1401150cc_caseD_d;
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
      param_1[1] = 0x18;
      break;
    case 7:
      if (*(int *)((longlong)plVar1 + 3) == 0x7265766f && (int)*plVar1 == 0x6f706f70) {
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 8;
      }
      else if (*(int *)((longlong)plVar1 + 3) == 0x72616265 && (int)*plVar1 == 0x65646973) {
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 9;
      }
      else if (*(int *)((longlong)plVar1 + 3) == 0x7069746c && (int)*plVar1 == 0x6c6f6f74) {
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 0xf;
      }
      else {
        if (*(int *)((longlong)plVar1 + 3) != 0x63696c79 || (int)*plVar1 != 0x79726361)
        goto switchD_1401150cc_caseD_d;
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 0x1c;
      }
      break;
    case 8:
      if (*plVar1 == 0x726162656c746974) {
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 5;
      }
      else {
        if (*plVar1 != 0x6b7261446163696d) goto switchD_1401150cc_caseD_d;
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 0x16;
      }
      break;
    case 9:
      if ((char)plVar1[1] == 'k' && *plVar1 == 0x7261446172746c75) {
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 4;
      }
      else if ((char)plVar1[1] == 'n' && *plVar1 == 0x6f697463656c6573) {
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 6;
      }
      else if ((char)plVar1[1] == 'w' && *plVar1 == 0x6f646e6957647568) {
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 0xd;
      }
      else {
        if ((char)plVar1[1] != 't' || *plVar1 != 0x6867694c6163696d) goto switchD_1401150cc_caseD_d;
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 0x17;
      }
      break;
    case 10:
      if ((short)plVar1[1] == 0x7765 && *plVar1 == 0x6956726564616568) {
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 10;
      }
      else {
        if ((short)plVar1[1] != 0x6b72 || *plVar1 != 0x6144646562626174)
        goto switchD_1401150cc_caseD_d;
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 0x19;
      }
      break;
    case 0xb:
      if (*(longlong *)((longlong)plVar1 + 3) == 0x746867694c6d7569 && *plVar1 == 0x694c6d756964656d
         ) {
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 3;
      }
      else {
        if (*(longlong *)((longlong)plVar1 + 3) != 0x746867694c646562 ||
            *plVar1 != 0x694c646562626174) goto switchD_1401150cc_caseD_d;
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 0x1a;
      }
      break;
    case 0xc:
      if ((int)plVar1[1] != 0x49556e65 || *plVar1 != 0x657263536c6c7566)
      goto switchD_1401150cc_caseD_d;
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
      param_1[1] = 0xe;
      break;
    default:
      goto switchD_1401150cc_caseD_d;
    case 0xf:
      if (*(longlong *)((longlong)plVar1 + 7) != 0x646573614265636e || *plVar1 != 0x6e61726165707061
         ) goto switchD_1401150cc_caseD_d;
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
      param_1[1] = 0;
      break;
    case 0x10:
      auVar6[0] = -((char)*plVar1 == 'w');
      auVar6[1] = -(*(char *)((longlong)plVar1 + 1) == 'i');
      auVar6[2] = -(*(char *)((longlong)plVar1 + 2) == 'n');
      auVar6[3] = -(*(char *)((longlong)plVar1 + 3) == 'd');
      auVar6[4] = -(*(char *)((longlong)plVar1 + 4) == 'o');
      auVar6[5] = -(*(char *)((longlong)plVar1 + 5) == 'w');
      auVar6[6] = -(*(char *)((longlong)plVar1 + 6) == 'B');
      auVar6[7] = -(*(char *)((longlong)plVar1 + 7) == 'a');
      auVar6[8] = -((char)plVar1[1] == 'c');
      auVar6[9] = -(*(char *)((longlong)plVar1 + 9) == 'k');
      auVar6[10] = -(*(char *)((longlong)plVar1 + 10) == 'g');
      auVar6[0xb] = -(*(char *)((longlong)plVar1 + 0xb) == 'r');
      auVar6[0xc] = -(*(char *)((longlong)plVar1 + 0xc) == 'o');
      auVar6[0xd] = -(*(char *)((longlong)plVar1 + 0xd) == 'u');
      auVar6[0xe] = -(*(char *)((longlong)plVar1 + 0xe) == 'n');
      auVar6[0xf] = -(*(char *)((longlong)plVar1 + 0xf) == 'd');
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
                   (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe | (ushort)(auVar6[0xf] >> 7) << 0xf
                  ) == 0xffff) {
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 0xc;
      }
      else {
        auVar7[0] = -((char)*plVar1 == 'l');
        auVar7[1] = -(*(char *)((longlong)plVar1 + 1) == 'i');
        auVar7[2] = -(*(char *)((longlong)plVar1 + 2) == 'q');
        auVar7[3] = -(*(char *)((longlong)plVar1 + 3) == 'u');
        auVar7[4] = -(*(char *)((longlong)plVar1 + 4) == 'i');
        auVar7[5] = -(*(char *)((longlong)plVar1 + 5) == 'd');
        auVar7[6] = -(*(char *)((longlong)plVar1 + 6) == 'G');
        auVar7[7] = -(*(char *)((longlong)plVar1 + 7) == 'l');
        auVar7[8] = -((char)plVar1[1] == 'a');
        auVar7[9] = -(*(char *)((longlong)plVar1 + 9) == 's');
        auVar7[10] = -(*(char *)((longlong)plVar1 + 10) == 's');
        auVar7[0xb] = -(*(char *)((longlong)plVar1 + 0xb) == 'C');
        auVar7[0xc] = -(*(char *)((longlong)plVar1 + 0xc) == 'l');
        auVar7[0xd] = -(*(char *)((longlong)plVar1 + 0xd) == 'e');
        auVar7[0xe] = -(*(char *)((longlong)plVar1 + 0xe) == 'a');
        auVar7[0xf] = -(*(char *)((longlong)plVar1 + 0xf) == 'r');
        if ((ushort)((ushort)(SUB161(auVar7 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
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
                     (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar7[0xf] >> 7) << 0xf) != 0xffff) goto switchD_1401150cc_caseD_d;
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
        param_1[1] = 0x14;
      }
      break;
    case 0x11:
      auVar9[0] = -((char)*plVar1 == 'c');
      auVar9[1] = -(*(char *)((longlong)plVar1 + 1) == 'o');
      auVar9[2] = -(*(char *)((longlong)plVar1 + 2) == 'n');
      auVar9[3] = -(*(char *)((longlong)plVar1 + 3) == 't');
      auVar9[4] = -(*(char *)((longlong)plVar1 + 4) == 'e');
      auVar9[5] = -(*(char *)((longlong)plVar1 + 5) == 'n');
      auVar9[6] = -(*(char *)((longlong)plVar1 + 6) == 't');
      auVar9[7] = -(*(char *)((longlong)plVar1 + 7) == 'B');
      auVar9[8] = -((char)plVar1[1] == 'a');
      auVar9[9] = -(*(char *)((longlong)plVar1 + 9) == 'c');
      auVar9[10] = -(*(char *)((longlong)plVar1 + 10) == 'k');
      auVar9[0xb] = -(*(char *)((longlong)plVar1 + 0xb) == 'g');
      auVar9[0xc] = -(*(char *)((longlong)plVar1 + 0xc) == 'r');
      auVar9[0xd] = -(*(char *)((longlong)plVar1 + 0xd) == 'o');
      auVar9[0xe] = -(*(char *)((longlong)plVar1 + 0xe) == 'u');
      auVar9[0xf] = -(*(char *)((longlong)plVar1 + 0xf) == 'n');
      auVar13[0] = -((char)plVar1[2] == 'd');
      auVar13[1] = 0xff;
      auVar13[2] = 0xff;
      auVar13[3] = 0xff;
      auVar13[4] = 0xff;
      auVar13[5] = 0xff;
      auVar13[6] = 0xff;
      auVar13[7] = 0xff;
      auVar13[8] = 0xff;
      auVar13[9] = 0xff;
      auVar13[10] = 0xff;
      auVar13[0xb] = 0xff;
      auVar13[0xc] = 0xff;
      auVar13[0xd] = 0xff;
      auVar13[0xe] = 0xff;
      auVar13[0xf] = 0xff;
      auVar13 = auVar13 & auVar9;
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
                  (ushort)(byte)(auVar13[0xf] >> 7) << 0xf) != 0xffff)
      goto switchD_1401150cc_caseD_d;
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
      param_1[1] = 0x10;
      break;
    case 0x12:
      auVar8[0] = -((char)*plVar1 == 'l');
      auVar8[1] = -(*(char *)((longlong)plVar1 + 1) == 'i');
      auVar8[2] = -(*(char *)((longlong)plVar1 + 2) == 'q');
      auVar8[3] = -(*(char *)((longlong)plVar1 + 3) == 'u');
      auVar8[4] = -(*(char *)((longlong)plVar1 + 4) == 'i');
      auVar8[5] = -(*(char *)((longlong)plVar1 + 5) == 'd');
      auVar8[6] = -(*(char *)((longlong)plVar1 + 6) == 'G');
      auVar8[7] = -(*(char *)((longlong)plVar1 + 7) == 'l');
      auVar8[8] = -((char)plVar1[1] == 'a');
      auVar8[9] = -(*(char *)((longlong)plVar1 + 9) == 's');
      auVar8[10] = -(*(char *)((longlong)plVar1 + 10) == 's');
      auVar8[0xb] = -(*(char *)((longlong)plVar1 + 0xb) == 'R');
      auVar8[0xc] = -(*(char *)((longlong)plVar1 + 0xc) == 'e');
      auVar8[0xd] = -(*(char *)((longlong)plVar1 + 0xd) == 'g');
      auVar8[0xe] = -(*(char *)((longlong)plVar1 + 0xe) == 'u');
      auVar8[0xf] = -(*(char *)((longlong)plVar1 + 0xf) == 'l');
      auVar12[0] = -((char)plVar1[2] == 'a');
      auVar12[1] = -((char)((ulonglong)plVar1[2] >> 8) == 'r');
      auVar12[2] = 0xff;
      auVar12[3] = 0xff;
      auVar12[4] = 0xff;
      auVar12[5] = 0xff;
      auVar12[6] = 0xff;
      auVar12[7] = 0xff;
      auVar12[8] = 0xff;
      auVar12[9] = 0xff;
      auVar12[10] = 0xff;
      auVar12[0xb] = 0xff;
      auVar12[0xc] = 0xff;
      auVar12[0xd] = 0xff;
      auVar12[0xe] = 0xff;
      auVar12[0xf] = 0xff;
      auVar12 = auVar12 & auVar8;
      if ((ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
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
                   (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar12[0xf] >> 7) << 0xf) != 0xffff)
      goto switchD_1401150cc_caseD_d;
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
      param_1[1] = 0x13;
      break;
    case 0x13:
      auVar15[0] = -(*(char *)((longlong)plVar1 + 3) == 'e');
      auVar15[1] = -(*(char *)((longlong)plVar1 + 4) == 'r');
      auVar15[2] = -(*(char *)((longlong)plVar1 + 5) == 'P');
      auVar15[3] = -(*(char *)((longlong)plVar1 + 6) == 'a');
      auVar15[4] = -(*(char *)((longlong)plVar1 + 7) == 'g');
      auVar15[5] = -((char)plVar1[1] == 'e');
      auVar15[6] = -(*(char *)((longlong)plVar1 + 9) == 'B');
      auVar15[7] = -(*(char *)((longlong)plVar1 + 10) == 'a');
      auVar15[8] = -(*(char *)((longlong)plVar1 + 0xb) == 'c');
      auVar15[9] = -(*(char *)((longlong)plVar1 + 0xc) == 'k');
      auVar15[10] = -(*(char *)((longlong)plVar1 + 0xd) == 'g');
      auVar15[0xb] = -(*(char *)((longlong)plVar1 + 0xe) == 'r');
      auVar15[0xc] = -(*(char *)((longlong)plVar1 + 0xf) == 'o');
      auVar15[0xd] = -((char)plVar1[2] == 'u');
      auVar15[0xe] = -(*(char *)((longlong)plVar1 + 0x11) == 'n');
      auVar15[0xf] = -(*(char *)((longlong)plVar1 + 0x12) == 'd');
      auVar11[0] = -((char)*plVar1 == 'u');
      auVar11[1] = -(*(char *)((longlong)plVar1 + 1) == 'n');
      auVar11[2] = -(*(char *)((longlong)plVar1 + 2) == 'd');
      auVar11[3] = -(*(char *)((longlong)plVar1 + 3) == 'e');
      auVar11[4] = -(*(char *)((longlong)plVar1 + 4) == 'r');
      auVar11[5] = -(*(char *)((longlong)plVar1 + 5) == 'P');
      auVar11[6] = -(*(char *)((longlong)plVar1 + 6) == 'a');
      auVar11[7] = -(*(char *)((longlong)plVar1 + 7) == 'g');
      auVar11[8] = -((char)plVar1[1] == 'e');
      auVar11[9] = -(*(char *)((longlong)plVar1 + 9) == 'B');
      auVar11[10] = -(*(char *)((longlong)plVar1 + 10) == 'a');
      auVar11[0xb] = -(*(char *)((longlong)plVar1 + 0xb) == 'c');
      auVar11[0xc] = -(*(char *)((longlong)plVar1 + 0xc) == 'k');
      auVar11[0xd] = -(*(char *)((longlong)plVar1 + 0xd) == 'g');
      auVar11[0xe] = -(*(char *)((longlong)plVar1 + 0xe) == 'r');
      auVar11[0xf] = -(*(char *)((longlong)plVar1 + 0xf) == 'o');
      auVar11 = auVar11 & auVar15;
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
                  (ushort)(byte)(auVar11[0xf] >> 7) << 0xf) != 0xffff)
      goto switchD_1401150cc_caseD_d;
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
      param_1[1] = 0x12;
      break;
    case 0x15:
      auVar14[0] = -(*(char *)((longlong)plVar1 + 5) == 'W');
      auVar14[1] = -(*(char *)((longlong)plVar1 + 6) == 'i');
      auVar14[2] = -(*(char *)((longlong)plVar1 + 7) == 'n');
      auVar14[3] = -((char)plVar1[1] == 'd');
      auVar14[4] = -(*(char *)((longlong)plVar1 + 9) == 'o');
      auVar14[5] = -(*(char *)((longlong)plVar1 + 10) == 'w');
      auVar14[6] = -(*(char *)((longlong)plVar1 + 0xb) == 'B');
      auVar14[7] = -(*(char *)((longlong)plVar1 + 0xc) == 'a');
      auVar14[8] = -(*(char *)((longlong)plVar1 + 0xd) == 'c');
      auVar14[9] = -(*(char *)((longlong)plVar1 + 0xe) == 'k');
      auVar14[10] = -(*(char *)((longlong)plVar1 + 0xf) == 'g');
      auVar14[0xb] = -((char)plVar1[2] == 'r');
      auVar14[0xc] = -(*(char *)((longlong)plVar1 + 0x11) == 'o');
      auVar14[0xd] = -(*(char *)((longlong)plVar1 + 0x12) == 'u');
      auVar14[0xe] = -(*(char *)((longlong)plVar1 + 0x13) == 'n');
      auVar14[0xf] = -(*(char *)((longlong)plVar1 + 0x14) == 'd');
      auVar10[0] = -((char)*plVar1 == 'u');
      auVar10[1] = -(*(char *)((longlong)plVar1 + 1) == 'n');
      auVar10[2] = -(*(char *)((longlong)plVar1 + 2) == 'd');
      auVar10[3] = -(*(char *)((longlong)plVar1 + 3) == 'e');
      auVar10[4] = -(*(char *)((longlong)plVar1 + 4) == 'r');
      auVar10[5] = -(*(char *)((longlong)plVar1 + 5) == 'W');
      auVar10[6] = -(*(char *)((longlong)plVar1 + 6) == 'i');
      auVar10[7] = -(*(char *)((longlong)plVar1 + 7) == 'n');
      auVar10[8] = -((char)plVar1[1] == 'd');
      auVar10[9] = -(*(char *)((longlong)plVar1 + 9) == 'o');
      auVar10[10] = -(*(char *)((longlong)plVar1 + 10) == 'w');
      auVar10[0xb] = -(*(char *)((longlong)plVar1 + 0xb) == 'B');
      auVar10[0xc] = -(*(char *)((longlong)plVar1 + 0xc) == 'a');
      auVar10[0xd] = -(*(char *)((longlong)plVar1 + 0xd) == 'c');
      auVar10[0xe] = -(*(char *)((longlong)plVar1 + 0xe) == 'k');
      auVar10[0xf] = -(*(char *)((longlong)plVar1 + 0xf) == 'g');
      auVar10 = auVar10 & auVar14;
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
                  (ushort)(byte)(auVar10[0xf] >> 7) << 0xf) != 0xffff)
      goto switchD_1401150cc_caseD_d;
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_1401156b5;
      param_1[1] = 0x11;
    }
    uVar4 = 0;
  }
  else {
switchD_1401150cc_caseD_d:
    uVar5 = FUN_140487f00(plVar1,lVar2,&PTR_s_appearanceBasedmediumLightultraD_1404edfc8,0x1d);
LAB_14011559b:
    *(undefined8 *)(param_1 + 8) = uVar5;
    uVar4 = 1;
  }
  *param_1 = uVar4;
  return;
}


