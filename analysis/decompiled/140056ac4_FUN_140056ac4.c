// FUN_140056ac4 @ 140056ac4 size=3636

ulonglong FUN_140056ac4(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 unaff_RBP;
  undefined7 uVar11;
  ulonglong uVar10;
  undefined8 uVar12;
  undefined8 unaff_R14;
  longlong lVar13;
  char *pcVar14;
  longlong lVar15;
  longlong local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong local_68;
  longlong local_58;
  undefined8 uStack_50;
  longlong local_48;
  undefined1 local_39;
  
  param_1 = (longlong *)*param_1;
  uVar1 = *param_2;
  lVar2 = param_2[1];
  lVar13 = *param_1;
  uVar11 = (undefined7)((ulonglong)unaff_RBP >> 8);
  if (lVar13 != -2) {
    cVar4 = FUN_140057dca(uVar1,lVar2,(int)param_1[3]);
    uVar10 = CONCAT71(uVar11,1);
    if (cVar4 != '\0') goto LAB_140057853;
    if (lVar13 != -1) {
      pcVar14 = (char *)param_1[1];
      uVar10 = param_1[2];
      if (uVar10 == 1) {
        if (*pcVar14 != ' ') {
          uVar7 = (ulonglong)(-0x41 < *pcVar14);
          goto LAB_140056c0e;
        }
        lVar13 = 5;
        puVar6 = (undefined4 *)FUN_140361f10(0,5);
        if (puVar6 == (undefined4 *)0x0) {
          lVar9 = 5;
          goto LAB_1400578d9;
        }
        *(undefined1 *)(puVar6 + 1) = 0x65;
        *puVar6 = 0x63617053;
        goto LAB_140056b9a;
      }
      if (uVar10 < 0x20) {
        uVar7 = 0;
        if (uVar10 != 0) {
          uVar8 = 0;
          do {
            uVar7 = uVar7 + (-0x41 < pcVar14[uVar8]);
            uVar8 = uVar8 + 1;
          } while (uVar10 != uVar8);
        }
      }
      else {
        uVar7 = FUN_140013550(pcVar14,uVar10);
      }
LAB_140056c0e:
      if (uVar7 != 1) goto switchD_140056bc6_caseD_5;
      FUN_140002e90(&local_78,pcVar14,uVar10);
      goto LAB_1400577bd;
    }
    switch((short)param_1[1]) {
    case 1:
      pcVar14 = &DAT_1404e2368;
      goto LAB_140057799;
    case 2:
      pcVar14 = &DAT_1404e24ef;
      goto LAB_1400575d4;
    case 3:
      pcVar14 = &DAT_1404e236b;
      goto LAB_14005760b;
    case 4:
      pcVar14 = &DAT_1404e2373;
      goto LAB_14005752c;
    case 5:
    case 6:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0x1b:
    case 0x1d:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x26:
    case 0x2c:
    case 0x30:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3b:
    case 0x3d:
    case 0x3e:
    case 0x41:
    case 0x43:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x4a:
    case 0x4c:
    case 0x4e:
    case 0x52:
    case 0x55:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6b:
    case 0x6c:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7a:
    case 0x7b:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x84:
    case 0x85:
    case 0x86:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0x8c:
    case 0x8d:
    case 0x90:
    case 0x91:
    case 0x92:
    case 0x93:
    case 0x94:
    case 0x95:
    case 0x96:
switchD_140056bc6_caseD_5:
      local_78 = -1;
      goto LAB_1400577d4;
    case 7:
    case 0xe:
      pcVar14 = &DAT_1404e2377;
      goto LAB_140057799;
    case 8:
      pcVar14 = &DAT_1404e23b2;
      goto LAB_1400575bd;
    case 9:
      pcVar14 = &DAT_1404e23d5;
      goto LAB_14005764b;
    case 10:
      pcVar14 = &DAT_1404e237a;
      goto LAB_1400575d4;
    case 0xf:
      pcVar14 = "EnterMoveLeave";
      goto LAB_1400575d4;
    case 0x10:
      pcVar14 = &DAT_1404e2384;
      goto LAB_140057799;
    case 0x11:
      pcVar14 = "DownClick";
      goto LAB_14005752c;
    case 0x12:
      pcVar14 = "Left";
      goto LAB_14005752c;
    case 0x13:
      pcVar14 = "Right";
      goto LAB_1400575d4;
    case 0x14:
      pcVar14 = "Up";
      goto LAB_140057773;
    case 0x15:
      pcVar14 = &DAT_1404e23a4;
      goto LAB_140057799;
    case 0x16:
      pcVar14 = "HomeIChatTheaterIconViewInvalidDataFreestandingLeftFacingTriangleListView";
      goto LAB_14005752c;
    case 0x17:
      pcVar14 = &DAT_1404e23aa;
      goto LAB_14005752c;
    case 0x18:
      pcVar14 = &DAT_1404e23ae;
      goto LAB_14005752c;
    case 0x19:
      pcVar14 = &DAT_1404e23b9;
      goto LAB_140057564;
    case 0x1a:
      pcVar14 = &DAT_1404e23c2;
      goto LAB_1400575d4;
    case 0x1c:
      pcVar14 = &DAT_1404e24f4;
      goto LAB_1400575d4;
    case 0x1e:
      pcVar14 = &DAT_1404e23a1;
      goto LAB_140057799;
    case 0x1f:
      pcVar14 = &DAT_1404e24f9;
      goto LAB_14005760b;
    case 0x20:
      pcVar14 = &DAT_1404e2501;
      goto LAB_1400575d4;
    case 0x21:
      pcVar14 = &DAT_1404e23a7;
      goto LAB_140057799;
    case 0x25:
      pcVar14 = &DAT_1404e2506;
      goto LAB_140057662;
    case 0x27:
      pcVar14 = &DAT_1404e250c;
      goto LAB_14005752c;
    case 0x28:
      pcVar14 = &DAT_1404e2510;
      goto LAB_140057662;
    case 0x29:
      pcVar14 = 
      "MenuBadMenuIconTrayBadTrayIconNoParentNoExtensionNoBasenameNonUtf8PathCurrentDirUnknownPath";
      goto LAB_14005752c;
    case 0x2a:
      pcVar14 = &DAT_1404e23c7;
      goto LAB_140057799;
    case 0x2b:
      pcVar14 = &DAT_1404e2516;
      goto LAB_1400575bd;
    case 0x2d:
      pcVar14 = "Help";
      goto LAB_14005752c;
    case 0x2e:
      pcVar14 = &DAT_1404e23df;
      goto LAB_1400575d4;
    case 0x2f:
      pcVar14 = &DAT_1404e251d;
      goto LAB_14005752c;
    case 0x31:
      pcVar14 = &DAT_1404e2521;
      goto LAB_140057662;
    case 0x32:
    case 0x33:
switchD_140056bc6_caseD_32:
      lVar13 = 4;
      puVar6 = (undefined4 *)FUN_140361f10(0,4);
      if (puVar6 == (undefined4 *)0x0) {
        lVar9 = 4;
        goto LAB_1400578d9;
      }
      *puVar6 = 0x6d6f6f5a;
LAB_140056b9a:
      lVar9 = lVar13;
      local_78 = lVar13;
      goto LAB_14005782e;
    case 0x3a:
      pcVar14 = &DAT_1404e23ca;
      goto LAB_140057690;
    case 0x3c:
      pcVar14 = &DAT_1404e249e;
      goto LAB_1400575d4;
    case 0x3f:
      pcVar14 = &DAT_1404e2527;
      uVar12 = 0xc;
      break;
    case 0x40:
      pcVar14 = &DAT_1404e2533;
      goto LAB_140057564;
    case 0x42:
      pcVar14 = &DAT_1404e2387;
      goto LAB_1400575bd;
    case 0x44:
      pcVar14 = &DAT_1404e253c;
      goto LAB_140057564;
    case 0x49:
      pcVar14 = &DAT_1404e2545;
      goto LAB_14005764b;
    case 0x4b:
      pcVar14 = &DAT_1404e2397;
      goto LAB_14005764b;
    case 0x4d:
      pcVar14 = &DAT_1404e254f;
      goto LAB_1400575bd;
    case 0x4f:
    case 0x56:
      pcVar14 = &DAT_1404e238e;
LAB_14005752c:
      uVar12 = 4;
      break;
    case 0x50:
    case 0x57:
      pcVar14 = &DAT_1404e2392;
LAB_1400575d4:
      uVar12 = 5;
      break;
    case 0x51:
      pcVar14 = &DAT_1404e2556;
      goto LAB_140057564;
    case 0x53:
      pcVar14 = &DAT_1404e255f;
      goto LAB_1400575bd;
    case 0x54:
      pcVar14 = &DAT_1404e24bf;
      goto LAB_14005760b;
    case 0x58:
      pcVar14 = &DAT_1404e24c7;
      goto LAB_14005760b;
    case 0x59:
      pcVar14 = &DAT_1404e2566;
LAB_140057662:
      uVar12 = 6;
      break;
    case 0x5a:
      pcVar14 = &DAT_1404e256c;
LAB_1400575bd:
      uVar12 = 7;
      break;
    case 0x6a:
      pcVar14 = &DAT_1404e245c;
      goto LAB_140057679;
    case 0x6d:
      pcVar14 = &DAT_1404e2475;
LAB_140057564:
      uVar12 = 9;
      break;
    case 0x6e:
      pcVar14 = &DAT_1404e247e;
      goto LAB_140057679;
    case 0x6f:
      pcVar14 = &DAT_1404e248c;
      goto LAB_140057622;
    case 0x81:
      pcVar14 = &DAT_1404e24a3;
      goto LAB_14005764b;
    case 0x82:
      pcVar14 = &DAT_1404e24b7;
LAB_14005760b:
      uVar12 = 8;
      break;
    case 0x83:
      pcVar14 = &DAT_1404e24ad;
      goto LAB_14005764b;
    case 0x8a:
      pcVar14 = &DAT_1404e2573;
      goto LAB_140057622;
    case 0x8b:
      pcVar14 = &DAT_1404e2585;
LAB_140057622:
      uVar12 = 0x12;
      break;
    case 0x8e:
      pcVar14 = &DAT_1404e2452;
LAB_14005764b:
      uVar12 = 10;
      break;
    case 0x8f:
      pcVar14 = &DAT_1404e2597;
      uVar12 = 0x11;
      break;
    case 0x97:
      pcVar14 = &DAT_1404e23e4;
      goto LAB_140057690;
    case 0x98:
      pcVar14 = &DAT_1404e23ef;
      uVar12 = 0x10;
      break;
    case 0x99:
      pcVar14 = &DAT_1404e23ff;
      goto LAB_140057679;
    case 0x9a:
      pcVar14 = &DAT_1404e240d;
      goto LAB_140057690;
    case 0x9b:
      pcVar14 = &DAT_1404e2418;
LAB_140057679:
      uVar12 = 0xe;
      break;
    case 0x9c:
      pcVar14 = &DAT_1404e2426;
      uVar12 = 0xd;
      break;
    case 0x9d:
      pcVar14 = &DAT_1404e2433;
LAB_140057690:
      uVar12 = 0xb;
      break;
    default:
      switch((short)param_1[1]) {
      case 0xea:
        pcVar14 = &DAT_1404e25a8;
        goto LAB_140057564;
      default:
        goto switchD_140056bc6_caseD_5;
      case 0x10f:
        goto switchD_140056bc6_caseD_32;
      case 0x110:
        pcVar14 = "F1";
        goto LAB_140057773;
      case 0x111:
        pcVar14 = "F2";
        goto LAB_140057773;
      case 0x112:
        pcVar14 = "F3";
        goto LAB_140057773;
      case 0x113:
        pcVar14 = "F4";
        goto LAB_140057773;
      case 0x114:
        pcVar14 = "F5";
        goto LAB_140057773;
      case 0x115:
        pcVar14 = "F6";
        goto LAB_140057773;
      case 0x116:
        pcVar14 = "F7";
        goto LAB_140057773;
      case 0x117:
        pcVar14 = "F8";
        goto LAB_140057773;
      case 0x118:
        pcVar14 = "F9";
LAB_140057773:
        uVar12 = 2;
        goto LAB_1400577a4;
      case 0x119:
        pcVar14 = "F10";
        break;
      case 0x11a:
        pcVar14 = "F11";
        break;
      case 0x11b:
        pcVar14 = "F12";
        break;
      case 0x11c:
        pcVar14 = "F13";
        break;
      case 0x11d:
        pcVar14 = "F14";
        break;
      case 0x11e:
        pcVar14 = "F15";
        break;
      case 0x11f:
        pcVar14 = "F16";
        break;
      case 0x120:
        pcVar14 = "F17";
        break;
      case 0x121:
        pcVar14 = "F18";
        break;
      case 0x122:
        pcVar14 = "F19";
        break;
      case 0x123:
        pcVar14 = "F20";
        break;
      case 0x124:
        pcVar14 = "F21";
        break;
      case 0x125:
        pcVar14 = "F22";
        break;
      case 0x126:
        pcVar14 = "F23";
        break;
      case 0x127:
        pcVar14 = "F24";
      }
LAB_140057799:
      uVar12 = 3;
    }
LAB_1400577a4:
    FUN_140057fc4(&local_58,pcVar14,uVar12);
    local_68 = local_48;
    local_78 = local_58;
    uStack_70 = (undefined4)uStack_50;
    uStack_6c = uStack_50._4_4_;
LAB_1400577bd:
    if (local_78 == -1) {
LAB_1400577d4:
      local_58 = 0;
      uStack_50 = (undefined4 *)0x1;
      local_48 = 0;
      if (*param_1 == -1) {
        cVar4 = FUN_140049b65((short)param_1[1],&local_58);
        if (cVar4 != '\0') {
LAB_140057864:
          FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_39,
                        &DAT_1404e1750,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        puVar6 = uStack_50;
        lVar13 = local_48;
      }
      else {
        lVar13 = param_1[2];
        if (lVar13 == 0) {
          puVar6 = (undefined4 *)0x1;
          lVar15 = 0;
        }
        else {
          lVar9 = param_1[1];
          FUN_14047ca14(&local_58,0,lVar13,1,1);
          lVar15 = local_48;
          puVar6 = uStack_50;
          FUN_140469a10((longlong)uStack_50 + local_48,lVar9,lVar13);
        }
        lVar13 = lVar15 + lVar13;
      }
      lVar9 = local_58;
    }
    else {
      puVar6 = (undefined4 *)CONCAT44(uStack_6c,uStack_70);
      lVar13 = local_68;
      lVar9 = local_78;
    }
LAB_14005782e:
    uVar5 = (**(code **)(lVar2 + 0x18))(uVar1,puVar6,lVar13);
    goto LAB_14005784e;
  }
  lVar13 = param_1[2];
  cVar4 = FUN_140057dca(uVar1,lVar2,(int)param_1[1]);
  uVar10 = CONCAT71(uVar11,1);
  if (cVar4 != '\0') goto LAB_140057853;
  lVar9 = 1;
  switch((char)lVar13) {
  case '\0':
    pcVar14 = "`";
    break;
  case '\x01':
  case '\x12':
    pcVar14 = "\\";
    break;
  case '\x02':
    pcVar14 = "[";
    break;
  case '\x03':
    pcVar14 = "]";
    break;
  case '\x04':
  case 'b':
    pcVar14 = ",0123456789abcdefhjV@\x01";
    break;
  case '\x05':
  case 'T':
    pcVar14 = "0";
    break;
  case '\x06':
  case 'U':
    pcVar14 = "1";
    break;
  case '\a':
  case 'V':
    pcVar14 = "2";
    break;
  case '\b':
  case 'W':
    pcVar14 = "3";
    break;
  case '\t':
  case 'X':
    pcVar14 = "4";
    break;
  case '\n':
  case 'Y':
    pcVar14 = "5";
    break;
  case '\v':
  case 'Z':
    pcVar14 = "6";
    break;
  case '\f':
  case '[':
    pcVar14 = "7";
    break;
  case '\r':
  case '\\':
    pcVar14 = "8";
    break;
  case '\x0e':
  case ']':
    pcVar14 = "9";
    break;
  case '\x0f':
  case 'f':
    pcVar14 = "=";
    break;
  default:
    local_58 = 0;
    uStack_50 = (undefined4 *)0x1;
    local_48 = 0;
    cVar4 = FUN_14004aa21(CONCAT71((int7)((ulonglong)unaff_R14 >> 8),(char)lVar13) & 0xffffffff);
    if (cVar4 != '\0') goto LAB_140057864;
    lVar9 = local_58;
    lVar13 = local_48;
    puVar6 = uStack_50;
    goto LAB_140057299;
  case '\x13':
    pcVar14 = "A";
    break;
  case '\x14':
    pcVar14 = "B";
    break;
  case '\x15':
    pcVar14 = "C";
    break;
  case '\x16':
    pcVar14 = "D";
    break;
  case '\x17':
    pcVar14 = "E";
    break;
  case '\x18':
    pcVar14 = "F";
    break;
  case '\x19':
    pcVar14 = "G";
    break;
  case '\x1a':
    pcVar14 = "H";
    break;
  case '\x1b':
    pcVar14 = "I";
    break;
  case '\x1c':
    pcVar14 = "J";
    break;
  case '\x1d':
    pcVar14 = "K";
    break;
  case '\x1e':
    pcVar14 = "L";
    break;
  case '\x1f':
    pcVar14 = "M";
    break;
  case ' ':
    pcVar14 = "N";
    break;
  case '!':
    pcVar14 = "O";
    break;
  case '\"':
    pcVar14 = "P";
    break;
  case '#':
    pcVar14 = "Q";
    break;
  case '$':
    pcVar14 = "R";
    break;
  case '%':
    pcVar14 = "S";
    break;
  case '&':
    pcVar14 = "T+Z";
    break;
  case '\'':
    pcVar14 = "U";
    break;
  case '(':
    pcVar14 = "V";
    break;
  case ')':
    pcVar14 = "W";
    break;
  case '*':
    pcVar14 = "X";
    break;
  case '+':
    pcVar14 = "Y";
    break;
  case ',':
    pcVar14 = "Z";
    break;
  case '-':
  case 'q':
    pcVar14 = "-";
    break;
  case '.':
  case 'c':
    pcVar14 = ".Wry::ExecMsg";
    break;
  case '/':
    pcVar14 = "\'";
    break;
  case '0':
    pcVar14 = ";";
    break;
  case '1':
  case 'd':
    pcVar14 = "/";
    break;
  case '2':
  case '3':
    pcVar14 = &DAT_1404e2368;
    goto LAB_14005726d;
  case '4':
  case '_':
    pcVar14 = &DAT_1404e23b9;
    goto LAB_140056ebf;
  case '5':
    pcVar14 = &DAT_1404e236b;
    goto LAB_1400572c2;
  case '6':
    pcVar14 = 
    "MenuBadMenuIconTrayBadTrayIconNoParentNoExtensionNoBasenameNonUtf8PathCurrentDirUnknownPath";
    goto LAB_140057183;
  case '7':
  case '8':
    pcVar14 = &DAT_1404e2373;
    goto LAB_140057183;
  case '9':
  case 'e':
    pcVar14 = "EnterMoveLeave";
    goto LAB_1400571d6;
  case ':':
  case ';':
    pcVar14 = &DAT_1404e2377;
    goto LAB_14005726d;
  case '<':
  case '=':
    pcVar14 = &DAT_1404e237a;
    goto LAB_1400571d6;
  case '>':
    pcVar14 = &DAT_1404e237f;
    goto LAB_1400571d6;
  case '?':
    pcVar14 = &DAT_1404e2384;
    goto LAB_14005726d;
  case '@':
    pcVar14 = &DAT_1404e2387;
    goto LAB_140057172;
  case 'A':
  case 'B':
    pcVar14 = &DAT_1404e238e;
    goto LAB_140057183;
  case 'C':
    pcVar14 = &DAT_1404e2392;
    goto LAB_1400571d6;
  case 'G':
    pcVar14 = &DAT_1404e2397;
    goto LAB_14005720e;
  case 'H':
    pcVar14 = &DAT_1404e23a1;
    goto LAB_14005726d;
  case 'I':
    pcVar14 = &DAT_1404e23a4;
    goto LAB_14005726d;
  case 'J':
    pcVar14 = "Help";
    goto LAB_140057183;
  case 'K':
    pcVar14 = "HomeIChatTheaterIconViewInvalidDataFreestandingLeftFacingTriangleListView";
    goto LAB_140057183;
  case 'L':
    pcVar14 = &DAT_1404e23a7;
    goto LAB_14005726d;
  case 'M':
    pcVar14 = &DAT_1404e23aa;
    goto LAB_140057183;
  case 'N':
    pcVar14 = &DAT_1404e23ae;
    goto LAB_140057183;
  case 'O':
    pcVar14 = "DownClick";
    goto LAB_140057183;
  case 'P':
    pcVar14 = "Left";
LAB_140057183:
    lVar9 = 4;
    break;
  case 'Q':
    pcVar14 = "Right";
    goto LAB_1400571d6;
  case 'R':
    pcVar14 = "Up";
    goto LAB_14005721c;
  case 'S':
    pcVar14 = &DAT_1404e23b2;
LAB_140057172:
    lVar9 = 7;
    break;
  case '^':
    pcVar14 = "+Z";
    break;
  case '`':
    pcVar14 = &DAT_1404e23c2;
    goto LAB_1400571d6;
  case 'm':
    pcVar14 = &DAT_14055b427;
    break;
  case 'r':
    pcVar14 = &DAT_1404e23c7;
    goto LAB_14005726d;
  case 'u':
    pcVar14 = &DAT_1404e23ca;
    goto LAB_140057251;
  case 'v':
    pcVar14 = &DAT_1404e23d5;
    goto LAB_14005720e;
  case 'w':
    pcVar14 = &DAT_1404e23df;
    goto LAB_1400571d6;
  case 'x':
    pcVar14 = &DAT_1404e23e4;
    goto LAB_140057251;
  case 'y':
    pcVar14 = &DAT_1404e23ef;
    lVar9 = 0x10;
    break;
  case 'z':
    pcVar14 = &DAT_1404e23ff;
    goto LAB_14005725f;
  case '{':
    pcVar14 = &DAT_1404e240d;
    goto LAB_140057251;
  case '|':
    pcVar14 = &DAT_1404e2418;
    goto LAB_14005725f;
  case '}':
    pcVar14 = &DAT_1404e2426;
    lVar9 = 0xd;
    break;
  case '~':
    pcVar14 = &DAT_1404e2433;
    goto LAB_140057251;
  case -0x80:
    pcVar14 = &DAT_1404e243e;
    goto LAB_14005720e;
  case -0x7f:
    pcVar14 = &DAT_1404e2448;
    goto LAB_14005720e;
  case -0x7e:
    pcVar14 = &DAT_1404e2452;
    goto LAB_14005720e;
  case -0x7d:
    pcVar14 = &DAT_1404e245c;
    goto LAB_14005725f;
  case -0x7c:
    pcVar14 = &DAT_1404e246a;
LAB_140057251:
    lVar9 = 0xb;
    break;
  case -0x7b:
    pcVar14 = &DAT_1404e2475;
LAB_140056ebf:
    lVar9 = 9;
    break;
  case -0x7a:
    pcVar14 = &DAT_1404e247e;
LAB_14005725f:
    lVar9 = 0xe;
    break;
  case -0x79:
    pcVar14 = &DAT_1404e248c;
    lVar9 = 0x12;
    break;
  case -0x77:
    pcVar14 = &DAT_1404e249e;
LAB_1400571d6:
    lVar9 = 5;
    break;
  case -0x76:
    pcVar14 = &DAT_1404e24a3;
    goto LAB_14005720e;
  case -0x75:
    pcVar14 = &DAT_1404e24ad;
LAB_14005720e:
    lVar9 = 10;
    break;
  case -0x74:
    pcVar14 = &DAT_1404e24b7;
    goto LAB_1400572c2;
  case -99:
    pcVar14 = &DAT_1404e24bf;
    goto LAB_1400572c2;
  case -0x62:
    pcVar14 = &DAT_1404e24c7;
LAB_1400572c2:
    lVar9 = 8;
    break;
  case -0x60:
    pcVar14 = "F1";
    goto LAB_14005721c;
  case -0x5f:
    pcVar14 = "F2";
    goto LAB_14005721c;
  case -0x5e:
    pcVar14 = "F3";
    goto LAB_14005721c;
  case -0x5d:
    pcVar14 = "F4";
    goto LAB_14005721c;
  case -0x5c:
    pcVar14 = "F5";
    goto LAB_14005721c;
  case -0x5b:
    pcVar14 = "F6";
    goto LAB_14005721c;
  case -0x5a:
    pcVar14 = "F7";
    goto LAB_14005721c;
  case -0x59:
    pcVar14 = "F8";
    goto LAB_14005721c;
  case -0x58:
    pcVar14 = "F9";
LAB_14005721c:
    lVar9 = 2;
    break;
  case -0x57:
    pcVar14 = "F10";
    goto LAB_14005726d;
  case -0x56:
    pcVar14 = "F11";
    goto LAB_14005726d;
  case -0x55:
    pcVar14 = "F12";
    goto LAB_14005726d;
  case -0x54:
    pcVar14 = "F13";
    goto LAB_14005726d;
  case -0x53:
    pcVar14 = "F14";
    goto LAB_14005726d;
  case -0x52:
    pcVar14 = "F15";
    goto LAB_14005726d;
  case -0x51:
    pcVar14 = "F16";
    goto LAB_14005726d;
  case -0x50:
    pcVar14 = "F17";
    goto LAB_14005726d;
  case -0x4f:
    pcVar14 = "F18";
    goto LAB_14005726d;
  case -0x4e:
    pcVar14 = "F19";
    goto LAB_14005726d;
  case -0x4d:
    pcVar14 = "F20";
    goto LAB_14005726d;
  case -0x4c:
    pcVar14 = "F21";
    goto LAB_14005726d;
  case -0x4b:
    pcVar14 = "F22";
    goto LAB_14005726d;
  case -0x4a:
    pcVar14 = "F23";
    goto LAB_14005726d;
  case -0x49:
    pcVar14 = "F24";
LAB_14005726d:
    lVar9 = 3;
  }
  puVar6 = (undefined4 *)FUN_140361f10(0,lVar9);
  if (puVar6 == (undefined4 *)0x0) {
LAB_1400578d9:
    FUN_14046a627(1,lVar9);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_140469a10(puVar6,pcVar14,lVar9);
  lVar13 = lVar9;
LAB_140057299:
  uVar5 = (**(code **)(lVar2 + 0x18))(uVar1,puVar6,lVar13);
LAB_14005784e:
  uVar10 = (ulonglong)uVar5;
  FUN_1400011d8(lVar9,puVar6,1,1);
LAB_140057853:
  return uVar10 & 0xffffffff;
}


