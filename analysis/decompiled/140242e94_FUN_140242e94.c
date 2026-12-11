// FUN_140242e94 @ 140242e94 size=2734

void FUN_140242e94(undefined1 *param_1,longlong *param_2,size_t param_3)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  undefined8 uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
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
  
  if (param_3 == 9) {
    if ((char)param_2[1] == 'h' && *param_2 == 0x746f6f7465756c42) {
      param_1[1] = 2;
      goto LAB_14024392d;
    }
    if ((char)param_2[1] == 's' && *param_2 == 0x6b72616d6b6f6f42) {
      param_1[1] = 3;
      goto LAB_14024392d;
    }
    if ((char)param_2[1] == 'l' && *param_2 == 0x656e6150746e6f46) {
      param_1[1] = 0x10;
      goto LAB_14024392d;
    }
    if ((char)param_2[1] == 'k' && *param_2 == 0x6f6f4c6b63697551) {
      param_1[1] = 0x23;
      goto LAB_14024392d;
    }
    iVar7 = memcmp(param_2,"Slideshow",9);
    if (iVar7 == 0) {
      param_1[1] = 0x2a;
      goto LAB_14024392d;
    }
    iVar7 = memcmp(param_2,"TrashFull",9);
    if (iVar7 == 0) {
      param_1[1] = 0x33;
      goto LAB_14024392d;
    }
    bVar4 = true;
    bVar10 = false;
    bVar5 = false;
    goto LAB_14024385a;
  }
  if (param_3 == 8) {
    if (*param_2 == 0x6465636e61766441) {
      param_1[1] = 1;
    }
    else if (*param_2 == 0x72657475706d6f43) {
      param_1[1] = 7;
    }
    else if (*param_2 == 0x656e6f7972657645) {
      param_1[1] = 9;
    }
    else if (*param_2 == 0x77656956776f6c46) {
      param_1[1] = 0xb;
    }
    else if (*param_2 == 0x776569566e6f6349) {
      param_1[1] = 0x15;
    }
    else if (*param_2 == 0x776569567473694c) {
      param_1[1] = 0x19;
    }
    else {
      if (*param_2 != 0x654d656c69626f4d) goto LAB_1402438f1;
      param_1[1] = 0x1e;
    }
    goto LAB_14024392d;
  }
  if (param_3 == 3) {
    if (*(char *)((longlong)param_2 + 2) == 'd' && (short)*param_2 == 0x6441) {
      param_1[1] = 0;
      goto LAB_14024392d;
    }
    bVar3 = false;
LAB_140242ee2:
    bVar9 = param_3 == 0xb;
    bVar4 = false;
    goto LAB_140242eed;
  }
  if (param_3 == 7) {
    if (*(int *)((longlong)param_2 + 3) != 0x6e6f6974 || (int)*param_2 != 0x74756143) {
LAB_14024310b:
      bVar10 = param_3 == 7;
      bVar4 = param_3 != 7;
      goto switchD_14024309d_caseD_7;
    }
    param_1[1] = 4;
    goto LAB_14024392d;
  }
  bVar10 = false;
  bVar4 = false;
  switch(param_3) {
  case 6:
    if (*(short *)((longlong)param_2 + 4) == 0x7265 && (int)*param_2 == 0x646c6f46) {
      param_1[1] = 0xc;
      break;
    }
    if (*(short *)((longlong)param_2 + 4) == 0x7466 && (int)*param_2 == 0x654c6f47) {
      param_1[1] = 0x11;
      break;
    }
    iVar7 = memcmp(param_2,"Remove",param_3);
    if (iVar7 == 0) {
      param_1[1] = 0x26;
      break;
    }
    goto LAB_1402438f1;
  case 7:
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
    goto switchD_14024309d_caseD_7;
  case 10:
    if ((short)param_2[1] == 0x6c65 && *param_2 == 0x6e6150726f6c6f43) {
      param_1[1] = 5;
    }
    else {
      bVar3 = true;
      if ((short)param_2[1] != 0x7765 || *param_2 != 0x69566e6d756c6f43) goto LAB_140242ee2;
      param_1[1] = 6;
    }
    break;
  case 0xe:
    if (*(longlong *)((longlong)param_2 + 6) == 0x6e65657263536c6c && *param_2 == 0x6c6c754674697845
       ) {
      param_1[1] = 10;
    }
    else if (*(longlong *)((longlong)param_2 + 6) == 0x656c62616e727542 &&
             *param_2 == 0x75427265646c6f46) {
      param_1[1] = 0xd;
    }
    else {
      if (*(longlong *)((longlong)param_2 + 6) != 0x6574617453646578 ||
          *param_2 != 0x6578694d756e654d) goto LAB_1402438f1;
      param_1[1] = 0x1c;
    }
    break;
  case 0xf:
    if (*(longlong *)((longlong)param_2 + 7) != 0x6e65657263536c6c || *param_2 != 0x6c75467265746e45
       ) goto LAB_14024310b;
    param_1[1] = 8;
    break;
  default:
    bVar4 = false;
switchD_14024309d_caseD_7:
    bVar9 = param_3 == 0xb;
    if (bVar9) {
      if (*(longlong *)((longlong)param_2 + 3) == 0x7472616d53726564 &&
          *param_2 == 0x6d537265646c6f46) {
        param_1[1] = 0xe;
      }
      else if (bVar10) {
LAB_1402431b7:
        iVar7 = memcmp(param_2,"GoRight",param_3);
        if (iVar7 != 0) {
          bVar2 = true;
          bVar3 = false;
          goto LAB_140242ef0;
        }
        param_1[1] = 0x12;
      }
      else {
        bVar5 = false;
        bVar2 = false;
        bVar3 = false;
LAB_14024326c:
        bVar11 = false;
        bVar10 = false;
LAB_14024332f:
        iVar7 = memcmp(param_2,"MenuOnStateMobileMeMultipleDocuments",param_3);
        if (iVar7 == 0) {
          param_1[1] = 0x1d;
        }
        else {
LAB_140243349:
          bVar9 = param_3 == 0x11;
          if ((bVar9) &&
             (auVar15[0] = -((char)*param_2 == 'M'),
             auVar15[1] = -(*(char *)((longlong)param_2 + 1) == 'u'),
             auVar15[2] = -(*(char *)((longlong)param_2 + 2) == 'l'),
             auVar15[3] = -(*(char *)((longlong)param_2 + 3) == 't'),
             auVar15[4] = -(*(char *)((longlong)param_2 + 4) == 'i'),
             auVar15[5] = -(*(char *)((longlong)param_2 + 5) == 'p'),
             auVar15[6] = -(*(char *)((longlong)param_2 + 6) == 'l'),
             auVar15[7] = -(*(char *)((longlong)param_2 + 7) == 'e'),
             auVar15[8] = -((char)param_2[1] == 'D'),
             auVar15[9] = -(*(char *)((longlong)param_2 + 9) == 'o'),
             auVar15[10] = -(*(char *)((longlong)param_2 + 10) == 'c'),
             auVar15[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'u'),
             auVar15[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'm'),
             auVar15[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'e'),
             auVar15[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'n'),
             auVar15[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 't'),
             auVar24[0] = -((char)param_2[2] == 's'), auVar24[1] = 0xff, auVar24[2] = 0xff,
             auVar24[3] = 0xff, auVar24[4] = 0xff, auVar24[5] = 0xff, auVar24[6] = 0xff,
             auVar24[7] = 0xff, auVar24[8] = 0xff, auVar24[9] = 0xff, auVar24[10] = 0xff,
             auVar24[0xb] = 0xff, auVar24[0xc] = 0xff, auVar24[0xd] = 0xff, auVar24[0xe] = 0xff,
             auVar24[0xf] = 0xff, auVar24 = auVar24 & auVar15,
             (ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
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
                     (ushort)(byte)(auVar24[0xf] >> 7) << 0xf) == 0xffff)) {
            param_1[1] = 0x1f;
          }
          else {
            if (bVar2) {
LAB_14024338a:
              iVar7 = memcmp(param_2,"Network",param_3);
              bVar2 = true;
              if (iVar7 == 0) {
                param_1[1] = 0x20;
                break;
              }
            }
            else {
              bVar2 = false;
            }
            if ((bVar10) && (iVar7 = memcmp(param_2,"Path",param_3), iVar7 == 0)) {
              param_1[1] = 0x21;
            }
            else {
              if (bVar11) {
                iVar7 = memcmp(param_2,"PreferencesGeneralQuickLookRefreshFreestanding",param_3);
                bVar11 = true;
                if (iVar7 == 0) {
                  param_1[1] = 0x22;
                  break;
                }
              }
              else {
                bVar11 = false;
              }
              if ((param_3 == 0x13) &&
                 (auVar25[0] = -(*(char *)((longlong)param_2 + 3) == 'r'),
                 auVar25[1] = -(*(char *)((longlong)param_2 + 4) == 'e'),
                 auVar25[2] = -(*(char *)((longlong)param_2 + 5) == 's'),
                 auVar25[3] = -(*(char *)((longlong)param_2 + 6) == 'h'),
                 auVar25[4] = -(*(char *)((longlong)param_2 + 7) == 'F'),
                 auVar25[5] = -((char)param_2[1] == 'r'),
                 auVar25[6] = -(*(char *)((longlong)param_2 + 9) == 'e'),
                 auVar25[7] = -(*(char *)((longlong)param_2 + 10) == 'e'),
                 auVar25[8] = -(*(char *)((longlong)param_2 + 0xb) == 's'),
                 auVar25[9] = -(*(char *)((longlong)param_2 + 0xc) == 't'),
                 auVar25[10] = -(*(char *)((longlong)param_2 + 0xd) == 'a'),
                 auVar25[0xb] = -(*(char *)((longlong)param_2 + 0xe) == 'n'),
                 auVar25[0xc] = -(*(char *)((longlong)param_2 + 0xf) == 'd'),
                 auVar25[0xd] = -((char)param_2[2] == 'i'),
                 auVar25[0xe] = -(*(char *)((longlong)param_2 + 0x11) == 'n'),
                 auVar25[0xf] = -(*(char *)((longlong)param_2 + 0x12) == 'g'),
                 auVar16[0] = -((char)*param_2 == 'R'),
                 auVar16[1] = -(*(char *)((longlong)param_2 + 1) == 'e'),
                 auVar16[2] = -(*(char *)((longlong)param_2 + 2) == 'f'),
                 auVar16[3] = -(*(char *)((longlong)param_2 + 3) == 'r'),
                 auVar16[4] = -(*(char *)((longlong)param_2 + 4) == 'e'),
                 auVar16[5] = -(*(char *)((longlong)param_2 + 5) == 's'),
                 auVar16[6] = -(*(char *)((longlong)param_2 + 6) == 'h'),
                 auVar16[7] = -(*(char *)((longlong)param_2 + 7) == 'F'),
                 auVar16[8] = -((char)param_2[1] == 'r'),
                 auVar16[9] = -(*(char *)((longlong)param_2 + 9) == 'e'),
                 auVar16[10] = -(*(char *)((longlong)param_2 + 10) == 'e'),
                 auVar16[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 's'),
                 auVar16[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 't'),
                 auVar16[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'a'),
                 auVar16[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'n'),
                 auVar16[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'd'),
                 auVar16 = auVar16 & auVar25,
                 (ushort)((ushort)(SUB161(auVar16 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar16 >> 0x17,0) & 1) << 2 |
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
                         (ushort)(byte)(auVar16[0xf] >> 7) << 0xf) == 0xffff)) {
                param_1[1] = 0x24;
              }
              else if ((bVar2) && (iVar7 = memcmp(param_2,"Refresh",param_3), iVar7 == 0)) {
                param_1[1] = 0x25;
              }
              else if ((bVar11) &&
                      (iVar7 = memcmp(param_2,"RevealFreestandingRightFacingTriangleShare",param_3),
                      iVar7 == 0)) {
                param_1[1] = 0x27;
              }
              else if (param_3 == 0x13) {
                auVar26[0] = -(*(char *)((longlong)param_2 + 3) == 'h');
                auVar26[1] = -(*(char *)((longlong)param_2 + 4) == 't');
                auVar26[2] = -(*(char *)((longlong)param_2 + 5) == 'F');
                auVar26[3] = -(*(char *)((longlong)param_2 + 6) == 'a');
                auVar26[4] = -(*(char *)((longlong)param_2 + 7) == 'c');
                auVar26[5] = -((char)param_2[1] == 'i');
                auVar26[6] = -(*(char *)((longlong)param_2 + 9) == 'n');
                auVar26[7] = -(*(char *)((longlong)param_2 + 10) == 'g');
                auVar26[8] = -(*(char *)((longlong)param_2 + 0xb) == 'T');
                auVar26[9] = -(*(char *)((longlong)param_2 + 0xc) == 'r');
                auVar26[10] = -(*(char *)((longlong)param_2 + 0xd) == 'i');
                auVar26[0xb] = -(*(char *)((longlong)param_2 + 0xe) == 'a');
                auVar26[0xc] = -(*(char *)((longlong)param_2 + 0xf) == 'n');
                auVar26[0xd] = -((char)param_2[2] == 'g');
                auVar26[0xe] = -(*(char *)((longlong)param_2 + 0x11) == 'l');
                auVar26[0xf] = -(*(char *)((longlong)param_2 + 0x12) == 'e');
                auVar17[0] = -((char)*param_2 == 'R');
                auVar17[1] = -(*(char *)((longlong)param_2 + 1) == 'i');
                auVar17[2] = -(*(char *)((longlong)param_2 + 2) == 'g');
                auVar17[3] = -(*(char *)((longlong)param_2 + 3) == 'h');
                auVar17[4] = -(*(char *)((longlong)param_2 + 4) == 't');
                auVar17[5] = -(*(char *)((longlong)param_2 + 5) == 'F');
                auVar17[6] = -(*(char *)((longlong)param_2 + 6) == 'a');
                auVar17[7] = -(*(char *)((longlong)param_2 + 7) == 'c');
                auVar17[8] = -((char)param_2[1] == 'i');
                auVar17[9] = -(*(char *)((longlong)param_2 + 9) == 'n');
                auVar17[10] = -(*(char *)((longlong)param_2 + 10) == 'g');
                auVar17[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'T');
                auVar17[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'r');
                auVar17[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'i');
                auVar17[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'a');
                auVar17[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'n');
                auVar17 = auVar17 & auVar26;
                if ((ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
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
                            (ushort)(byte)(auVar17[0xf] >> 7) << 0xf) != 0xffff) {
LAB_14024367f:
                  bVar11 = bVar10;
                  if (bVar3) goto LAB_140243721;
                  bVar2 = false;
                  goto LAB_14024373e;
                }
                param_1[1] = 0x28;
              }
              else {
                if ((param_3 != 5) ||
                   (*(char *)((longlong)param_2 + 4) != 'e' || (int)*param_2 != 0x72616853))
                goto LAB_14024367f;
                param_1[1] = 0x29;
              }
            }
          }
        }
      }
    }
    else if ((param_3 == 0x16) &&
            (auVar21[0] = -(*(char *)((longlong)param_2 + 6) == 'L'),
            auVar21[1] = -(*(char *)((longlong)param_2 + 7) == 'i'),
            auVar21[2] = -((char)param_2[1] == 'n'),
            auVar21[3] = -(*(char *)((longlong)param_2 + 9) == 'k'),
            auVar21[4] = -(*(char *)((longlong)param_2 + 10) == 'F'),
            auVar21[5] = -(*(char *)((longlong)param_2 + 0xb) == 'r'),
            auVar21[6] = -(*(char *)((longlong)param_2 + 0xc) == 'e'),
            auVar21[7] = -(*(char *)((longlong)param_2 + 0xd) == 'e'),
            auVar21[8] = -(*(char *)((longlong)param_2 + 0xe) == 's'),
            auVar21[9] = -(*(char *)((longlong)param_2 + 0xf) == 't'),
            auVar21[10] = -((char)param_2[2] == 'a'),
            auVar21[0xb] = -(*(char *)((longlong)param_2 + 0x11) == 'n'),
            auVar21[0xc] = -(*(char *)((longlong)param_2 + 0x12) == 'd'),
            auVar21[0xd] = -(*(char *)((longlong)param_2 + 0x13) == 'i'),
            auVar21[0xe] = -(*(char *)((longlong)param_2 + 0x14) == 'n'),
            auVar21[0xf] = -(*(char *)((longlong)param_2 + 0x15) == 'g'),
            auVar12[0] = -((char)*param_2 == 'F'),
            auVar12[1] = -(*(char *)((longlong)param_2 + 1) == 'o'),
            auVar12[2] = -(*(char *)((longlong)param_2 + 2) == 'l'),
            auVar12[3] = -(*(char *)((longlong)param_2 + 3) == 'l'),
            auVar12[4] = -(*(char *)((longlong)param_2 + 4) == 'o'),
            auVar12[5] = -(*(char *)((longlong)param_2 + 5) == 'w'),
            auVar12[6] = -(*(char *)((longlong)param_2 + 6) == 'L'),
            auVar12[7] = -(*(char *)((longlong)param_2 + 7) == 'i'),
            auVar12[8] = -((char)param_2[1] == 'n'),
            auVar12[9] = -(*(char *)((longlong)param_2 + 9) == 'k'),
            auVar12[10] = -(*(char *)((longlong)param_2 + 10) == 'F'),
            auVar12[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'r'),
            auVar12[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'e'),
            auVar12[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'e'),
            auVar12[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 's'),
            auVar12[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 't'), auVar12 = auVar12 & auVar21
            , (ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) |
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
                      (ushort)(byte)(auVar12[0xf] >> 7) << 0xf) == 0xffff)) {
      param_1[1] = 0xf;
    }
    else {
      if (bVar10) goto LAB_1402431b7;
      bVar3 = false;
      bVar9 = false;
LAB_140242eed:
      bVar2 = false;
LAB_140242ef0:
      if (param_3 == 0x17) {
        auVar22[0] = -(*(char *)((longlong)param_2 + 7) == 'D');
        auVar22[1] = -((char)param_2[1] == 'a');
        auVar22[2] = -(*(char *)((longlong)param_2 + 9) == 't');
        auVar22[3] = -(*(char *)((longlong)param_2 + 10) == 'a');
        auVar22[4] = -(*(char *)((longlong)param_2 + 0xb) == 'F');
        auVar22[5] = -(*(char *)((longlong)param_2 + 0xc) == 'r');
        auVar22[6] = -(*(char *)((longlong)param_2 + 0xd) == 'e');
        auVar22[7] = -(*(char *)((longlong)param_2 + 0xe) == 'e');
        auVar22[8] = -(*(char *)((longlong)param_2 + 0xf) == 's');
        auVar22[9] = -((char)param_2[2] == 't');
        auVar22[10] = -(*(char *)((longlong)param_2 + 0x11) == 'a');
        auVar22[0xb] = -(*(char *)((longlong)param_2 + 0x12) == 'n');
        auVar22[0xc] = -(*(char *)((longlong)param_2 + 0x13) == 'd');
        auVar22[0xd] = -(*(char *)((longlong)param_2 + 0x14) == 'i');
        auVar22[0xe] = -(*(char *)((longlong)param_2 + 0x15) == 'n');
        auVar22[0xf] = -(*(char *)((longlong)param_2 + 0x16) == 'g');
        auVar13[0] = -((char)*param_2 == 'I');
        auVar13[1] = -(*(char *)((longlong)param_2 + 1) == 'n');
        auVar13[2] = -(*(char *)((longlong)param_2 + 2) == 'v');
        auVar13[3] = -(*(char *)((longlong)param_2 + 3) == 'a');
        auVar13[4] = -(*(char *)((longlong)param_2 + 4) == 'l');
        auVar13[5] = -(*(char *)((longlong)param_2 + 5) == 'i');
        auVar13[6] = -(*(char *)((longlong)param_2 + 6) == 'd');
        auVar13[7] = -(*(char *)((longlong)param_2 + 7) == 'D');
        auVar13[8] = -((char)param_2[1] == 'a');
        auVar13[9] = -(*(char *)((longlong)param_2 + 9) == 't');
        auVar13[10] = -(*(char *)((longlong)param_2 + 10) == 'a');
        auVar13[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'F');
        auVar13[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'r');
        auVar13[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'e');
        auVar13[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'e');
        auVar13[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 's');
        auVar13 = auVar13 & auVar22;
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
                    (ushort)(byte)(auVar13[0xf] >> 7) << 0xf) != 0xffff) {
          bVar10 = false;
LAB_1402432a2:
          bVar11 = false;
LAB_1402432fd:
          bVar5 = false;
          if (bVar3) {
            iVar7 = memcmp(param_2,"LockLockedLockUnlockedMenuMixedState",param_3);
            bVar5 = true;
            if (iVar7 == 0) {
LAB_140243516:
              param_1[1] = 0x1a;
              break;
            }
          }
          bVar3 = bVar5;
          bVar5 = false;
          if (bVar9) goto LAB_14024332f;
          goto LAB_140243349;
        }
        param_1[1] = 0x17;
      }
      else if (param_3 == 0xc) {
        if ((int)param_2[1] == 0x72657461 && *param_2 == 0x6568547461684349) {
          param_1[1] = 0x14;
        }
        else {
          if ((bVar3) && ((int)param_2[1] == 0x6465 && *param_2 == 0x6b636f4c6b636f4c))
          goto LAB_140243516;
          if ((int)param_2[1] == 0x64656b63 && *param_2 == 0x6f6c6e556b636f4c) {
            param_1[1] = 0x1b;
            break;
          }
          bVar5 = true;
          if (bVar9) goto LAB_14024326c;
          if (bVar2) {
            bVar10 = false;
            bVar11 = false;
            bVar9 = false;
            goto LAB_14024338a;
          }
          bVar10 = false;
          bVar9 = false;
          bVar2 = false;
          bVar11 = false;
          if (bVar3) {
LAB_140243721:
            bVar10 = bVar11;
            iVar7 = memcmp(param_2,"SmartBadge",param_3);
            bVar2 = true;
            if (iVar7 == 0) {
              param_1[1] = 0x2b;
              break;
            }
          }
LAB_14024373e:
          if ((bVar4) && (iVar7 = memcmp(param_2,"StatusAvailable",param_3), iVar7 == 0)) {
            param_1[1] = 0x2c;
          }
          else if ((bVar2) &&
                  (iVar7 = memcmp(param_2,
                                  "StatusNoneStatusPartiallyAvailableStatusUnavailableStopProgressFreestanding"
                                  ,param_3), iVar7 == 0)) {
            param_1[1] = 0x2d;
          }
          else if (param_3 == 0x18) {
            lVar1 = param_2[2];
            auVar27[0] = -((char)lVar1 == 'v');
            auVar27[1] = -((char)((ulonglong)lVar1 >> 8) == 'a');
            auVar27[2] = -((char)((ulonglong)lVar1 >> 0x10) == 'i');
            auVar27[3] = -((char)((ulonglong)lVar1 >> 0x18) == 'l');
            auVar27[4] = -((char)((ulonglong)lVar1 >> 0x20) == 'a');
            auVar27[5] = -((char)((ulonglong)lVar1 >> 0x28) == 'b');
            auVar27[6] = -((char)((ulonglong)lVar1 >> 0x30) == 'l');
            auVar27[7] = -((char)((ulonglong)lVar1 >> 0x38) == 'e');
            auVar27[8] = 0xff;
            auVar27[9] = 0xff;
            auVar27[10] = 0xff;
            auVar27[0xb] = 0xff;
            auVar27[0xc] = 0xff;
            auVar27[0xd] = 0xff;
            auVar27[0xe] = 0xff;
            auVar27[0xf] = 0xff;
            auVar18[0] = -((char)*param_2 == 'S');
            auVar18[1] = -(*(char *)((longlong)param_2 + 1) == 't');
            auVar18[2] = -(*(char *)((longlong)param_2 + 2) == 'a');
            auVar18[3] = -(*(char *)((longlong)param_2 + 3) == 't');
            auVar18[4] = -(*(char *)((longlong)param_2 + 4) == 'u');
            auVar18[5] = -(*(char *)((longlong)param_2 + 5) == 's');
            auVar18[6] = -(*(char *)((longlong)param_2 + 6) == 'P');
            auVar18[7] = -(*(char *)((longlong)param_2 + 7) == 'a');
            auVar18[8] = -((char)param_2[1] == 'r');
            auVar18[9] = -(*(char *)((longlong)param_2 + 9) == 't');
            auVar18[10] = -(*(char *)((longlong)param_2 + 10) == 'i');
            auVar18[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'a');
            auVar18[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'l');
            auVar18[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'l');
            auVar18[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'y');
            auVar18[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'A');
            auVar18 = auVar18 & auVar27;
            if ((ushort)((ushort)(SUB161(auVar18 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar18 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar18 >> 0x17,0) & 1) << 2 |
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
                        (ushort)(byte)(auVar18[0xf] >> 7) << 0xf) == 0xffff) {
              param_1[1] = 0x2e;
            }
            else {
              lVar1 = param_2[2];
              auVar28[0] = -((char)lVar1 == 's');
              auVar28[1] = -((char)((ulonglong)lVar1 >> 8) == 't');
              auVar28[2] = -((char)((ulonglong)lVar1 >> 0x10) == 'a');
              auVar28[3] = -((char)((ulonglong)lVar1 >> 0x18) == 'n');
              auVar28[4] = -((char)((ulonglong)lVar1 >> 0x20) == 'd');
              auVar28[5] = -((char)((ulonglong)lVar1 >> 0x28) == 'i');
              auVar28[6] = -((char)((ulonglong)lVar1 >> 0x30) == 'n');
              auVar28[7] = -((char)((ulonglong)lVar1 >> 0x38) == 'g');
              auVar28[8] = 0xff;
              auVar28[9] = 0xff;
              auVar28[10] = 0xff;
              auVar28[0xb] = 0xff;
              auVar28[0xc] = 0xff;
              auVar28[0xd] = 0xff;
              auVar28[0xe] = 0xff;
              auVar28[0xf] = 0xff;
              auVar19[0] = -((char)*param_2 == 'S');
              auVar19[1] = -(*(char *)((longlong)param_2 + 1) == 't');
              auVar19[2] = -(*(char *)((longlong)param_2 + 2) == 'o');
              auVar19[3] = -(*(char *)((longlong)param_2 + 3) == 'p');
              auVar19[4] = -(*(char *)((longlong)param_2 + 4) == 'P');
              auVar19[5] = -(*(char *)((longlong)param_2 + 5) == 'r');
              auVar19[6] = -(*(char *)((longlong)param_2 + 6) == 'o');
              auVar19[7] = -(*(char *)((longlong)param_2 + 7) == 'g');
              auVar19[8] = -((char)param_2[1] == 'r');
              auVar19[9] = -(*(char *)((longlong)param_2 + 9) == 'e');
              auVar19[10] = -(*(char *)((longlong)param_2 + 10) == 's');
              auVar19[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 's');
              auVar19[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'F');
              auVar19[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'r');
              auVar19[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'e');
              auVar19[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'e');
              auVar19 = auVar19 & auVar28;
              if ((ushort)((ushort)(SUB161(auVar19 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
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
                           (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar19[0xf] >> 7) << 0xf) != 0xffff) goto LAB_140243817;
              param_1[1] = 0x30;
            }
          }
          else if ((bVar9) &&
                  (auVar20[0] = -((char)*param_2 == 'S'),
                  auVar20[1] = -(*(char *)((longlong)param_2 + 1) == 't'),
                  auVar20[2] = -(*(char *)((longlong)param_2 + 2) == 'a'),
                  auVar20[3] = -(*(char *)((longlong)param_2 + 3) == 't'),
                  auVar20[4] = -(*(char *)((longlong)param_2 + 4) == 'u'),
                  auVar20[5] = -(*(char *)((longlong)param_2 + 5) == 's'),
                  auVar20[6] = -(*(char *)((longlong)param_2 + 6) == 'U'),
                  auVar20[7] = -(*(char *)((longlong)param_2 + 7) == 'n'),
                  auVar20[8] = -((char)param_2[1] == 'a'),
                  auVar20[9] = -(*(char *)((longlong)param_2 + 9) == 'v'),
                  auVar20[10] = -(*(char *)((longlong)param_2 + 10) == 'a'),
                  auVar20[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'i'),
                  auVar20[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'l'),
                  auVar20[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'a'),
                  auVar20[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'b'),
                  auVar20[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'l'),
                  auVar29[0] = -((char)param_2[2] == 'e'), auVar29[1] = 0xff, auVar29[2] = 0xff,
                  auVar29[3] = 0xff, auVar29[4] = 0xff, auVar29[5] = 0xff, auVar29[6] = 0xff,
                  auVar29[7] = 0xff, auVar29[8] = 0xff, auVar29[9] = 0xff, auVar29[10] = 0xff,
                  auVar29[0xb] = 0xff, auVar29[0xc] = 0xff, auVar29[0xd] = 0xff, auVar29[0xe] = 0xff
                  , auVar29[0xf] = 0xff, auVar29 = auVar29 & auVar20,
                  (ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar29[0xf] >> 7) << 0xf) == 0xffff)) {
            param_1[1] = 0x2f;
          }
          else {
LAB_140243817:
            if ((bVar5) && (iVar7 = memcmp(param_2,"StopProgress",param_3), iVar7 == 0)) {
              param_1[1] = 0x31;
            }
            else if ((bVar2) && (iVar7 = memcmp(param_2,"TrashEmpty",param_3), iVar7 == 0)) {
              param_1[1] = 0x32;
            }
            else {
              bVar4 = false;
LAB_14024385a:
              if ((bVar10) && (iVar7 = memcmp(param_2,"User",param_3), iVar7 == 0)) {
                param_1[1] = 0x34;
              }
              else if ((bVar5) && (iVar7 = memcmp(param_2,"UserAccounts",param_3), iVar7 == 0)) {
                param_1[1] = 0x35;
              }
              else {
                if (!bVar4) {
LAB_1402438f1:
                  uVar8 = FUN_140487f00(param_2,param_3,
                                        &PTR_s_AddAdvancedBluetoothBookmarksCau_1404ef188,0x38);
                  *(undefined8 *)(param_1 + 8) = uVar8;
                  uVar6 = 1;
                  goto LAB_14024392f;
                }
                iVar7 = memcmp(param_2,"UserGroup",param_3);
                if (iVar7 == 0) {
                  param_1[1] = 0x36;
                }
                else {
                  iVar7 = memcmp(param_2,"UserGuest",param_3);
                  if (iVar7 != 0) goto LAB_1402438f1;
                  param_1[1] = 0x37;
                }
              }
            }
          }
        }
      }
      else if (param_3 == 4) {
        if ((int)*param_2 == 0x656d6f48) {
          param_1[1] = 0x13;
        }
        else {
          bVar10 = true;
          if ((int)*param_2 != 0x6f666e49) goto LAB_1402432a2;
          param_1[1] = 0x16;
        }
      }
      else {
        bVar11 = param_3 == 0x12;
        if ((!bVar11) ||
           (auVar14[0] = -((char)*param_2 == 'L'),
           auVar14[1] = -(*(char *)((longlong)param_2 + 1) == 'e'),
           auVar14[2] = -(*(char *)((longlong)param_2 + 2) == 'f'),
           auVar14[3] = -(*(char *)((longlong)param_2 + 3) == 't'),
           auVar14[4] = -(*(char *)((longlong)param_2 + 4) == 'F'),
           auVar14[5] = -(*(char *)((longlong)param_2 + 5) == 'a'),
           auVar14[6] = -(*(char *)((longlong)param_2 + 6) == 'c'),
           auVar14[7] = -(*(char *)((longlong)param_2 + 7) == 'i'),
           auVar14[8] = -((char)param_2[1] == 'n'),
           auVar14[9] = -(*(char *)((longlong)param_2 + 9) == 'g'),
           auVar14[10] = -(*(char *)((longlong)param_2 + 10) == 'T'),
           auVar14[0xb] = -(*(char *)((longlong)param_2 + 0xb) == 'r'),
           auVar14[0xc] = -(*(char *)((longlong)param_2 + 0xc) == 'i'),
           auVar14[0xd] = -(*(char *)((longlong)param_2 + 0xd) == 'a'),
           auVar14[0xe] = -(*(char *)((longlong)param_2 + 0xe) == 'n'),
           auVar14[0xf] = -(*(char *)((longlong)param_2 + 0xf) == 'g'),
           auVar23[0] = -((char)param_2[2] == 'l'),
           auVar23[1] = -((char)((ulonglong)param_2[2] >> 8) == 'e'), auVar23[2] = 0xff,
           auVar23[3] = 0xff, auVar23[4] = 0xff, auVar23[5] = 0xff, auVar23[6] = 0xff,
           auVar23[7] = 0xff, auVar23[8] = 0xff, auVar23[9] = 0xff, auVar23[10] = 0xff,
           auVar23[0xb] = 0xff, auVar23[0xc] = 0xff, auVar23[0xd] = 0xff, auVar23[0xe] = 0xff,
           auVar23[0xf] = 0xff, auVar23 = auVar23 & auVar14,
           (ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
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
                    (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar23[0xf] >> 7) << 0xf) != 0xffff)) {
          bVar10 = false;
          goto LAB_1402432fd;
        }
        param_1[1] = 0x18;
      }
    }
  }
LAB_14024392d:
  uVar6 = 0;
LAB_14024392f:
  *param_1 = uVar6;
  return;
}


