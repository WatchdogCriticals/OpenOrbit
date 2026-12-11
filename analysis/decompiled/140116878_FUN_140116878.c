// FUN_140116878 @ 140116878 size=4807

void FUN_140116878(undefined1 *param_1,longlong *param_2,size_t param_3)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  longlong lVar11;
  undefined1 uVar12;
  int iVar13;
  undefined8 uVar14;
  char *_Buf2;
  size_t _Size;
  bool bVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  
  bVar15 = false;
  bVar2 = false;
  bVar5 = false;
  bVar10 = false;
  bVar6 = false;
  bVar7 = false;
  bVar4 = false;
  switch(param_3) {
  case 1:
    if ((char)*param_2 == 'x') {
      param_1[1] = 6;
    }
    else {
      if ((char)*param_2 != 'y') goto LAB_14011793a;
      param_1[1] = 7;
    }
    break;
  case 2:
  case 4:
  case 0x12:
  case 0x17:
  case 0x18:
    goto switchD_1401168bf_caseD_2;
  case 3:
    if (*(char *)((longlong)param_2 + 2) == 'l' && (short)*param_2 == 0x7275) {
      param_1[1] = 2;
      break;
    }
    goto LAB_14011793a;
  case 5:
    if (*(char *)((longlong)param_2 + 4) == 'l' && (int)*param_2 == 0x6562616c) {
      param_1[1] = 0;
    }
    else if (*(char *)((longlong)param_2 + 4) == 'h' && (int)*param_2 == 0x74646977) {
      param_1[1] = 8;
    }
    else if (*(char *)((longlong)param_2 + 4) == 'e' && (int)*param_2 == 0x6c746974) {
      param_1[1] = 0x13;
    }
    else if (*(char *)((longlong)param_2 + 4) == 's' && (int)*param_2 == 0x75636f66) {
      param_1[1] = 0x15;
    }
    else {
      if (*(char *)((longlong)param_2 + 4) != 'e' || (int)*param_2 != 0x6d656874)
      goto LAB_14011793a;
      param_1[1] = 0x22;
    }
    break;
  case 6:
    if (*(short *)((longlong)param_2 + 4) == 0x6574 && (int)*param_2 == 0x61657263) {
      param_1[1] = 1;
    }
    else if (*(short *)((longlong)param_2 + 4) == 0x7265 && (int)*param_2 == 0x746e6563) {
      param_1[1] = 5;
    }
    else if (*(short *)((longlong)param_2 + 4) == 0x7468 && (int)*param_2 == 0x67696568) {
      param_1[1] = 9;
    }
    else if (*(short *)((longlong)param_2 + 4) == 0x776f && (int)*param_2 == 0x64616873) {
      param_1[1] = 0x29;
    }
    else {
      if (*(short *)((longlong)param_2 + 4) != 0x746e || (int)*param_2 != 0x65726170)
      goto LAB_14011793a;
      param_1[1] = 0x2c;
    }
    break;
  case 7:
    if (*(int *)((longlong)param_2 + 3) != 0x656c6269 || (int)*param_2 != 0x69736976)
    goto LAB_14011793a;
    param_1[1] = 0x19;
    break;
  case 8:
    if (*param_2 == 0x68746469576e696d) {
LAB_14011751e:
      param_1[1] = 10;
      break;
    }
    if (*param_2 == 0x687464695778616d) {
LAB_1401178e0:
      param_1[1] = 0xc;
      break;
    }
    if (*param_2 == 0x656c6261736f6c63) {
      param_1[1] = 0x12;
      break;
    }
    if (*param_2 == 0x6c725579786f7270) {
LAB_140116e11:
      param_1[1] = 0x2d;
      break;
    }
    iVar13 = memcmp(param_2,"devtoolsbackground-color",param_3);
    if (iVar13 == 0) {
      param_1[1] = 0x31;
      break;
    }
    bVar4 = false;
    bVar15 = false;
    bVar3 = false;
    bVar2 = false;
    bVar7 = false;
    bVar6 = false;
    bVar10 = false;
    goto LAB_140117740;
  case 9:
    if ((char)param_2[1] == 't' && *param_2 == 0x6e65674172657375) {
LAB_1401174ec:
      param_1[1] = 3;
    }
    else {
      if ((char)param_2[1] == 'h' && *param_2 == 0x746469772d6e696d) goto LAB_14011751e;
      if ((char)param_2[1] == 't' && *param_2 == 0x68676965486e696d) goto LAB_140117666;
      if ((char)param_2[1] == 'h' && *param_2 == 0x746469772d78616d) goto LAB_1401178e0;
      if ((char)param_2[1] == 't' && *param_2 == 0x686769654878616d) goto LAB_140117912;
      if ((char)param_2[1] == 'e' && *param_2 == 0x6c62617a69736572) {
        param_1[1] = 0xf;
      }
      else if ((char)param_2[1] == 'e' && *param_2 == 0x6c62617375636f66) {
        param_1[1] = 0x16;
      }
      else if ((char)param_2[1] == 'd' && *param_2 == 0x657a696d6978616d) {
        param_1[1] = 0x18;
      }
      else {
        if ((char)param_2[1] != 'o' || *param_2 != 0x74696e676f636e69) {
          if ((char)param_2[1] == 'l' && *param_2 == 0x72752d79786f7270) goto LAB_140116e11;
          goto LAB_14011793a;
        }
        param_1[1] = 0x2b;
      }
    }
    break;
  case 10:
    if ((short)param_2[1] == 0x746e && *param_2 == 0x6567612d72657375) goto LAB_1401174ec;
    if ((short)param_2[1] == 0x7468 && *param_2 == 0x676965682d6e696d) {
LAB_140117666:
      param_1[1] = 0xb;
    }
    else if ((short)param_2[1] == 0x7468 && *param_2 == 0x676965682d78616d) {
LAB_140117912:
      param_1[1] = 0xd;
    }
    else {
      if ((short)param_2[1] != 0x6e65 || *param_2 != 0x657263736c6c7566) goto LAB_14011793a;
      param_1[1] = 0x14;
    }
    break;
  case 0xb:
    if (*(longlong *)((longlong)param_2 + 3) == 0x656c62617a696d69 && *param_2 == 0x617a696d6978616d
       ) {
      param_1[1] = 0x10;
    }
    else if (*(longlong *)((longlong)param_2 + 3) == 0x656c62617a696d69 &&
             *param_2 == 0x617a696d696e696d) {
      param_1[1] = 0x11;
    }
    else if (*(longlong *)((longlong)param_2 + 3) == 0x746e65726170736e &&
             *param_2 == 0x726170736e617274) {
      param_1[1] = 0x17;
    }
    else {
      if (*(longlong *)((longlong)param_2 + 3) != 0x736e6f697461726f ||
          *param_2 != 0x697461726f636564) {
        if (*(longlong *)((longlong)param_2 + 3) == 0x706f546e4f737961 &&
            *param_2 == 0x6e4f737961776c61) goto LAB_140117648;
        if (*(longlong *)((longlong)param_2 + 3) == 0x7261626b73615470 &&
            *param_2 == 0x6b73615470696b73) goto LAB_140117652;
        if (*(longlong *)((longlong)param_2 + 3) == 0x656c7469546e6564 &&
            *param_2 == 0x69546e6564646968) goto LAB_1401171ed;
        goto LAB_14011793a;
      }
      param_1[1] = 0x1a;
    }
    break;
  case 0xc:
    if ((int)param_2[1] == 0x7261626b && *param_2 == 0x7361742d70696b73) {
LAB_140117652:
      param_1[1] = 0x1f;
      break;
    }
    if ((int)param_2[1] == 0x656c7469 && *param_2 == 0x742d6e6564646968) {
LAB_1401171ed:
      param_1[1] = 0x25;
      break;
    }
    iVar13 = memcmp(param_2,"activityName",param_3);
    if (iVar13 == 0) {
      param_1[1] = 0x3b;
      break;
    }
    if (param_3 != 0x1d) goto LAB_14011793a;
    bVar4 = false;
    goto LAB_140117096;
  case 0xd:
    if (*(longlong *)((longlong)param_2 + 5) == 0x706f742d6e6f2d73 && *param_2 == 0x6f2d737961776c61
       ) {
LAB_140117648:
      param_1[1] = 0x1c;
    }
    else {
      if (*(longlong *)((longlong)param_2 + 5) != 0x656c797453726142 ||
          *param_2 != 0x726142656c746974) {
        bVar7 = true;
        bVar4 = false;
        goto LAB_140116cb8;
      }
LAB_1401178d6:
      param_1[1] = 0x23;
    }
    break;
  case 0xe:
    if (*(longlong *)((longlong)param_2 + 6) != 0x6d6f74746f426e4f || *param_2 != 0x6e4f737961776c61
       ) {
      bVar4 = true;
      bVar7 = false;
LAB_140116cb8:
      bVar6 = false;
      goto LAB_140116cbb;
    }
LAB_140117514:
    param_1[1] = 0x1b;
    break;
  case 0xf:
    if (*(longlong *)((longlong)param_2 + 7) != 0x64656c62616e4570 || *param_2 != 0x706f724467617264
       ) {
      if (*(longlong *)((longlong)param_2 + 7) == 0x776f6c667265764f &&
          *param_2 == 0x4f746e6576657270) goto LAB_14011750a;
      if (*(longlong *)((longlong)param_2 + 7) == 0x656d616e7373616c &&
          *param_2 == 0x6c43776f646e6977) {
        param_1[1] = 0x20;
        break;
      }
      if (*(longlong *)((longlong)param_2 + 7) == 0x656c7974732d7261 &&
          *param_2 == 0x61622d656c746974) goto LAB_1401178d6;
      bVar5 = true;
      bVar4 = false;
      bVar7 = false;
      bVar6 = false;
      bVar10 = false;
      goto LAB_140116f74;
    }
LAB_1401174e2:
    param_1[1] = 4;
    break;
  case 0x10:
    auVar19[0] = -((char)*param_2 == 'p');
    auVar19[1] = -(*(char *)((longlong)param_2 + 1) == 'r');
    auVar19[2] = -(*(char *)((longlong)param_2 + 2) == 'e');
    auVar19[3] = -(*(char *)((longlong)param_2 + 3) == 'v');
    auVar19[4] = -(*(char *)((longlong)param_2 + 4) == 'e');
    auVar19[5] = -(*(char *)((longlong)param_2 + 5) == 'n');
    auVar19[6] = -(*(char *)((longlong)param_2 + 6) == 't');
    auVar19[7] = -(*(char *)((longlong)param_2 + 7) == '-');
    auVar19[8] = -((char)param_2[1] == 'o');
    auVar19[9] = -(*(char *)((longlong)param_2 + 9) == 'v');
    auVar19[10] = -(*(char *)((longlong)param_2 + 10) == 'e');
    auVar19[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'r');
    auVar19[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'f');
    auVar19[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'l');
    auVar19[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'o');
    auVar19[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'w');
    if ((ushort)((ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar19 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar19 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar19 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar19 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar19 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe | (ushort)(auVar19[0xf] >> 7) << 0xf
                ) == 0xffff) {
LAB_14011750a:
      param_1[1] = 0xe;
      break;
    }
    auVar20[0] = -((char)*param_2 == 'a');
    auVar20[1] = -(*(char *)((longlong)param_2 + 1) == 'l');
    auVar20[2] = -(*(char *)((longlong)param_2 + 2) == 'w');
    auVar20[3] = -(*(char *)((longlong)param_2 + 3) == 'a');
    auVar20[4] = -(*(char *)((longlong)param_2 + 4) == 'y');
    auVar20[5] = -(*(char *)((longlong)param_2 + 5) == 's');
    auVar20[6] = -(*(char *)((longlong)param_2 + 6) == '-');
    auVar20[7] = -(*(char *)((longlong)param_2 + 7) == 'o');
    auVar20[8] = -((char)param_2[1] == 'n');
    auVar20[9] = -(*(char *)((longlong)param_2 + 9) == '-');
    auVar20[10] = -(*(char *)((longlong)param_2 + 10) == 'b');
    auVar20[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'o');
    auVar20[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 't');
    auVar20[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 't');
    auVar20[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'o');
    auVar20[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'm');
    if ((ushort)((ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe | (ushort)(auVar20[0xf] >> 7) << 0xf
                ) == 0xffff) goto LAB_140117514;
    auVar21[0] = -((char)*param_2 == 'c');
    auVar21[1] = -(*(char *)((longlong)param_2 + 1) == 'o');
    auVar21[2] = -(*(char *)((longlong)param_2 + 2) == 'n');
    auVar21[3] = -(*(char *)((longlong)param_2 + 3) == 't');
    auVar21[4] = -(*(char *)((longlong)param_2 + 4) == 'e');
    auVar21[5] = -(*(char *)((longlong)param_2 + 5) == 'n');
    auVar21[6] = -(*(char *)((longlong)param_2 + 6) == 't');
    auVar21[7] = -(*(char *)((longlong)param_2 + 7) == 'P');
    auVar21[8] = -((char)param_2[1] == 'r');
    auVar21[9] = -(*(char *)((longlong)param_2 + 9) == 'o');
    auVar21[10] = -(*(char *)((longlong)param_2 + 10) == 't');
    auVar21[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'e');
    auVar21[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'c');
    auVar21[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 't');
    auVar21[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'e');
    auVar21[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'd');
    if ((ushort)((ushort)(SUB161(auVar21 >> 7,0) & 1) | (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar21 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar21 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar21 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar21 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar21 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar21 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe | (ushort)(auVar21[0xf] >> 7) << 0xf
                ) == 0xffff) goto LAB_14011765c;
    auVar22[0] = -((char)*param_2 == 'a');
    auVar22[1] = -(*(char *)((longlong)param_2 + 1) == 'c');
    auVar22[2] = -(*(char *)((longlong)param_2 + 2) == 'c');
    auVar22[3] = -(*(char *)((longlong)param_2 + 3) == 'e');
    auVar22[4] = -(*(char *)((longlong)param_2 + 4) == 'p');
    auVar22[5] = -(*(char *)((longlong)param_2 + 5) == 't');
    auVar22[6] = -(*(char *)((longlong)param_2 + 6) == 'F');
    auVar22[7] = -(*(char *)((longlong)param_2 + 7) == 'i');
    auVar22[8] = -((char)param_2[1] == 'r');
    auVar22[9] = -(*(char *)((longlong)param_2 + 9) == 's');
    auVar22[10] = -(*(char *)((longlong)param_2 + 10) == 't');
    auVar22[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'M');
    auVar22[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'o');
    auVar22[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'u');
    auVar22[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 's');
    auVar22[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'e');
    if ((ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe | (ushort)(auVar22[0xf] >> 7) << 0xf
                ) == 0xffff) goto LAB_140117532;
    auVar23[0] = -((char)*param_2 == 'u');
    auVar23[1] = -(*(char *)((longlong)param_2 + 1) == 's');
    auVar23[2] = -(*(char *)((longlong)param_2 + 2) == 'e');
    auVar23[3] = -(*(char *)((longlong)param_2 + 3) == '-');
    auVar23[4] = -(*(char *)((longlong)param_2 + 4) == 'h');
    auVar23[5] = -(*(char *)((longlong)param_2 + 5) == 't');
    auVar23[6] = -(*(char *)((longlong)param_2 + 6) == 't');
    auVar23[7] = -(*(char *)((longlong)param_2 + 7) == 'p');
    auVar23[8] = -((char)param_2[1] == 's');
    auVar23[9] = -(*(char *)((longlong)param_2 + 9) == '-');
    auVar23[10] = -(*(char *)((longlong)param_2 + 10) == 's');
    auVar23[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'c');
    auVar23[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'h');
    auVar23[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'e');
    auVar23[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'm');
    auVar23[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'e');
    if ((ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe | (ushort)(auVar23[0xf] >> 7) << 0xf
                ) != 0xffff) {
      auVar24[0] = -((char)*param_2 == 'b');
      auVar24[1] = -(*(char *)((longlong)param_2 + 1) == 'a');
      auVar24[2] = -(*(char *)((longlong)param_2 + 2) == 'c');
      auVar24[3] = -(*(char *)((longlong)param_2 + 3) == 'k');
      auVar24[4] = -(*(char *)((longlong)param_2 + 4) == 'g');
      auVar24[5] = -(*(char *)((longlong)param_2 + 5) == 'r');
      auVar24[6] = -(*(char *)((longlong)param_2 + 6) == 'o');
      auVar24[7] = -(*(char *)((longlong)param_2 + 7) == 'u');
      auVar24[8] = -((char)param_2[1] == 'n');
      auVar24[9] = -(*(char *)((longlong)param_2 + 9) == 'd');
      auVar24[10] = -(*(char *)((longlong)param_2 + 10) == '-');
      auVar24[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'c');
      auVar24[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'o');
      auVar24[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'l');
      auVar24[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'o');
      auVar24[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'r');
      if ((ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar24[0xf] >> 7) << 0xf) != 0xffff) {
        auVar25[0] = -((char)*param_2 == 'a');
        auVar25[1] = -(*(char *)((longlong)param_2 + 1) == 'l');
        auVar25[2] = -(*(char *)((longlong)param_2 + 2) == 'l');
        auVar25[3] = -(*(char *)((longlong)param_2 + 3) == 'o');
        auVar25[4] = -(*(char *)((longlong)param_2 + 4) == 'w');
        auVar25[5] = -(*(char *)((longlong)param_2 + 5) == 'L');
        auVar25[6] = -(*(char *)((longlong)param_2 + 6) == 'i');
        auVar25[7] = -(*(char *)((longlong)param_2 + 7) == 'n');
        auVar25[8] = -((char)param_2[1] == 'k');
        auVar25[9] = -(*(char *)((longlong)param_2 + 9) == 'P');
        auVar25[10] = -(*(char *)((longlong)param_2 + 10) == 'r');
        auVar25[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'e');
        auVar25[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'v');
        auVar25[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'i');
        auVar25[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'e');
        auVar25[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'w');
        if ((ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar25[0xf] >> 7) << 0xf) != 0xffff) {
          auVar26[0] = -((char)*param_2 == 's');
          auVar26[1] = -(*(char *)((longlong)param_2 + 1) == 'c');
          auVar26[2] = -(*(char *)((longlong)param_2 + 2) == 'r');
          auVar26[3] = -(*(char *)((longlong)param_2 + 3) == 'o');
          auVar26[4] = -(*(char *)((longlong)param_2 + 4) == 'l');
          auVar26[5] = -(*(char *)((longlong)param_2 + 5) == 'l');
          auVar26[6] = -(*(char *)((longlong)param_2 + 6) == '-');
          auVar26[7] = -(*(char *)((longlong)param_2 + 7) == 'b');
          auVar26[8] = -((char)param_2[1] == 'a');
          auVar26[9] = -(*(char *)((longlong)param_2 + 9) == 'r');
          auVar26[10] = -(*(char *)((longlong)param_2 + 10) == '-');
          auVar26[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 's');
          auVar26[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 't');
          auVar26[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'y');
          auVar26[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'l');
          auVar26[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'e');
          if ((ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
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
                      (ushort)(auVar26[0xf] >> 7) << 0xf) != 0xffff) goto LAB_14011793a;
          goto LAB_1401179ff;
        }
        goto LAB_1401179df;
      }
      goto LAB_14011791c;
    }
    goto LAB_1401178ea;
  case 0x11:
    auVar28[0] = -((char)*param_2 == 'd');
    auVar28[1] = -(*(char *)((longlong)param_2 + 1) == 'r');
    auVar28[2] = -(*(char *)((longlong)param_2 + 2) == 'a');
    auVar28[3] = -(*(char *)((longlong)param_2 + 3) == 'g');
    auVar28[4] = -(*(char *)((longlong)param_2 + 4) == '-');
    auVar28[5] = -(*(char *)((longlong)param_2 + 5) == 'd');
    auVar28[6] = -(*(char *)((longlong)param_2 + 6) == 'r');
    auVar28[7] = -(*(char *)((longlong)param_2 + 7) == 'o');
    auVar28[8] = -((char)param_2[1] == 'p');
    auVar28[9] = -(*(char *)((longlong)param_2 + 9) == '-');
    auVar28[10] = -(*(char *)((longlong)param_2 + 10) == 'e');
    auVar28[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'n');
    auVar28[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'a');
    auVar28[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'b');
    auVar28[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'l');
    auVar28[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'e');
    auVar52[0] = -((char)param_2[2] == 'd');
    auVar52[1] = 0xff;
    auVar52[2] = 0xff;
    auVar52[3] = 0xff;
    auVar52[4] = 0xff;
    auVar52[5] = 0xff;
    auVar52[6] = 0xff;
    auVar52[7] = 0xff;
    auVar52[8] = 0xff;
    auVar52[9] = 0xff;
    auVar52[10] = 0xff;
    auVar52[0xb] = 0xff;
    auVar52[0xc] = 0xff;
    auVar52[0xd] = 0xff;
    auVar52[0xe] = 0xff;
    auVar52[0xf] = 0xff;
    auVar52 = auVar52 & auVar28;
    if ((ushort)((ushort)(SUB161(auVar52 >> 7,0) & 1) | (ushort)(SUB161(auVar52 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar52 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar52 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar52 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar52 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar52 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar52 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar52 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar52 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar52 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar52 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar52 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar52 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar52 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar52[0xf] >> 7) << 0xf) == 0xffff) goto LAB_1401174e2;
    auVar29[0] = -((char)*param_2 == 'c');
    auVar29[1] = -(*(char *)((longlong)param_2 + 1) == 'o');
    auVar29[2] = -(*(char *)((longlong)param_2 + 2) == 'n');
    auVar29[3] = -(*(char *)((longlong)param_2 + 3) == 't');
    auVar29[4] = -(*(char *)((longlong)param_2 + 4) == 'e');
    auVar29[5] = -(*(char *)((longlong)param_2 + 5) == 'n');
    auVar29[6] = -(*(char *)((longlong)param_2 + 6) == 't');
    auVar29[7] = -(*(char *)((longlong)param_2 + 7) == '-');
    auVar29[8] = -((char)param_2[1] == 'p');
    auVar29[9] = -(*(char *)((longlong)param_2 + 9) == 'r');
    auVar29[10] = -(*(char *)((longlong)param_2 + 10) == 'o');
    auVar29[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 't');
    auVar29[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'e');
    auVar29[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'c');
    auVar29[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 't');
    auVar29[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'e');
    auVar53[0] = -((char)param_2[2] == 'd');
    auVar53[1] = 0xff;
    auVar53[2] = 0xff;
    auVar53[3] = 0xff;
    auVar53[4] = 0xff;
    auVar53[5] = 0xff;
    auVar53[6] = 0xff;
    auVar53[7] = 0xff;
    auVar53[8] = 0xff;
    auVar53[9] = 0xff;
    auVar53[10] = 0xff;
    auVar53[0xb] = 0xff;
    auVar53[0xc] = 0xff;
    auVar53[0xd] = 0xff;
    auVar53[0xe] = 0xff;
    auVar53[0xf] = 0xff;
    auVar53 = auVar53 & auVar29;
    if ((ushort)((ushort)(SUB161(auVar53 >> 7,0) & 1) | (ushort)(SUB161(auVar53 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar53 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar53 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar53 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar53 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar53 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar53 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar53 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar53 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar53 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar53 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar53 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar53 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar53 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar53[0xf] >> 7) << 0xf) == 0xffff) {
LAB_14011765c:
      param_1[1] = 0x1e;
      break;
    }
    auVar30[0] = -((char)*param_2 == 't');
    auVar30[1] = -(*(char *)((longlong)param_2 + 1) == 'a');
    auVar30[2] = -(*(char *)((longlong)param_2 + 2) == 'b');
    auVar30[3] = -(*(char *)((longlong)param_2 + 3) == 'b');
    auVar30[4] = -(*(char *)((longlong)param_2 + 4) == 'i');
    auVar30[5] = -(*(char *)((longlong)param_2 + 5) == 'n');
    auVar30[6] = -(*(char *)((longlong)param_2 + 6) == 'g');
    auVar30[7] = -(*(char *)((longlong)param_2 + 7) == 'I');
    auVar30[8] = -((char)param_2[1] == 'd');
    auVar30[9] = -(*(char *)((longlong)param_2 + 9) == 'e');
    auVar30[10] = -(*(char *)((longlong)param_2 + 10) == 'n');
    auVar30[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 't');
    auVar30[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'i');
    auVar30[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'f');
    auVar30[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'i');
    auVar30[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'e');
    auVar54[0] = -((char)param_2[2] == 'r');
    auVar54[1] = 0xff;
    auVar54[2] = 0xff;
    auVar54[3] = 0xff;
    auVar54[4] = 0xff;
    auVar54[5] = 0xff;
    auVar54[6] = 0xff;
    auVar54[7] = 0xff;
    auVar54[8] = 0xff;
    auVar54[9] = 0xff;
    auVar54[10] = 0xff;
    auVar54[0xb] = 0xff;
    auVar54[0xc] = 0xff;
    auVar54[0xd] = 0xff;
    auVar54[0xe] = 0xff;
    auVar54[0xf] = 0xff;
    auVar54 = auVar54 & auVar30;
    if ((ushort)((ushort)(SUB161(auVar54 >> 7,0) & 1) | (ushort)(SUB161(auVar54 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar54 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar54 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar54 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar54 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar54 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar54 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar54 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar54 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar54 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar54 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar54 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar54 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar54 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar54[0xf] >> 7) << 0xf) != 0xffff) goto LAB_14011793a;
    goto LAB_140117500;
  case 0x13:
    auVar55[0] = -(*(char *)((longlong)param_2 + 3) == 'e');
    auVar55[1] = -(*(char *)((longlong)param_2 + 4) == 'd');
    auVar55[2] = -(*(char *)((longlong)param_2 + 5) == 'i');
    auVar55[3] = -(*(char *)((longlong)param_2 + 6) == 'r');
    auVar55[4] = -(*(char *)((longlong)param_2 + 7) == 'e');
    auVar55[5] = -((char)param_2[1] == 'c');
    auVar55[6] = -(*(char *)((longlong)param_2 + 9) == 't');
    auVar55[7] = -(*(char *)((longlong)param_2 + 10) == 'i');
    auVar55[8] = -(*(char *)((longlong)param_2 + 0xb) == 'o');
    auVar55[9] = -(*(char *)((longlong)param_2 + 0xc) == 'n');
    auVar55[10] = -(*(char *)((longlong)param_2 + 0xd) == 'B');
    auVar55[0xb] = -(*(char *)((longlong)param_2 + 0xe) == 'i');
    auVar55[0xc] = -(*(char *)((longlong)param_2 + 0xf) == 't');
    auVar55[0xd] = -((char)param_2[2] == 'm');
    auVar55[0xe] = -(*(char *)((longlong)param_2 + 0x11) == 'a');
    auVar55[0xf] = -(*(char *)((longlong)param_2 + 0x12) == 'p');
    auVar31[0] = -((char)*param_2 == 'n');
    auVar31[1] = -(*(char *)((longlong)param_2 + 1) == 'o');
    auVar31[2] = -(*(char *)((longlong)param_2 + 2) == 'R');
    auVar31[3] = -(*(char *)((longlong)param_2 + 3) == 'e');
    auVar31[4] = -(*(char *)((longlong)param_2 + 4) == 'd');
    auVar31[5] = -(*(char *)((longlong)param_2 + 5) == 'i');
    auVar31[6] = -(*(char *)((longlong)param_2 + 6) == 'r');
    auVar31[7] = -(*(char *)((longlong)param_2 + 7) == 'e');
    auVar31[8] = -((char)param_2[1] == 'c');
    auVar31[9] = -(*(char *)((longlong)param_2 + 9) == 't');
    auVar31[10] = -(*(char *)((longlong)param_2 + 10) == 'i');
    auVar31[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'o');
    auVar31[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'n');
    auVar31[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'B');
    auVar31[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'i');
    auVar31[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 't');
    auVar31 = auVar31 & auVar55;
    if ((ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar31[0xf] >> 7) << 0xf) != 0xffff) {
      bVar10 = true;
      bVar4 = false;
      bVar7 = false;
      bVar6 = false;
      goto LAB_140116f71;
    }
LAB_1401174f6:
    param_1[1] = 0x21;
    break;
  case 0x14:
    lVar11 = param_2[2];
    auVar62[0] = -((char)lVar11 == 't');
    auVar62[1] = -((char)((ulonglong)lVar11 >> 8) == 'i');
    auVar62[2] = -((char)((ulonglong)lVar11 >> 0x10) == 'o');
    auVar62[3] = -((char)((ulonglong)lVar11 >> 0x18) == 'n');
    auVar62[4] = 0xff;
    auVar62[5] = 0xff;
    auVar62[6] = 0xff;
    auVar62[7] = 0xff;
    auVar62[8] = 0xff;
    auVar62[9] = 0xff;
    auVar62[10] = 0xff;
    auVar62[0xb] = 0xff;
    auVar62[0xc] = 0xff;
    auVar62[0xd] = 0xff;
    auVar62[0xe] = 0xff;
    auVar62[0xf] = 0xff;
    auVar38[0] = -((char)*param_2 == 't');
    auVar38[1] = -(*(char *)((longlong)param_2 + 1) == 'r');
    auVar38[2] = -(*(char *)((longlong)param_2 + 2) == 'a');
    auVar38[3] = -(*(char *)((longlong)param_2 + 3) == 'f');
    auVar38[4] = -(*(char *)((longlong)param_2 + 4) == 'f');
    auVar38[5] = -(*(char *)((longlong)param_2 + 5) == 'i');
    auVar38[6] = -(*(char *)((longlong)param_2 + 6) == 'c');
    auVar38[7] = -(*(char *)((longlong)param_2 + 7) == 'L');
    auVar38[8] = -((char)param_2[1] == 'i');
    auVar38[9] = -(*(char *)((longlong)param_2 + 9) == 'g');
    auVar38[10] = -(*(char *)((longlong)param_2 + 10) == 'h');
    auVar38[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 't');
    auVar38[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'P');
    auVar38[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'o');
    auVar38[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 's');
    auVar38[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'i');
    auVar38 = auVar38 & auVar62;
    if ((ushort)((ushort)(SUB161(auVar38 >> 7,0) & 1) | (ushort)(SUB161(auVar38 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar38 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar38 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar38 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar38 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar38 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar38 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar38 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar38 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar38 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar38 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar38 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar38 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar38 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar38[0xf] >> 7) << 0xf) == 0xffff) {
LAB_140117528:
      param_1[1] = 0x24;
      break;
    }
    bVar3 = false;
    bVar5 = false;
    bVar2 = false;
    bVar7 = false;
    bVar6 = false;
    bVar10 = false;
    bVar8 = false;
    goto LAB_140117401;
  case 0x15:
    auVar57[0] = -(*(char *)((longlong)param_2 + 5) == 'd');
    auVar57[1] = -(*(char *)((longlong)param_2 + 6) == 'i');
    auVar57[2] = -(*(char *)((longlong)param_2 + 7) == 'r');
    auVar57[3] = -((char)param_2[1] == 'e');
    auVar57[4] = -(*(char *)((longlong)param_2 + 9) == 'c');
    auVar57[5] = -(*(char *)((longlong)param_2 + 10) == 't');
    auVar57[6] = -(*(char *)((longlong)param_2 + 0xb) == 'i');
    auVar57[7] = -(*(char *)((longlong)param_2 + 0xc) == 'o');
    auVar57[8] = -(*(char *)((longlong)param_2 + 0xd) == 'n');
    auVar57[9] = -(*(char *)((longlong)param_2 + 0xe) == '-');
    auVar57[10] = -(*(char *)((longlong)param_2 + 0xf) == 'b');
    auVar57[0xb] = -((char)param_2[2] == 'i');
    auVar57[0xc] = -(*(char *)((longlong)param_2 + 0x11) == 't');
    auVar57[0xd] = -(*(char *)((longlong)param_2 + 0x12) == 'm');
    auVar57[0xe] = -(*(char *)((longlong)param_2 + 0x13) == 'a');
    auVar57[0xf] = -(*(char *)((longlong)param_2 + 0x14) == 'p');
    auVar33[0] = -((char)*param_2 == 'n');
    auVar33[1] = -(*(char *)((longlong)param_2 + 1) == 'o');
    auVar33[2] = -(*(char *)((longlong)param_2 + 2) == '-');
    auVar33[3] = -(*(char *)((longlong)param_2 + 3) == 'r');
    auVar33[4] = -(*(char *)((longlong)param_2 + 4) == 'e');
    auVar33[5] = -(*(char *)((longlong)param_2 + 5) == 'd');
    auVar33[6] = -(*(char *)((longlong)param_2 + 6) == 'i');
    auVar33[7] = -(*(char *)((longlong)param_2 + 7) == 'r');
    auVar33[8] = -((char)param_2[1] == 'e');
    auVar33[9] = -(*(char *)((longlong)param_2 + 9) == 'c');
    auVar33[10] = -(*(char *)((longlong)param_2 + 10) == 't');
    auVar33[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'i');
    auVar33[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'o');
    auVar33[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'n');
    auVar33[0xe] = -(*(char *)((longlong)param_2 + 0xe) == '-');
    auVar33[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'b');
    auVar33 = auVar33 & auVar57;
    if ((ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) == 0xffff) goto LAB_1401174f6;
    bVar2 = true;
    bVar4 = false;
    bVar7 = false;
    bVar6 = false;
    bVar10 = false;
    bVar5 = false;
    goto LAB_140117234;
  case 0x16:
    auVar48[0] = -(*(char *)((longlong)param_2 + 6) == 'e');
    auVar48[1] = -(*(char *)((longlong)param_2 + 7) == 'O');
    auVar48[2] = -((char)param_2[1] == 'n');
    auVar48[3] = -(*(char *)((longlong)param_2 + 9) == 'A');
    auVar48[4] = -(*(char *)((longlong)param_2 + 10) == 'l');
    auVar48[5] = -(*(char *)((longlong)param_2 + 0xb) == 'l');
    auVar48[6] = -(*(char *)((longlong)param_2 + 0xc) == 'W');
    auVar48[7] = -(*(char *)((longlong)param_2 + 0xd) == 'o');
    auVar48[8] = -(*(char *)((longlong)param_2 + 0xe) == 'r');
    auVar48[9] = -(*(char *)((longlong)param_2 + 0xf) == 'k');
    auVar48[10] = -((char)param_2[2] == 's');
    auVar48[0xb] = -(*(char *)((longlong)param_2 + 0x11) == 'p');
    auVar48[0xc] = -(*(char *)((longlong)param_2 + 0x12) == 'a');
    auVar48[0xd] = -(*(char *)((longlong)param_2 + 0x13) == 'c');
    auVar48[0xe] = -(*(char *)((longlong)param_2 + 0x14) == 'e');
    auVar48[0xf] = -(*(char *)((longlong)param_2 + 0x15) == 's');
    auVar16[0] = -((char)*param_2 == 'v');
    auVar16[1] = -(*(char *)((longlong)param_2 + 1) == 'i');
    auVar16[2] = -(*(char *)((longlong)param_2 + 2) == 's');
    auVar16[3] = -(*(char *)((longlong)param_2 + 3) == 'i');
    auVar16[4] = -(*(char *)((longlong)param_2 + 4) == 'b');
    auVar16[5] = -(*(char *)((longlong)param_2 + 5) == 'l');
    auVar16[6] = -(*(char *)((longlong)param_2 + 6) == 'e');
    auVar16[7] = -(*(char *)((longlong)param_2 + 7) == 'O');
    auVar16[8] = -((char)param_2[1] == 'n');
    auVar16[9] = -(*(char *)((longlong)param_2 + 9) == 'A');
    auVar16[10] = -(*(char *)((longlong)param_2 + 10) == 'l');
    auVar16[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'l');
    auVar16[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'W');
    auVar16[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'o');
    auVar16[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'r');
    auVar16[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'k');
    auVar16 = auVar16 & auVar48;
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
LAB_1401174d8:
      param_1[1] = 0x1d;
      break;
    }
    auVar49[0] = -(*(char *)((longlong)param_2 + 6) == 'c');
    auVar49[1] = -(*(char *)((longlong)param_2 + 7) == '-');
    auVar49[2] = -((char)param_2[1] == 'l');
    auVar49[3] = -(*(char *)((longlong)param_2 + 9) == 'i');
    auVar49[4] = -(*(char *)((longlong)param_2 + 10) == 'g');
    auVar49[5] = -(*(char *)((longlong)param_2 + 0xb) == 'h');
    auVar49[6] = -(*(char *)((longlong)param_2 + 0xc) == 't');
    auVar49[7] = -(*(char *)((longlong)param_2 + 0xd) == '-');
    auVar49[8] = -(*(char *)((longlong)param_2 + 0xe) == 'p');
    auVar49[9] = -(*(char *)((longlong)param_2 + 0xf) == 'o');
    auVar49[10] = -((char)param_2[2] == 's');
    auVar49[0xb] = -(*(char *)((longlong)param_2 + 0x11) == 'i');
    auVar49[0xc] = -(*(char *)((longlong)param_2 + 0x12) == 't');
    auVar49[0xd] = -(*(char *)((longlong)param_2 + 0x13) == 'i');
    auVar49[0xe] = -(*(char *)((longlong)param_2 + 0x14) == 'o');
    auVar49[0xf] = -(*(char *)((longlong)param_2 + 0x15) == 'n');
    auVar17[0] = -((char)*param_2 == 't');
    auVar17[1] = -(*(char *)((longlong)param_2 + 1) == 'r');
    auVar17[2] = -(*(char *)((longlong)param_2 + 2) == 'a');
    auVar17[3] = -(*(char *)((longlong)param_2 + 3) == 'f');
    auVar17[4] = -(*(char *)((longlong)param_2 + 4) == 'f');
    auVar17[5] = -(*(char *)((longlong)param_2 + 5) == 'i');
    auVar17[6] = -(*(char *)((longlong)param_2 + 6) == 'c');
    auVar17[7] = -(*(char *)((longlong)param_2 + 7) == '-');
    auVar17[8] = -((char)param_2[1] == 'l');
    auVar17[9] = -(*(char *)((longlong)param_2 + 9) == 'i');
    auVar17[10] = -(*(char *)((longlong)param_2 + 10) == 'g');
    auVar17[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'h');
    auVar17[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 't');
    auVar17[0xd] = -(*(char *)((longlong)param_2 + 0xd) == '-');
    auVar17[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'p');
    auVar17[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'o');
    auVar17 = auVar17 & auVar49;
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
                (ushort)(byte)(auVar17[0xf] >> 7) << 0xf) == 0xffff) goto LAB_140117528;
    auVar50[0] = -(*(char *)((longlong)param_2 + 6) == 'l');
    auVar50[1] = -(*(char *)((longlong)param_2 + 7) == 'A');
    auVar50[2] = -((char)param_2[1] == 'u');
    auVar50[3] = -(*(char *)((longlong)param_2 + 9) == 't');
    auVar50[4] = -(*(char *)((longlong)param_2 + 10) == 'o');
    auVar50[5] = -(*(char *)((longlong)param_2 + 0xb) == 'f');
    auVar50[6] = -(*(char *)((longlong)param_2 + 0xc) == 'i');
    auVar50[7] = -(*(char *)((longlong)param_2 + 0xd) == 'l');
    auVar50[8] = -(*(char *)((longlong)param_2 + 0xe) == 'l');
    auVar50[9] = -(*(char *)((longlong)param_2 + 0xf) == 'E');
    auVar50[10] = -((char)param_2[2] == 'n');
    auVar50[0xb] = -(*(char *)((longlong)param_2 + 0x11) == 'a');
    auVar50[0xc] = -(*(char *)((longlong)param_2 + 0x12) == 'b');
    auVar50[0xd] = -(*(char *)((longlong)param_2 + 0x13) == 'l');
    auVar50[0xe] = -(*(char *)((longlong)param_2 + 0x14) == 'e');
    auVar50[0xf] = -(*(char *)((longlong)param_2 + 0x15) == 'd');
    auVar18[0] = -((char)*param_2 == 'g');
    auVar18[1] = -(*(char *)((longlong)param_2 + 1) == 'e');
    auVar18[2] = -(*(char *)((longlong)param_2 + 2) == 'n');
    auVar18[3] = -(*(char *)((longlong)param_2 + 3) == 'e');
    auVar18[4] = -(*(char *)((longlong)param_2 + 4) == 'r');
    auVar18[5] = -(*(char *)((longlong)param_2 + 5) == 'a');
    auVar18[6] = -(*(char *)((longlong)param_2 + 6) == 'l');
    auVar18[7] = -(*(char *)((longlong)param_2 + 7) == 'A');
    auVar18[8] = -((char)param_2[1] == 'u');
    auVar18[9] = -(*(char *)((longlong)param_2 + 9) == 't');
    auVar18[10] = -(*(char *)((longlong)param_2 + 10) == 'o');
    auVar18[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'f');
    auVar18[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'i');
    auVar18[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'l');
    auVar18[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'l');
    auVar18[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'E');
    auVar18 = auVar18 & auVar50;
    if ((ushort)((ushort)(SUB161(auVar18 >> 7,0) & 1) | (ushort)(SUB161(auVar18 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar18 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar18 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar18 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar18 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar18 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar18 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar18 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar18 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar18 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar18 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar18 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar18[0xf] >> 7) << 0xf) != 0xffff) goto LAB_14011793a;
    goto LAB_1401170f1;
  case 0x19:
    auVar51[0] = -(*(char *)((longlong)param_2 + 9) == 'n');
    auVar51[1] = -(*(char *)((longlong)param_2 + 10) == '-');
    auVar51[2] = -(*(char *)((longlong)param_2 + 0xb) == 'a');
    auVar51[3] = -(*(char *)((longlong)param_2 + 0xc) == 'l');
    auVar51[4] = -(*(char *)((longlong)param_2 + 0xd) == 'l');
    auVar51[5] = -(*(char *)((longlong)param_2 + 0xe) == '-');
    auVar51[6] = -(*(char *)((longlong)param_2 + 0xf) == 'w');
    auVar51[7] = -((char)param_2[2] == 'o');
    auVar51[8] = -(*(char *)((longlong)param_2 + 0x11) == 'r');
    auVar51[9] = -(*(char *)((longlong)param_2 + 0x12) == 'k');
    auVar51[10] = -(*(char *)((longlong)param_2 + 0x13) == 's');
    auVar51[0xb] = -(*(char *)((longlong)param_2 + 0x14) == 'p');
    auVar51[0xc] = -(*(char *)((longlong)param_2 + 0x15) == 'a');
    auVar51[0xd] = -(*(char *)((longlong)param_2 + 0x16) == 'c');
    auVar51[0xe] = -(*(char *)((longlong)param_2 + 0x17) == 'e');
    auVar51[0xf] = -((char)param_2[3] == 's');
    auVar27[0] = -((char)*param_2 == 'v');
    auVar27[1] = -(*(char *)((longlong)param_2 + 1) == 'i');
    auVar27[2] = -(*(char *)((longlong)param_2 + 2) == 's');
    auVar27[3] = -(*(char *)((longlong)param_2 + 3) == 'i');
    auVar27[4] = -(*(char *)((longlong)param_2 + 4) == 'b');
    auVar27[5] = -(*(char *)((longlong)param_2 + 5) == 'l');
    auVar27[6] = -(*(char *)((longlong)param_2 + 6) == 'e');
    auVar27[7] = -(*(char *)((longlong)param_2 + 7) == '-');
    auVar27[8] = -((char)param_2[1] == 'o');
    auVar27[9] = -(*(char *)((longlong)param_2 + 9) == 'n');
    auVar27[10] = -(*(char *)((longlong)param_2 + 10) == '-');
    auVar27[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'a');
    auVar27[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'l');
    auVar27[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'l');
    auVar27[0xe] = -(*(char *)((longlong)param_2 + 0xe) == '-');
    auVar27[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'w');
    auVar27 = auVar27 & auVar51;
    if ((ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar27[0xf] >> 7) << 0xf) == 0xffff) goto LAB_1401174d8;
    bVar6 = true;
    bVar4 = false;
    bVar7 = false;
LAB_140116cbb:
    bVar10 = false;
LAB_140116f71:
    bVar5 = false;
LAB_140116f74:
    bVar2 = false;
LAB_140117234:
    bVar15 = param_3 == 0x14;
    goto switchD_1401168bf_caseD_2;
  default:
    bVar2 = false;
    bVar5 = false;
    bVar10 = false;
    bVar6 = false;
    bVar7 = false;
    bVar4 = false;
switchD_1401168bf_caseD_2:
    if (param_3 == 0x17) {
      auVar60[0] = -(*(char *)((longlong)param_2 + 7) == 'n');
      auVar60[1] = -((char)param_2[1] == 'a');
      auVar60[2] = -(*(char *)((longlong)param_2 + 9) == 'l');
      auVar60[3] = -(*(char *)((longlong)param_2 + 10) == '-');
      auVar60[4] = -(*(char *)((longlong)param_2 + 0xb) == 'b');
      auVar60[5] = -(*(char *)((longlong)param_2 + 0xc) == 'r');
      auVar60[6] = -(*(char *)((longlong)param_2 + 0xd) == 'o');
      auVar60[7] = -(*(char *)((longlong)param_2 + 0xe) == 'w');
      auVar60[8] = -(*(char *)((longlong)param_2 + 0xf) == 's');
      auVar60[9] = -((char)param_2[2] == 'e');
      auVar60[10] = -(*(char *)((longlong)param_2 + 0x11) == 'r');
      auVar60[0xb] = -(*(char *)((longlong)param_2 + 0x12) == '-');
      auVar60[0xc] = -(*(char *)((longlong)param_2 + 0x13) == 'a');
      auVar60[0xd] = -(*(char *)((longlong)param_2 + 0x14) == 'r');
      auVar60[0xe] = -(*(char *)((longlong)param_2 + 0x15) == 'g');
      auVar60[0xf] = -(*(char *)((longlong)param_2 + 0x16) == 's');
      auVar36[0] = -((char)*param_2 == 'a');
      auVar36[1] = -(*(char *)((longlong)param_2 + 1) == 'd');
      auVar36[2] = -(*(char *)((longlong)param_2 + 2) == 'd');
      auVar36[3] = -(*(char *)((longlong)param_2 + 3) == 'i');
      auVar36[4] = -(*(char *)((longlong)param_2 + 4) == 't');
      auVar36[5] = -(*(char *)((longlong)param_2 + 5) == 'i');
      auVar36[6] = -(*(char *)((longlong)param_2 + 6) == 'o');
      auVar36[7] = -(*(char *)((longlong)param_2 + 7) == 'n');
      auVar36[8] = -((char)param_2[1] == 'a');
      auVar36[9] = -(*(char *)((longlong)param_2 + 9) == 'l');
      auVar36[10] = -(*(char *)((longlong)param_2 + 10) == '-');
      auVar36[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'b');
      auVar36[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'r');
      auVar36[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'o');
      auVar36[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'w');
      auVar36[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 's');
      auVar36 = auVar36 & auVar60;
      if ((ushort)((ushort)(SUB161(auVar36 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1 |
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
                   (ushort)(SUB161(auVar36 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar36[0xf] >> 7) << 0xf) != 0xffff) {
        bVar8 = false;
        bVar3 = bVar2;
        goto LAB_140117334;
      }
LAB_140117434:
      param_1[1] = 0x28;
    }
    else if (param_3 == 0x12) {
      auVar34[0] = -((char)*param_2 == 'a');
      auVar34[1] = -(*(char *)((longlong)param_2 + 1) == 'c');
      auVar34[2] = -(*(char *)((longlong)param_2 + 2) == 'c');
      auVar34[3] = -(*(char *)((longlong)param_2 + 3) == 'e');
      auVar34[4] = -(*(char *)((longlong)param_2 + 4) == 'p');
      auVar34[5] = -(*(char *)((longlong)param_2 + 5) == 't');
      auVar34[6] = -(*(char *)((longlong)param_2 + 6) == '-');
      auVar34[7] = -(*(char *)((longlong)param_2 + 7) == 'f');
      auVar34[8] = -((char)param_2[1] == 'i');
      auVar34[9] = -(*(char *)((longlong)param_2 + 9) == 'r');
      auVar34[10] = -(*(char *)((longlong)param_2 + 10) == 's');
      auVar34[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 't');
      auVar34[0xc] = -(*(char *)((longlong)param_2 + 0xc) == '-');
      auVar34[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'm');
      auVar34[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'o');
      auVar34[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'u');
      auVar58[0] = -((char)param_2[2] == 's');
      auVar58[1] = -((char)((ulonglong)param_2[2] >> 8) == 'e');
      auVar58[2] = 0xff;
      auVar58[3] = 0xff;
      auVar58[4] = 0xff;
      auVar58[5] = 0xff;
      auVar58[6] = 0xff;
      auVar58[7] = 0xff;
      auVar58[8] = 0xff;
      auVar58[9] = 0xff;
      auVar58[10] = 0xff;
      auVar58[0xb] = 0xff;
      auVar58[0xc] = 0xff;
      auVar58[0xd] = 0xff;
      auVar58[0xe] = 0xff;
      auVar58[0xf] = 0xff;
      auVar58 = auVar58 & auVar34;
      if ((ushort)((ushort)(SUB161(auVar58 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar58 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar58 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar58 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar58 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar58 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar58 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar58 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar58 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar58 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar58 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar58 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar58 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar58 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar58 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar58[0xf] >> 7) << 0xf) == 0xffff) {
LAB_140117532:
        param_1[1] = 0x26;
      }
      else {
        auVar35[0] = -((char)*param_2 == 't');
        auVar35[1] = -(*(char *)((longlong)param_2 + 1) == 'a');
        auVar35[2] = -(*(char *)((longlong)param_2 + 2) == 'b');
        auVar35[3] = -(*(char *)((longlong)param_2 + 3) == 'b');
        auVar35[4] = -(*(char *)((longlong)param_2 + 4) == 'i');
        auVar35[5] = -(*(char *)((longlong)param_2 + 5) == 'n');
        auVar35[6] = -(*(char *)((longlong)param_2 + 6) == 'g');
        auVar35[7] = -(*(char *)((longlong)param_2 + 7) == '-');
        auVar35[8] = -((char)param_2[1] == 'i');
        auVar35[9] = -(*(char *)((longlong)param_2 + 9) == 'd');
        auVar35[10] = -(*(char *)((longlong)param_2 + 10) == 'e');
        auVar35[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'n');
        auVar35[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 't');
        auVar35[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'i');
        auVar35[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'f');
        auVar35[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'i');
        auVar59[0] = -((char)param_2[2] == 'e');
        auVar59[1] = -((char)((ulonglong)param_2[2] >> 8) == 'r');
        auVar59[2] = 0xff;
        auVar59[3] = 0xff;
        auVar59[4] = 0xff;
        auVar59[5] = 0xff;
        auVar59[6] = 0xff;
        auVar59[7] = 0xff;
        auVar59[8] = 0xff;
        auVar59[9] = 0xff;
        auVar59[10] = 0xff;
        auVar59[0xb] = 0xff;
        auVar59[0xc] = 0xff;
        auVar59[0xd] = 0xff;
        auVar59[0xe] = 0xff;
        auVar59[0xf] = 0xff;
        auVar59 = auVar59 & auVar35;
        if ((ushort)((ushort)(SUB161(auVar59 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar59 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar59 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar59 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar59 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar59 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar59 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar59 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar59 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar59 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar59 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar59 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar59 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar59 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar59 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar59[0xf] >> 7) << 0xf) != 0xffff) {
          bVar8 = true;
          if (bVar2) goto LAB_140117304;
          bVar3 = false;
          goto LAB_140117334;
        }
LAB_140117500:
        param_1[1] = 0x27;
      }
    }
    else {
      bVar8 = false;
      bVar3 = false;
      if (bVar2) {
LAB_140117304:
        auVar61[0] = -(*(char *)((longlong)param_2 + 5) == 'i');
        auVar61[1] = -(*(char *)((longlong)param_2 + 6) == 'o');
        auVar61[2] = -(*(char *)((longlong)param_2 + 7) == 'n');
        auVar61[3] = -((char)param_2[1] == 'a');
        auVar61[4] = -(*(char *)((longlong)param_2 + 9) == 'l');
        auVar61[5] = -(*(char *)((longlong)param_2 + 10) == 'B');
        auVar61[6] = -(*(char *)((longlong)param_2 + 0xb) == 'r');
        auVar61[7] = -(*(char *)((longlong)param_2 + 0xc) == 'o');
        auVar61[8] = -(*(char *)((longlong)param_2 + 0xd) == 'w');
        auVar61[9] = -(*(char *)((longlong)param_2 + 0xe) == 's');
        auVar61[10] = -(*(char *)((longlong)param_2 + 0xf) == 'e');
        auVar61[0xb] = -((char)param_2[2] == 'r');
        auVar61[0xc] = -(*(char *)((longlong)param_2 + 0x11) == 'A');
        auVar61[0xd] = -(*(char *)((longlong)param_2 + 0x12) == 'r');
        auVar61[0xe] = -(*(char *)((longlong)param_2 + 0x13) == 'g');
        auVar61[0xf] = -(*(char *)((longlong)param_2 + 0x14) == 's');
        auVar37[0] = -((char)*param_2 == 'a');
        auVar37[1] = -(*(char *)((longlong)param_2 + 1) == 'd');
        auVar37[2] = -(*(char *)((longlong)param_2 + 2) == 'd');
        auVar37[3] = -(*(char *)((longlong)param_2 + 3) == 'i');
        auVar37[4] = -(*(char *)((longlong)param_2 + 4) == 't');
        auVar37[5] = -(*(char *)((longlong)param_2 + 5) == 'i');
        auVar37[6] = -(*(char *)((longlong)param_2 + 6) == 'o');
        auVar37[7] = -(*(char *)((longlong)param_2 + 7) == 'n');
        auVar37[8] = -((char)param_2[1] == 'a');
        auVar37[9] = -(*(char *)((longlong)param_2 + 9) == 'l');
        auVar37[10] = -(*(char *)((longlong)param_2 + 10) == 'B');
        auVar37[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'r');
        auVar37[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'o');
        auVar37[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'w');
        auVar37[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 's');
        auVar37[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'e');
        auVar37 = auVar37 & auVar61;
        bVar3 = true;
        if ((ushort)((ushort)(SUB161(auVar37 >> 7,0) & 1) |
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
                    (ushort)(byte)(auVar37[0xf] >> 7) << 0xf) == 0xffff) goto LAB_140117434;
      }
LAB_140117334:
      if (bVar4) {
        iVar13 = memcmp(param_2,"window-effects",param_3);
        bVar2 = true;
        if (iVar13 != 0) goto LAB_140117378;
      }
      else {
        bVar2 = false;
LAB_140117378:
        if ((!bVar7) || (iVar13 = memcmp(param_2,"windowEffects",param_3), iVar13 != 0)) {
          if (bVar15) {
LAB_140117401:
            lVar11 = param_2[2];
            auVar63[0] = -((char)lVar11 == 'b');
            auVar63[1] = -((char)((ulonglong)lVar11 >> 8) == 'l');
            auVar63[2] = -((char)((ulonglong)lVar11 >> 0x10) == 'e');
            auVar63[3] = -((char)((ulonglong)lVar11 >> 0x18) == 'd');
            auVar63[4] = 0xff;
            auVar63[5] = 0xff;
            auVar63[6] = 0xff;
            auVar63[7] = 0xff;
            auVar63[8] = 0xff;
            auVar63[9] = 0xff;
            auVar63[10] = 0xff;
            auVar63[0xb] = 0xff;
            auVar63[0xc] = 0xff;
            auVar63[0xd] = 0xff;
            auVar63[0xe] = 0xff;
            auVar63[0xf] = 0xff;
            auVar39[0] = -((char)*param_2 == 'z');
            auVar39[1] = -(*(char *)((longlong)param_2 + 1) == 'o');
            auVar39[2] = -(*(char *)((longlong)param_2 + 2) == 'o');
            auVar39[3] = -(*(char *)((longlong)param_2 + 3) == 'm');
            auVar39[4] = -(*(char *)((longlong)param_2 + 4) == '-');
            auVar39[5] = -(*(char *)((longlong)param_2 + 5) == 'h');
            auVar39[6] = -(*(char *)((longlong)param_2 + 6) == 'o');
            auVar39[7] = -(*(char *)((longlong)param_2 + 7) == 't');
            auVar39[8] = -((char)param_2[1] == 'k');
            auVar39[9] = -(*(char *)((longlong)param_2 + 9) == 'e');
            auVar39[10] = -(*(char *)((longlong)param_2 + 10) == 'y');
            auVar39[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 's');
            auVar39[0xc] = -(*(char *)((longlong)param_2 + 0xc) == '-');
            auVar39[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'e');
            auVar39[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'n');
            auVar39[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'a');
            auVar39 = auVar39 & auVar63;
            bVar9 = true;
            if ((ushort)((ushort)(SUB161(auVar39 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar39 >> 0xf,0) & 1) << 1 |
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
                         (ushort)(SUB161(auVar39 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar39[0xf] >> 7) << 0xf) != 0xffff) goto LAB_140117454;
          }
          else {
            bVar9 = false;
LAB_140117454:
            if ((!bVar8) ||
               (iVar13 = memcmp(param_2,"zoomHotkeysEnabledbrowser-extensions-enabled",param_3),
               iVar13 != 0)) {
              if (param_3 == 0x18) {
                lVar11 = param_2[2];
                auVar65[0] = -((char)lVar11 == 's');
                auVar65[1] = -((char)((ulonglong)lVar11 >> 8) == 'E');
                auVar65[2] = -((char)((ulonglong)lVar11 >> 0x10) == 'n');
                auVar65[3] = -((char)((ulonglong)lVar11 >> 0x18) == 'a');
                auVar65[4] = -((char)((ulonglong)lVar11 >> 0x20) == 'b');
                auVar65[5] = -((char)((ulonglong)lVar11 >> 0x28) == 'l');
                auVar65[6] = -((char)((ulonglong)lVar11 >> 0x30) == 'e');
                auVar65[7] = -((char)((ulonglong)lVar11 >> 0x38) == 'd');
                auVar65[8] = 0xff;
                auVar65[9] = 0xff;
                auVar65[10] = 0xff;
                auVar65[0xb] = 0xff;
                auVar65[0xc] = 0xff;
                auVar65[0xd] = 0xff;
                auVar65[0xe] = 0xff;
                auVar65[0xf] = 0xff;
                auVar41[0] = -((char)*param_2 == 'b');
                auVar41[1] = -(*(char *)((longlong)param_2 + 1) == 'r');
                auVar41[2] = -(*(char *)((longlong)param_2 + 2) == 'o');
                auVar41[3] = -(*(char *)((longlong)param_2 + 3) == 'w');
                auVar41[4] = -(*(char *)((longlong)param_2 + 4) == 's');
                auVar41[5] = -(*(char *)((longlong)param_2 + 5) == 'e');
                auVar41[6] = -(*(char *)((longlong)param_2 + 6) == 'r');
                auVar41[7] = -(*(char *)((longlong)param_2 + 7) == 'E');
                auVar41[8] = -((char)param_2[1] == 'x');
                auVar41[9] = -(*(char *)((longlong)param_2 + 9) == 't');
                auVar41[10] = -(*(char *)((longlong)param_2 + 10) == 'e');
                auVar41[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'n');
                auVar41[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 's');
                auVar41[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'i');
                auVar41[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'o');
                auVar41[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'n');
                auVar41 = auVar41 & auVar65;
                if ((ushort)((ushort)(SUB161(auVar41 >> 7,0) & 1) |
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
                            (ushort)(byte)(auVar41[0xf] >> 7) << 0xf) == 0xffff) {
LAB_14011768e:
                  param_1[1] = 0x2f;
                  break;
                }
                bVar4 = true;
                bVar15 = false;
              }
              else {
                if (param_3 == 0x1a) {
                  auVar64[0] = -(*(char *)((longlong)param_2 + 10) == 't');
                  auVar64[1] = -(*(char *)((longlong)param_2 + 0xb) == 'e');
                  auVar64[2] = -(*(char *)((longlong)param_2 + 0xc) == 'n');
                  auVar64[3] = -(*(char *)((longlong)param_2 + 0xd) == 's');
                  auVar64[4] = -(*(char *)((longlong)param_2 + 0xe) == 'i');
                  auVar64[5] = -(*(char *)((longlong)param_2 + 0xf) == 'o');
                  auVar64[6] = -((char)param_2[2] == 'n');
                  auVar64[7] = -(*(char *)((longlong)param_2 + 0x11) == 's');
                  auVar64[8] = -(*(char *)((longlong)param_2 + 0x12) == '-');
                  auVar64[9] = -(*(char *)((longlong)param_2 + 0x13) == 'e');
                  auVar64[10] = -(*(char *)((longlong)param_2 + 0x14) == 'n');
                  auVar64[0xb] = -(*(char *)((longlong)param_2 + 0x15) == 'a');
                  auVar64[0xc] = -(*(char *)((longlong)param_2 + 0x16) == 'b');
                  auVar64[0xd] = -(*(char *)((longlong)param_2 + 0x17) == 'l');
                  auVar64[0xe] = -((char)param_2[3] == 'e');
                  auVar64[0xf] = -(*(char *)((longlong)param_2 + 0x19) == 'd');
                  auVar40[0] = -((char)*param_2 == 'b');
                  auVar40[1] = -(*(char *)((longlong)param_2 + 1) == 'r');
                  auVar40[2] = -(*(char *)((longlong)param_2 + 2) == 'o');
                  auVar40[3] = -(*(char *)((longlong)param_2 + 3) == 'w');
                  auVar40[4] = -(*(char *)((longlong)param_2 + 4) == 's');
                  auVar40[5] = -(*(char *)((longlong)param_2 + 5) == 'e');
                  auVar40[6] = -(*(char *)((longlong)param_2 + 6) == 'r');
                  auVar40[7] = -(*(char *)((longlong)param_2 + 7) == '-');
                  auVar40[8] = -((char)param_2[1] == 'e');
                  auVar40[9] = -(*(char *)((longlong)param_2 + 9) == 'x');
                  auVar40[10] = -(*(char *)((longlong)param_2 + 10) == 't');
                  auVar40[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'e');
                  auVar40[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'n');
                  auVar40[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 's');
                  auVar40[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'i');
                  auVar40[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'o');
                  auVar40 = auVar40 & auVar64;
                  if ((ushort)((ushort)(SUB161(auVar40 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar40 >> 0xf,0) & 1) << 1 |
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
                               (ushort)(SUB161(auVar40 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar40[0xf] >> 7) << 0xf) == 0xffff)
                  goto LAB_14011768e;
                  bVar15 = true;
                }
                else {
                  bVar15 = false;
                }
                bVar4 = false;
              }
              if ((bVar2) && (iVar13 = memcmp(param_2,"useHttpsScheme",param_3), iVar13 == 0)) {
LAB_1401178ea:
                param_1[1] = 0x30;
              }
              else if ((bVar5) &&
                      (iVar13 = memcmp(param_2,"backgroundColorbackground-throttling",param_3),
                      iVar13 == 0)) {
LAB_14011791c:
                param_1[1] = 0x32;
              }
              else {
                if (bVar3) {
                  auVar66[0] = -(*(char *)((longlong)param_2 + 5) == 'r');
                  auVar66[1] = -(*(char *)((longlong)param_2 + 6) == 'o');
                  auVar66[2] = -(*(char *)((longlong)param_2 + 7) == 'u');
                  auVar66[3] = -((char)param_2[1] == 'n');
                  auVar66[4] = -(*(char *)((longlong)param_2 + 9) == 'd');
                  auVar66[5] = -(*(char *)((longlong)param_2 + 10) == '-');
                  auVar66[6] = -(*(char *)((longlong)param_2 + 0xb) == 't');
                  auVar66[7] = -(*(char *)((longlong)param_2 + 0xc) == 'h');
                  auVar66[8] = -(*(char *)((longlong)param_2 + 0xd) == 'r');
                  auVar66[9] = -(*(char *)((longlong)param_2 + 0xe) == 'o');
                  auVar66[10] = -(*(char *)((longlong)param_2 + 0xf) == 't');
                  auVar66[0xb] = -((char)param_2[2] == 't');
                  auVar66[0xc] = -(*(char *)((longlong)param_2 + 0x11) == 'l');
                  auVar66[0xd] = -(*(char *)((longlong)param_2 + 0x12) == 'i');
                  auVar66[0xe] = -(*(char *)((longlong)param_2 + 0x13) == 'n');
                  auVar66[0xf] = -(*(char *)((longlong)param_2 + 0x14) == 'g');
                  auVar42[0] = -((char)*param_2 == 'b');
                  auVar42[1] = -(*(char *)((longlong)param_2 + 1) == 'a');
                  auVar42[2] = -(*(char *)((longlong)param_2 + 2) == 'c');
                  auVar42[3] = -(*(char *)((longlong)param_2 + 3) == 'k');
                  auVar42[4] = -(*(char *)((longlong)param_2 + 4) == 'g');
                  auVar42[5] = -(*(char *)((longlong)param_2 + 5) == 'r');
                  auVar42[6] = -(*(char *)((longlong)param_2 + 6) == 'o');
                  auVar42[7] = -(*(char *)((longlong)param_2 + 7) == 'u');
                  auVar42[8] = -((char)param_2[1] == 'n');
                  auVar42[9] = -(*(char *)((longlong)param_2 + 9) == 'd');
                  auVar42[10] = -(*(char *)((longlong)param_2 + 10) == '-');
                  auVar42[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 't');
                  auVar42[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'h');
                  auVar42[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'r');
                  auVar42[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'o');
                  auVar42[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 't');
                  auVar42 = auVar42 & auVar66;
                  uVar1 = (ushort)(SUB161(auVar42 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar42 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar42 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar42 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar42 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar42 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar42 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar42 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar42 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar42 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar42 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar42 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar42 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar42 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar42[0xf] >> 7) << 0xf;
joined_r0x0001401176c8:
                  if (uVar1 == 0xffff) {
                    param_1[1] = 0x33;
                    break;
                  }
                }
                else if (bVar9) {
                  lVar11 = param_2[2];
                  auVar67[0] = -((char)lVar11 == 'l');
                  auVar67[1] = -((char)((ulonglong)lVar11 >> 8) == 'i');
                  auVar67[2] = -((char)((ulonglong)lVar11 >> 0x10) == 'n');
                  auVar67[3] = -((char)((ulonglong)lVar11 >> 0x18) == 'g');
                  auVar67[4] = 0xff;
                  auVar67[5] = 0xff;
                  auVar67[6] = 0xff;
                  auVar67[7] = 0xff;
                  auVar67[8] = 0xff;
                  auVar67[9] = 0xff;
                  auVar67[10] = 0xff;
                  auVar67[0xb] = 0xff;
                  auVar67[0xc] = 0xff;
                  auVar67[0xd] = 0xff;
                  auVar67[0xe] = 0xff;
                  auVar67[0xf] = 0xff;
                  auVar43[0] = -((char)*param_2 == 'b');
                  auVar43[1] = -(*(char *)((longlong)param_2 + 1) == 'a');
                  auVar43[2] = -(*(char *)((longlong)param_2 + 2) == 'c');
                  auVar43[3] = -(*(char *)((longlong)param_2 + 3) == 'k');
                  auVar43[4] = -(*(char *)((longlong)param_2 + 4) == 'g');
                  auVar43[5] = -(*(char *)((longlong)param_2 + 5) == 'r');
                  auVar43[6] = -(*(char *)((longlong)param_2 + 6) == 'o');
                  auVar43[7] = -(*(char *)((longlong)param_2 + 7) == 'u');
                  auVar43[8] = -((char)param_2[1] == 'n');
                  auVar43[9] = -(*(char *)((longlong)param_2 + 9) == 'd');
                  auVar43[10] = -(*(char *)((longlong)param_2 + 10) == 'T');
                  auVar43[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'h');
                  auVar43[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'r');
                  auVar43[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'o');
                  auVar43[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 't');
                  auVar43[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 't');
                  auVar43 = auVar43 & auVar67;
                  uVar1 = (ushort)(SUB161(auVar43 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar43 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar43 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar43 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar43 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar43 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar43 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar43 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar43 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar43 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar43 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar43 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar43 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar43 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar43[0xf] >> 7) << 0xf;
                  goto joined_r0x0001401176c8;
                }
                if ((bVar10) &&
                   (iVar13 = memcmp(param_2,"javascript-disabled",param_3), iVar13 == 0)) {
                  param_1[1] = 0x34;
                }
                else if (bVar8) {
                  iVar13 = memcmp(param_2,"javascriptDisabled",param_3);
                  if (iVar13 == 0) {
                    param_1[1] = 0x34;
                  }
                  else {
                    iVar13 = memcmp(param_2,"allow-link-preview",param_3);
                    if (iVar13 != 0) goto LAB_140117740;
LAB_1401179df:
                    param_1[1] = 0x35;
                  }
                }
                else {
LAB_140117740:
                  if ((((param_3 == 0x1c) &&
                       (auVar68[0] = -(*(char *)((longlong)param_2 + 0xc) == 't'),
                       auVar68[1] = -(*(char *)((longlong)param_2 + 0xd) == '-'),
                       auVar68[2] = -(*(char *)((longlong)param_2 + 0xe) == 'a'),
                       auVar68[3] = -(*(char *)((longlong)param_2 + 0xf) == 'c'),
                       auVar68[4] = -((char)param_2[2] == 'c'),
                       auVar68[5] = -(*(char *)((longlong)param_2 + 0x11) == 'e'),
                       auVar68[6] = -(*(char *)((longlong)param_2 + 0x12) == 's'),
                       auVar68[7] = -(*(char *)((longlong)param_2 + 0x13) == 's'),
                       auVar68[8] = -(*(char *)((longlong)param_2 + 0x14) == 'o'),
                       auVar68[9] = -(*(char *)((longlong)param_2 + 0x15) == 'r'),
                       auVar68[10] = -(*(char *)((longlong)param_2 + 0x16) == 'y'),
                       auVar68[0xb] = -(*(char *)((longlong)param_2 + 0x17) == '-'),
                       auVar68[0xc] = -((char)param_2[3] == 'v'),
                       auVar68[0xd] = -(*(char *)((longlong)param_2 + 0x19) == 'i'),
                       auVar68[0xe] = -(*(char *)((longlong)param_2 + 0x1a) == 'e'),
                       auVar68[0xf] = -(*(char *)((longlong)param_2 + 0x1b) == 'w'),
                       auVar44[0] = -((char)*param_2 == 'd'),
                       auVar44[1] = -(*(char *)((longlong)param_2 + 1) == 'i'),
                       auVar44[2] = -(*(char *)((longlong)param_2 + 2) == 's'),
                       auVar44[3] = -(*(char *)((longlong)param_2 + 3) == 'a'),
                       auVar44[4] = -(*(char *)((longlong)param_2 + 4) == 'b'),
                       auVar44[5] = -(*(char *)((longlong)param_2 + 5) == 'l'),
                       auVar44[6] = -(*(char *)((longlong)param_2 + 6) == 'e'),
                       auVar44[7] = -(*(char *)((longlong)param_2 + 7) == '-'),
                       auVar44[8] = -((char)param_2[1] == 'i'),
                       auVar44[9] = -(*(char *)((longlong)param_2 + 9) == 'n'),
                       auVar44[10] = -(*(char *)((longlong)param_2 + 10) == 'p'),
                       auVar44[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'u'),
                       auVar44[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 't'),
                       auVar44[0xd] = -(*(char *)((longlong)param_2 + 0xd) == '-'),
                       auVar44[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'a'),
                       auVar44[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'c'),
                       auVar44 = auVar44 & auVar68,
                       (ushort)((ushort)(SUB161(auVar44 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar44 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar44 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar44 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar44 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar44 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar44 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar44 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar44 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar44 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar44 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar44 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar44 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar44 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar44[0xf] >> 7) << 0xf) == 0xffff)) ||
                      ((bVar6 && (iVar13 = memcmp(param_2,
                                                  "disableInputAccessoryViewdisable_input_accessory_view"
                                                  ,param_3), iVar13 == 0)))) ||
                     ((param_3 == 0x1c &&
                      (auVar69[0] = -(*(char *)((longlong)param_2 + 0xc) == 't'),
                      auVar69[1] = -(*(char *)((longlong)param_2 + 0xd) == '_'),
                      auVar69[2] = -(*(char *)((longlong)param_2 + 0xe) == 'a'),
                      auVar69[3] = -(*(char *)((longlong)param_2 + 0xf) == 'c'),
                      auVar69[4] = -((char)param_2[2] == 'c'),
                      auVar69[5] = -(*(char *)((longlong)param_2 + 0x11) == 'e'),
                      auVar69[6] = -(*(char *)((longlong)param_2 + 0x12) == 's'),
                      auVar69[7] = -(*(char *)((longlong)param_2 + 0x13) == 's'),
                      auVar69[8] = -(*(char *)((longlong)param_2 + 0x14) == 'o'),
                      auVar69[9] = -(*(char *)((longlong)param_2 + 0x15) == 'r'),
                      auVar69[10] = -(*(char *)((longlong)param_2 + 0x16) == 'y'),
                      auVar69[0xb] = -(*(char *)((longlong)param_2 + 0x17) == '_'),
                      auVar69[0xc] = -((char)param_2[3] == 'v'),
                      auVar69[0xd] = -(*(char *)((longlong)param_2 + 0x19) == 'i'),
                      auVar69[0xe] = -(*(char *)((longlong)param_2 + 0x1a) == 'e'),
                      auVar69[0xf] = -(*(char *)((longlong)param_2 + 0x1b) == 'w'),
                      auVar45[0] = -((char)*param_2 == 'd'),
                      auVar45[1] = -(*(char *)((longlong)param_2 + 1) == 'i'),
                      auVar45[2] = -(*(char *)((longlong)param_2 + 2) == 's'),
                      auVar45[3] = -(*(char *)((longlong)param_2 + 3) == 'a'),
                      auVar45[4] = -(*(char *)((longlong)param_2 + 4) == 'b'),
                      auVar45[5] = -(*(char *)((longlong)param_2 + 5) == 'l'),
                      auVar45[6] = -(*(char *)((longlong)param_2 + 6) == 'e'),
                      auVar45[7] = -(*(char *)((longlong)param_2 + 7) == '_'),
                      auVar45[8] = -((char)param_2[1] == 'i'),
                      auVar45[9] = -(*(char *)((longlong)param_2 + 9) == 'n'),
                      auVar45[10] = -(*(char *)((longlong)param_2 + 10) == 'p'),
                      auVar45[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'u'),
                      auVar45[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 't'),
                      auVar45[0xd] = -(*(char *)((longlong)param_2 + 0xd) == '_'),
                      auVar45[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'a'),
                      auVar45[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'c'),
                      auVar45 = auVar45 & auVar69,
                      (ushort)((ushort)(SUB161(auVar45 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar45 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar45 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar45 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar45 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar45 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar45 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar45 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar45 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar45 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar45 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar45 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar45 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar45 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar45 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar45[0xf] >> 7) << 0xf) == 0xffff)))) {
                    param_1[1] = 0x36;
                  }
                  else if (((bVar2) &&
                           (iVar13 = memcmp(param_2,"data-directory",param_3), iVar13 == 0)) ||
                          ((bVar7 && (iVar13 = memcmp(param_2,"dataDirectorydata-store-identifier",
                                                      param_3), iVar13 == 0)))) {
                    param_1[1] = 0x37;
                  }
                  else if (((bVar3) &&
                           (auVar70[0] = -(*(char *)((longlong)param_2 + 5) == 's'),
                           auVar70[1] = -(*(char *)((longlong)param_2 + 6) == 't'),
                           auVar70[2] = -(*(char *)((longlong)param_2 + 7) == 'o'),
                           auVar70[3] = -((char)param_2[1] == 'r'),
                           auVar70[4] = -(*(char *)((longlong)param_2 + 9) == 'e'),
                           auVar70[5] = -(*(char *)((longlong)param_2 + 10) == '-'),
                           auVar70[6] = -(*(char *)((longlong)param_2 + 0xb) == 'i'),
                           auVar70[7] = -(*(char *)((longlong)param_2 + 0xc) == 'd'),
                           auVar70[8] = -(*(char *)((longlong)param_2 + 0xd) == 'e'),
                           auVar70[9] = -(*(char *)((longlong)param_2 + 0xe) == 'n'),
                           auVar70[10] = -(*(char *)((longlong)param_2 + 0xf) == 't'),
                           auVar70[0xb] = -((char)param_2[2] == 'i'),
                           auVar70[0xc] = -(*(char *)((longlong)param_2 + 0x11) == 'f'),
                           auVar70[0xd] = -(*(char *)((longlong)param_2 + 0x12) == 'i'),
                           auVar70[0xe] = -(*(char *)((longlong)param_2 + 0x13) == 'e'),
                           auVar70[0xf] = -(*(char *)((longlong)param_2 + 0x14) == 'r'),
                           auVar46[0] = -((char)*param_2 == 'd'),
                           auVar46[1] = -(*(char *)((longlong)param_2 + 1) == 'a'),
                           auVar46[2] = -(*(char *)((longlong)param_2 + 2) == 't'),
                           auVar46[3] = -(*(char *)((longlong)param_2 + 3) == 'a'),
                           auVar46[4] = -(*(char *)((longlong)param_2 + 4) == '-'),
                           auVar46[5] = -(*(char *)((longlong)param_2 + 5) == 's'),
                           auVar46[6] = -(*(char *)((longlong)param_2 + 6) == 't'),
                           auVar46[7] = -(*(char *)((longlong)param_2 + 7) == 'o'),
                           auVar46[8] = -((char)param_2[1] == 'r'),
                           auVar46[9] = -(*(char *)((longlong)param_2 + 9) == 'e'),
                           auVar46[10] = -(*(char *)((longlong)param_2 + 10) == '-'),
                           auVar46[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'i'),
                           auVar46[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'd'),
                           auVar46[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'e'),
                           auVar46[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'n'),
                           auVar46[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 't'),
                           auVar46 = auVar46 & auVar70,
                           (ushort)((ushort)(SUB161(auVar46 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar46 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar46 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar46 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar46 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar46 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar46 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar46 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar46 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar46 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar46 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar46 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar46 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar46 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar46 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar46[0xf] >> 7) << 0xf) == 0xffff)) ||
                          ((bVar10 &&
                           (iVar13 = memcmp(param_2,"dataStoreIdentifierscroll-bar-style",param_3),
                           iVar13 == 0)))) {
                    param_1[1] = 0x38;
                  }
                  else if ((bVar2) &&
                          (iVar13 = memcmp(param_2,"scrollBarStyle",param_3), iVar13 == 0)) {
LAB_1401179ff:
                    param_1[1] = 0x39;
                  }
                  else {
                    if (param_3 == 0x21) {
                      _Buf2 = "limitNavigationsToAppBoundDomains";
                      _Size = 0x21;
LAB_140117a2a:
                      iVar13 = memcmp(param_2,_Buf2,_Size);
                      if (iVar13 == 0) {
                        param_1[1] = 0x3a;
                        break;
                      }
                    }
                    else if (param_3 == 0x26) {
                      _Buf2 = "limit-navigations-to-app-bound-domains";
                      _Size = 0x26;
                      goto LAB_140117a2a;
                    }
                    if ((bVar7) && (iVar13 = memcmp(param_2,"activity-name",param_3), iVar13 == 0))
                    {
                      param_1[1] = 0x3b;
                    }
                    else if ((bVar4) &&
                            (iVar13 = memcmp(param_2,"created-by-activity-name",param_3),
                            iVar13 == 0)) {
LAB_140117ace:
                      param_1[1] = 0x3c;
                    }
                    else {
                      if (bVar3) {
                        auVar71[0] = -(*(char *)((longlong)param_2 + 5) == 'e');
                        auVar71[1] = -(*(char *)((longlong)param_2 + 6) == 'd');
                        auVar71[2] = -(*(char *)((longlong)param_2 + 7) == 'B');
                        auVar71[3] = -((char)param_2[1] == 'y');
                        auVar71[4] = -(*(char *)((longlong)param_2 + 9) == 'A');
                        auVar71[5] = -(*(char *)((longlong)param_2 + 10) == 'c');
                        auVar71[6] = -(*(char *)((longlong)param_2 + 0xb) == 't');
                        auVar71[7] = -(*(char *)((longlong)param_2 + 0xc) == 'i');
                        auVar71[8] = -(*(char *)((longlong)param_2 + 0xd) == 'v');
                        auVar71[9] = -(*(char *)((longlong)param_2 + 0xe) == 'i');
                        auVar71[10] = -(*(char *)((longlong)param_2 + 0xf) == 't');
                        auVar71[0xb] = -((char)param_2[2] == 'y');
                        auVar71[0xc] = -(*(char *)((longlong)param_2 + 0x11) == 'N');
                        auVar71[0xd] = -(*(char *)((longlong)param_2 + 0x12) == 'a');
                        auVar71[0xe] = -(*(char *)((longlong)param_2 + 0x13) == 'm');
                        auVar71[0xf] = -(*(char *)((longlong)param_2 + 0x14) == 'e');
                        auVar47[0] = -((char)*param_2 == 'c');
                        auVar47[1] = -(*(char *)((longlong)param_2 + 1) == 'r');
                        auVar47[2] = -(*(char *)((longlong)param_2 + 2) == 'e');
                        auVar47[3] = -(*(char *)((longlong)param_2 + 3) == 'a');
                        auVar47[4] = -(*(char *)((longlong)param_2 + 4) == 't');
                        auVar47[5] = -(*(char *)((longlong)param_2 + 5) == 'e');
                        auVar47[6] = -(*(char *)((longlong)param_2 + 6) == 'd');
                        auVar47[7] = -(*(char *)((longlong)param_2 + 7) == 'B');
                        auVar47[8] = -((char)param_2[1] == 'y');
                        auVar47[9] = -(*(char *)((longlong)param_2 + 9) == 'A');
                        auVar47[10] = -(*(char *)((longlong)param_2 + 10) == 'c');
                        auVar47[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 't');
                        auVar47[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'i');
                        auVar47[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'v');
                        auVar47[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'i');
                        auVar47[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 't');
                        auVar47 = auVar47 & auVar71;
                        if ((ushort)((ushort)(SUB161(auVar47 >> 7,0) & 1) |
                                     (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1 |
                                     (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
                                     (ushort)(SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
                                     (ushort)(SUB161(auVar47 >> 0x27,0) & 1) << 4 |
                                     (ushort)(SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
                                     (ushort)(SUB161(auVar47 >> 0x37,0) & 1) << 6 |
                                     (ushort)(SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
                                     (ushort)(SUB161(auVar47 >> 0x47,0) & 1) << 8 |
                                     (ushort)(SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
                                     (ushort)(SUB161(auVar47 >> 0x57,0) & 1) << 10 |
                                     (ushort)(SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
                                     (ushort)(SUB161(auVar47 >> 0x67,0) & 1) << 0xc |
                                     (ushort)(SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
                                     (ushort)(SUB161(auVar47 >> 0x77,0) & 1) << 0xe |
                                    (ushort)(byte)(auVar47[0xf] >> 7) << 0xf) == 0xffff)
                        goto LAB_140117ace;
                      }
                      else {
                        if (param_3 == 0x1d) {
LAB_140117096:
                          auVar56[0] = -(*(char *)((longlong)param_2 + 0xd) == 's');
                          auVar56[1] = -(*(char *)((longlong)param_2 + 0xe) == 'c');
                          auVar56[2] = -(*(char *)((longlong)param_2 + 0xf) == 'e');
                          auVar56[3] = -((char)param_2[2] == 'n');
                          auVar56[4] = -(*(char *)((longlong)param_2 + 0x11) == 'e');
                          auVar56[5] = -(*(char *)((longlong)param_2 + 0x12) == '-');
                          auVar56[6] = -(*(char *)((longlong)param_2 + 0x13) == 'i');
                          auVar56[7] = -(*(char *)((longlong)param_2 + 0x14) == 'd');
                          auVar56[8] = -(*(char *)((longlong)param_2 + 0x15) == 'e');
                          auVar56[9] = -(*(char *)((longlong)param_2 + 0x16) == 'n');
                          auVar56[10] = -(*(char *)((longlong)param_2 + 0x17) == 't');
                          auVar56[0xb] = -((char)param_2[3] == 'i');
                          auVar56[0xc] = -(*(char *)((longlong)param_2 + 0x19) == 'f');
                          auVar56[0xd] = -(*(char *)((longlong)param_2 + 0x1a) == 'i');
                          auVar56[0xe] = -(*(char *)((longlong)param_2 + 0x1b) == 'e');
                          auVar56[0xf] = -(*(char *)((longlong)param_2 + 0x1c) == 'r');
                          auVar32[0] = -((char)*param_2 == 'r');
                          auVar32[1] = -(*(char *)((longlong)param_2 + 1) == 'e');
                          auVar32[2] = -(*(char *)((longlong)param_2 + 2) == 'q');
                          auVar32[3] = -(*(char *)((longlong)param_2 + 3) == 'u');
                          auVar32[4] = -(*(char *)((longlong)param_2 + 4) == 'e');
                          auVar32[5] = -(*(char *)((longlong)param_2 + 5) == 's');
                          auVar32[6] = -(*(char *)((longlong)param_2 + 6) == 't');
                          auVar32[7] = -(*(char *)((longlong)param_2 + 7) == 'e');
                          auVar32[8] = -((char)param_2[1] == 'd');
                          auVar32[9] = -(*(char *)((longlong)param_2 + 9) == '-');
                          auVar32[10] = -(*(char *)((longlong)param_2 + 10) == 'b');
                          auVar32[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'y');
                          auVar32[0xc] = -(*(char *)((longlong)param_2 + 0xc) == '-');
                          auVar32[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 's');
                          auVar32[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'c');
                          auVar32[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'e');
                        }
                        else {
                          if (!bVar15) goto LAB_1401170c2;
                          auVar56[0] = -(*(char *)((longlong)param_2 + 10) == 'y');
                          auVar56[1] = -(*(char *)((longlong)param_2 + 0xb) == 'S');
                          auVar56[2] = -(*(char *)((longlong)param_2 + 0xc) == 'c');
                          auVar56[3] = -(*(char *)((longlong)param_2 + 0xd) == 'e');
                          auVar56[4] = -(*(char *)((longlong)param_2 + 0xe) == 'n');
                          auVar56[5] = -(*(char *)((longlong)param_2 + 0xf) == 'e');
                          auVar56[6] = -((char)param_2[2] == 'I');
                          auVar56[7] = -(*(char *)((longlong)param_2 + 0x11) == 'd');
                          auVar56[8] = -(*(char *)((longlong)param_2 + 0x12) == 'e');
                          auVar56[9] = -(*(char *)((longlong)param_2 + 0x13) == 'n');
                          auVar56[10] = -(*(char *)((longlong)param_2 + 0x14) == 't');
                          auVar56[0xb] = -(*(char *)((longlong)param_2 + 0x15) == 'i');
                          auVar56[0xc] = -(*(char *)((longlong)param_2 + 0x16) == 'f');
                          auVar56[0xd] = -(*(char *)((longlong)param_2 + 0x17) == 'i');
                          auVar56[0xe] = -((char)param_2[3] == 'e');
                          auVar56[0xf] = -(*(char *)((longlong)param_2 + 0x19) == 'r');
                          auVar32[0] = -((char)*param_2 == 'r');
                          auVar32[1] = -(*(char *)((longlong)param_2 + 1) == 'e');
                          auVar32[2] = -(*(char *)((longlong)param_2 + 2) == 'q');
                          auVar32[3] = -(*(char *)((longlong)param_2 + 3) == 'u');
                          auVar32[4] = -(*(char *)((longlong)param_2 + 4) == 'e');
                          auVar32[5] = -(*(char *)((longlong)param_2 + 5) == 's');
                          auVar32[6] = -(*(char *)((longlong)param_2 + 6) == 't');
                          auVar32[7] = -(*(char *)((longlong)param_2 + 7) == 'e');
                          auVar32[8] = -((char)param_2[1] == 'd');
                          auVar32[9] = -(*(char *)((longlong)param_2 + 9) == 'B');
                          auVar32[10] = -(*(char *)((longlong)param_2 + 10) == 'y');
                          auVar32[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'S');
                          auVar32[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'c');
                          auVar32[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'e');
                          auVar32[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'n');
                          auVar32[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'e');
                        }
                        auVar32 = auVar32 & auVar56;
                        if ((ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) |
                                     (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                                     (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                                     (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                                     (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                                     (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                                     (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                                     (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                                     (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                                     (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                                     (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                                     (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                                     (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                                     (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                                     (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                                    (ushort)(byte)(auVar32[0xf] >> 7) << 0xf) == 0xffff) {
                          param_1[1] = 0x3d;
                          break;
                        }
                      }
LAB_1401170c2:
                      if ((!bVar4) ||
                         (iVar13 = memcmp(param_2,"general-autofill-enabled",param_3), iVar13 != 0))
                      {
LAB_14011793a:
                        uVar14 = FUN_140487f50(param_2,param_3,&PTR_s_label_1404ee850,0x65);
                        *(undefined8 *)(param_1 + 8) = uVar14;
                        uVar12 = 1;
                        goto LAB_140117b2b;
                      }
LAB_1401170f1:
                      param_1[1] = 0x3e;
                    }
                  }
                }
              }
              break;
            }
          }
          param_1[1] = 0x2e;
          break;
        }
      }
      param_1[1] = 0x2a;
    }
  }
  uVar12 = 0;
LAB_140117b2b:
  *param_1 = uVar12;
  return;
}


