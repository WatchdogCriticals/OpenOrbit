// FUN_14005e40e @ 14005e40e size=3134

void FUN_14005e40e(undefined8 *param_1,longlong *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  code *pcVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  byte bVar6;
  SHORT SVar7;
  longlong lVar8;
  undefined8 uVar9;
  byte *pbVar10;
  undefined1 uVar11;
  byte bVar12;
  uint uVar13;
  undefined2 uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 local_68;
  undefined *local_60;
  ushort *local_58;
  uint local_50 [2];
  uint *local_48 [2];
  undefined2 local_38;
  undefined6 uStack_36;
  undefined2 uStack_30;
  undefined6 uStack_2e;
  undefined2 uStack_28;
  undefined6 uStack_26;
  
  if (*param_2 == -2) {
    local_50[0] = *(uint *)(param_2 + 2);
    local_48[0] = local_50;
    local_58 = (ushort *)param_2[1];
    switch(local_50[0] & 0xff) {
    case 0:
      SVar7 = 0xc0;
      break;
    case 1:
    case 0x12:
      SVar7 = 0xdc;
      break;
    case 2:
      SVar7 = 0xdb;
      break;
    case 3:
      SVar7 = 0xdd;
      break;
    case 4:
      SVar7 = 0xbc;
      break;
    case 5:
      SVar7 = 0x30;
      break;
    case 6:
      SVar7 = 0x31;
      break;
    case 7:
      SVar7 = 0x32;
      break;
    case 8:
      SVar7 = 0x33;
      break;
    case 9:
      SVar7 = 0x34;
      break;
    case 10:
      SVar7 = 0x35;
      break;
    case 0xb:
      SVar7 = 0x36;
      break;
    case 0xc:
      SVar7 = 0x37;
      break;
    case 0xd:
      SVar7 = 0x38;
      break;
    case 0xe:
      SVar7 = 0x39;
      break;
    case 0xf:
      SVar7 = 0xbb;
      break;
    case 0x10:
      SVar7 = 0xe2;
      break;
    default:
      local_68 = local_48;
      local_60 = &DAT_14005f813;
      FUN_14005f81b(&local_38);
      *param_1 = 0;
      *(undefined2 *)(param_1 + 1) = local_38;
      *(ulonglong *)((longlong)param_1 + 10) = CONCAT26(uStack_30,uStack_36);
      *(ulonglong *)((longlong)param_1 + 0x12) = CONCAT26(uStack_28,uStack_2e);
      uVar9 = CONCAT62(uStack_26,uStack_28);
      goto LAB_14005e66b;
    case 0x13:
      SVar7 = 0x41;
      break;
    case 0x14:
      SVar7 = 0x42;
      break;
    case 0x15:
      SVar7 = 0x43;
      break;
    case 0x16:
      SVar7 = 0x44;
      break;
    case 0x17:
      SVar7 = 0x45;
      break;
    case 0x18:
      SVar7 = 0x46;
      break;
    case 0x19:
      SVar7 = 0x47;
      break;
    case 0x1a:
      SVar7 = 0x48;
      break;
    case 0x1b:
      SVar7 = 0x49;
      break;
    case 0x1c:
      SVar7 = 0x4a;
      break;
    case 0x1d:
      SVar7 = 0x4b;
      break;
    case 0x1e:
      SVar7 = 0x4c;
      break;
    case 0x1f:
      SVar7 = 0x4d;
      break;
    case 0x20:
      SVar7 = 0x4e;
      break;
    case 0x21:
      SVar7 = 0x4f;
      break;
    case 0x22:
      SVar7 = 0x50;
      break;
    case 0x23:
      SVar7 = 0x51;
      break;
    case 0x24:
      SVar7 = 0x52;
      break;
    case 0x25:
      SVar7 = 0x53;
      break;
    case 0x26:
      SVar7 = 0x54;
      break;
    case 0x27:
      SVar7 = 0x55;
      break;
    case 0x28:
      SVar7 = 0x56;
      break;
    case 0x29:
      SVar7 = 0x57;
      break;
    case 0x2a:
      SVar7 = 0x58;
      break;
    case 0x2b:
      SVar7 = 0x59;
      break;
    case 0x2c:
      SVar7 = 0x5a;
      break;
    case 0x2d:
      SVar7 = 0xbd;
      break;
    case 0x2e:
      SVar7 = 0xbe;
      break;
    case 0x2f:
      SVar7 = 0xde;
      break;
    case 0x30:
      SVar7 = 0xba;
      break;
    case 0x31:
      SVar7 = 0xbf;
      break;
    case 0x32:
      SVar7 = 0xa4;
      break;
    case 0x33:
      SVar7 = 0xa5;
      break;
    case 0x34:
    case 0x5f:
      SVar7 = 8;
      break;
    case 0x35:
      SVar7 = 0x14;
      break;
    case 0x36:
      SVar7 = 0x5d;
      break;
    case 0x37:
      SVar7 = 0xa2;
      break;
    case 0x38:
      SVar7 = 0xa3;
      break;
    case 0x39:
    case 0x65:
      SVar7 = 0xd;
      break;
    case 0x3a:
      SVar7 = 0x5b;
      break;
    case 0x3b:
      SVar7 = 0x5c;
      break;
    case 0x3c:
      SVar7 = 0xa0;
      break;
    case 0x3d:
      SVar7 = 0xa1;
      break;
    case 0x3e:
      SVar7 = 0x20;
      break;
    case 0x3f:
      SVar7 = 9;
      break;
    case 0x40:
      SVar7 = 0x1c;
      break;
    case 0x41:
    case 0x42:
      SVar7 = 0x15;
      break;
    case 0x43:
      SVar7 = 0x19;
      break;
    case 0x47:
      SVar7 = 0x1d;
      break;
    case 0x48:
      SVar7 = 0x2e;
      break;
    case 0x49:
      SVar7 = 0x23;
      break;
    case 0x4a:
      SVar7 = 0x2f;
      break;
    case 0x4b:
      SVar7 = 0x24;
      break;
    case 0x4c:
      SVar7 = 0x2d;
      break;
    case 0x4d:
      SVar7 = 0x22;
      break;
    case 0x4e:
      SVar7 = 0x21;
      break;
    case 0x4f:
      SVar7 = 0x28;
      break;
    case 0x50:
      SVar7 = 0x25;
      break;
    case 0x51:
      SVar7 = 0x27;
      break;
    case 0x52:
      SVar7 = 0x26;
      break;
    case 0x53:
      SVar7 = 0x90;
      break;
    case 0x54:
      SVar7 = 0x60;
      break;
    case 0x55:
      SVar7 = 0x61;
      break;
    case 0x56:
      SVar7 = 0x62;
      break;
    case 0x57:
      SVar7 = 99;
      break;
    case 0x58:
      SVar7 = 100;
      break;
    case 0x59:
      SVar7 = 0x65;
      break;
    case 0x5a:
      SVar7 = 0x66;
      break;
    case 0x5b:
      SVar7 = 0x67;
      break;
    case 0x5c:
      SVar7 = 0x68;
      break;
    case 0x5d:
      SVar7 = 0x69;
      break;
    case 0x5e:
      SVar7 = 0x6b;
      break;
    case 0x60:
      SVar7 = 0xc;
      break;
    case 0x62:
      SVar7 = 0x6c;
      break;
    case 99:
      SVar7 = 0x6e;
      break;
    case 100:
      SVar7 = 0x6f;
      break;
    case 0x66:
      SVar7 = 0x92;
      break;
    case 0x6d:
      SVar7 = 0x6a;
      break;
    case 0x71:
      SVar7 = 0x6d;
      break;
    case 0x72:
      SVar7 = 0x1b;
      break;
    case 0x75:
      SVar7 = 0x2c;
      break;
    case 0x76:
      SVar7 = 0x91;
      break;
    case 0x77:
      SVar7 = 0x13;
      break;
    case 0x78:
      SVar7 = 0xa6;
      break;
    case 0x79:
      SVar7 = 0xab;
      break;
    case 0x7a:
      SVar7 = 0xa7;
      break;
    case 0x7b:
      SVar7 = 0xac;
      break;
    case 0x7c:
      SVar7 = 0xa8;
      break;
    case 0x7d:
      SVar7 = 0xaa;
      break;
    case 0x7e:
      SVar7 = 0xa9;
      break;
    case 0x80:
      SVar7 = 0xb6;
      break;
    case 0x81:
      SVar7 = 0xb7;
      break;
    case 0x82:
      SVar7 = 0xb4;
      break;
    case 0x83:
      SVar7 = 0xb3;
      break;
    case 0x84:
      SVar7 = 0xb5;
      break;
    case 0x85:
      SVar7 = 0xb2;
      break;
    case 0x86:
      SVar7 = 0xb0;
      break;
    case 0x87:
      SVar7 = 0xb1;
      break;
    case 0x89:
      SVar7 = 0x5f;
      break;
    case 0x8a:
      SVar7 = 0xae;
      break;
    case 0x8b:
      SVar7 = 0xad;
      break;
    case 0x8c:
      SVar7 = 0xaf;
      break;
    case 0x9d:
      SVar7 = 0xf2;
      break;
    case 0x9e:
      SVar7 = 0xf1;
      break;
    case 0xa0:
      SVar7 = 0x70;
      break;
    case 0xa1:
      SVar7 = 0x71;
      break;
    case 0xa2:
      SVar7 = 0x72;
      break;
    case 0xa3:
      SVar7 = 0x73;
      break;
    case 0xa4:
      SVar7 = 0x74;
      break;
    case 0xa5:
      SVar7 = 0x75;
      break;
    case 0xa6:
      SVar7 = 0x76;
      break;
    case 0xa7:
      SVar7 = 0x77;
      break;
    case 0xa8:
      SVar7 = 0x78;
      break;
    case 0xa9:
      SVar7 = 0x79;
      break;
    case 0xaa:
      SVar7 = 0x7a;
      break;
    case 0xab:
      SVar7 = 0x7b;
      break;
    case 0xac:
      SVar7 = 0x7c;
      break;
    case 0xad:
      SVar7 = 0x7d;
      break;
    case 0xae:
      SVar7 = 0x7e;
      break;
    case 0xaf:
      SVar7 = 0x7f;
      break;
    case 0xb0:
      SVar7 = 0x80;
      break;
    case 0xb1:
      SVar7 = 0x81;
      break;
    case 0xb2:
      SVar7 = 0x82;
      break;
    case 0xb3:
      SVar7 = 0x83;
      break;
    case 0xb4:
      SVar7 = 0x84;
      break;
    case 0xb5:
      SVar7 = 0x85;
      break;
    case 0xb6:
      SVar7 = 0x86;
      break;
    case 0xb7:
      SVar7 = 0x87;
    }
    uVar1 = local_58._0_4_;
    goto LAB_14005ec47;
  }
  if (*param_2 == -1) {
    local_58 = (ushort *)(param_2 + 1);
    switch(*local_58) {
    case 1:
      SVar7 = 0x12;
      break;
    case 2:
      SVar7 = 0xa5;
      break;
    case 3:
      SVar7 = 0x14;
      break;
    case 4:
      SVar7 = 0x11;
      break;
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
switchD_14005e4b6_caseD_5:
      local_68 = (uint **)&local_58;
      local_60 = &LAB_14005f953;
      FUN_14005f81b(&local_38);
      goto LAB_14005e650;
    case 7:
    case 0xe:
      SVar7 = 0x5b;
      break;
    case 8:
      SVar7 = 0x90;
      break;
    case 9:
      SVar7 = 0x91;
      break;
    case 10:
      SVar7 = 0x10;
      break;
    case 0xf:
      SVar7 = 0xd;
      break;
    case 0x10:
      SVar7 = 9;
      break;
    case 0x11:
      SVar7 = 0x28;
      break;
    case 0x12:
      SVar7 = 0x25;
      break;
    case 0x13:
      SVar7 = 0x27;
      break;
    case 0x14:
      SVar7 = 0x26;
      break;
    case 0x15:
      SVar7 = 0x23;
      break;
    case 0x16:
      SVar7 = 0x24;
      break;
    case 0x17:
      SVar7 = 0x22;
      break;
    case 0x18:
      SVar7 = 0x21;
      break;
    case 0x19:
      SVar7 = 8;
      break;
    case 0x1a:
      SVar7 = 0xc;
      break;
    case 0x1c:
      SVar7 = 0xf7;
      break;
    case 0x1e:
      SVar7 = 0x2e;
      break;
    case 0x1f:
      SVar7 = 0xf9;
      break;
    case 0x20:
      SVar7 = 0xf8;
      break;
    case 0x21:
      SVar7 = 0x2d;
      break;
    case 0x25:
      SVar7 = 0x1e;
      break;
    case 0x27:
      SVar7 = 0xf6;
      break;
    case 0x28:
      SVar7 = 3;
      break;
    case 0x29:
switchD_14005e4b6_caseD_29:
      SVar7 = 0x5d;
      break;
    case 0x2a:
      SVar7 = 0x1b;
      break;
    case 0x2b:
      SVar7 = 0x2b;
      break;
    case 0x2d:
      SVar7 = 0x2f;
      break;
    case 0x2e:
      SVar7 = 0x13;
      break;
    case 0x2f:
    case 0x40:
      SVar7 = 0xfa;
      break;
    case 0x31:
      SVar7 = 0x29;
      break;
    case 0x32:
    case 0x33:
switchD_14005e4b6_caseD_32:
      SVar7 = 0xfb;
      break;
    case 0x3a:
      SVar7 = 0x2c;
      break;
    case 0x3c:
      SVar7 = 0x5f;
      break;
    case 0x3f:
      SVar7 = 0xf0;
      break;
    case 0x42:
      SVar7 = 0x1c;
      break;
    case 0x44:
      SVar7 = 0x18;
      break;
    case 0x49:
      SVar7 = 0x1f;
      break;
    case 0x4b:
      SVar7 = 0x1d;
      break;
    case 0x4d:
      SVar7 = 0xe5;
      break;
    case 0x4f:
    case 0x56:
      SVar7 = 0x15;
      break;
    case 0x50:
    case 0x57:
      SVar7 = 0x19;
      break;
    case 0x51:
      SVar7 = 0x17;
      break;
    case 0x53:
      SVar7 = 0xf3;
      break;
    case 0x54:
      SVar7 = 0xf2;
      break;
    case 0x58:
      SVar7 = 0xf1;
      break;
    case 0x59:
      SVar7 = 0xf5;
      break;
    case 0x5a:
      SVar7 = 0xf4;
      break;
    case 0x6a:
      SVar7 = 0xb3;
      break;
    case 0x6d:
      SVar7 = 0xb2;
      break;
    case 0x6e:
      SVar7 = 0xb0;
      break;
    case 0x6f:
      SVar7 = 0xb1;
      break;
    case 0x81:
      SVar7 = 0xae;
      break;
    case 0x82:
      SVar7 = 0xaf;
      break;
    case 0x83:
      SVar7 = 0xad;
      break;
    case 0x8a:
      SVar7 = 0xb6;
      break;
    case 0x8b:
      SVar7 = 0xb7;
      break;
    case 0x8e:
      SVar7 = 0xb4;
      break;
    case 0x8f:
      SVar7 = 0xb5;
      break;
    case 0x97:
      SVar7 = 0xa6;
      break;
    case 0x98:
      SVar7 = 0xab;
      break;
    case 0x99:
      SVar7 = 0xa7;
      break;
    case 0x9a:
      SVar7 = 0xac;
      break;
    case 0x9b:
      SVar7 = 0xa8;
      break;
    case 0x9c:
      SVar7 = 0xaa;
      break;
    case 0x9d:
      SVar7 = 0xa9;
      break;
    default:
      switch(*local_58) {
      case 0xea:
        goto switchD_14005e4b6_caseD_29;
      default:
        goto switchD_14005e4b6_caseD_5;
      case 0x10f:
        goto switchD_14005e4b6_caseD_32;
      case 0x110:
        SVar7 = 0x70;
        break;
      case 0x111:
        SVar7 = 0x71;
        break;
      case 0x112:
        SVar7 = 0x72;
        break;
      case 0x113:
        SVar7 = 0x73;
        break;
      case 0x114:
        SVar7 = 0x74;
        break;
      case 0x115:
        SVar7 = 0x75;
        break;
      case 0x116:
        SVar7 = 0x76;
        break;
      case 0x117:
        SVar7 = 0x77;
        break;
      case 0x118:
        SVar7 = 0x78;
        break;
      case 0x119:
        SVar7 = 0x79;
        break;
      case 0x11a:
        SVar7 = 0x7a;
        break;
      case 0x11b:
        SVar7 = 0x7b;
        break;
      case 0x11c:
        SVar7 = 0x7c;
        break;
      case 0x11d:
        SVar7 = 0x7d;
        break;
      case 0x11e:
        SVar7 = 0x7e;
        break;
      case 0x11f:
        SVar7 = 0x7f;
        break;
      case 0x120:
        SVar7 = 0x80;
        break;
      case 0x121:
        SVar7 = 0x81;
        break;
      case 0x122:
        SVar7 = 0x82;
        break;
      case 0x123:
        SVar7 = 0x83;
        break;
      case 0x124:
        SVar7 = 0x84;
        break;
      case 0x125:
        SVar7 = 0x85;
        break;
      case 0x126:
        SVar7 = 0x86;
        break;
      case 0x127:
        SVar7 = 0x87;
      }
    }
LAB_14005e5f0:
    uVar1 = (int)param_2[3];
LAB_14005ec47:
    FUN_14005f89e(param_1,uVar1,SVar7,param_3);
    return;
  }
  if (param_2[2] == 0) {
    lVar8 = 1;
    uStack_28 = 0;
  }
  else {
    pbVar2 = (byte *)param_2[1];
    bVar12 = *pbVar2;
    uVar15 = (uint)bVar12;
    uVar16 = (uint)bVar12;
    if ((char)bVar12 < '\0') {
      if (bVar12 < 0xe0) {
        pbVar10 = pbVar2 + 2;
        uVar16 = (uVar16 & 0x1f) << 6 | pbVar2[1] & 0x3f;
      }
      else {
        uVar13 = pbVar2[2] & 0x3f | (pbVar2[1] & 0x3f) << 6;
        if (bVar12 < 0xf0) {
          pbVar10 = pbVar2 + 3;
          uVar16 = uVar13 | (uVar16 & 0x1f) << 0xc;
        }
        else {
          pbVar10 = pbVar2 + 4;
          uVar16 = pbVar2[3] & 0x3f | uVar13 << 6 | (uVar16 & 7) << 0x12;
          uVar15 = uVar16;
        }
      }
    }
    else {
      pbVar10 = pbVar2 + 1;
    }
    bVar12 = (byte)uVar16;
    if (pbVar10 == pbVar2 + param_2[2]) {
      if (0xffff < uVar16) {
        local_68 = (uint **)((ulonglong)local_68._4_4_ << 0x20);
        goto LAB_14005e58d;
      }
      SVar7 = VkKeyScanW((WCHAR)uVar16);
      if (SVar7 != -1) goto LAB_14005e5f0;
      local_68 = (uint **)((ulonglong)local_68._4_4_ << 0x20);
      uVar15 = 0xffff;
      if (uVar16 < 0x80) goto LAB_14005e56e;
      bVar6 = bVar12 & 0x3f | 0x80;
      uVar15 = 0xffff;
      if (0x7ff < uVar16) {
        uVar5 = (undefined1)(uVar16 >> 6);
        uVar9 = CONCAT71(local_68._1_7_,(char)(uVar16 >> 0xc));
        uVar15 = 0xffff;
        goto LAB_14005e5cc;
      }
LAB_14005e5a0:
      local_68 = (uint **)(CONCAT62(local_68._2_6_,CONCAT11(bVar6,(char)(uVar16 >> 6))) | 0xc0);
      uVar14 = 2;
    }
    else {
      local_68 = (uint **)((ulonglong)local_68._4_4_ << 0x20);
      if (uVar16 < 0x80) {
LAB_14005e56e:
        local_68 = (uint **)CONCAT71(local_68._1_7_,bVar12);
        uVar14 = 1;
      }
      else {
LAB_14005e58d:
        bVar6 = bVar12 & 0x3f | 0x80;
        if (uVar16 < 0x800) goto LAB_14005e5a0;
        uVar5 = (undefined1)(uVar16 >> 6);
        uVar11 = (undefined1)(uVar16 >> 0xc);
        if (uVar16 < 0x10000) {
          uVar9 = CONCAT71(local_68._1_7_,uVar11);
LAB_14005e5cc:
          local_68._3_5_ = (undefined5)((ulonglong)uVar9 >> 0x18);
          local_68 = (uint **)(CONCAT53(local_68._3_5_,CONCAT12(bVar6,CONCAT11(uVar5,(char)uVar9)))
                               & 0xffffffffffff3fff | 0x80e0);
          uVar14 = 3;
        }
        else {
          uVar4 = CONCAT62(local_68._2_6_,CONCAT11(uVar11,(char)(uVar16 >> 0x12))) &
                  0xffffffffffff3fff;
          local_68._4_4_ = (uint)(uVar4 >> 0x20);
          local_68 = (uint **)(CONCAT44(local_68._4_4_,CONCAT13(bVar12,CONCAT12(uVar5,(short)uVar4))
                                       ) & 0xffffffff3f3fffff | 0x808080f0);
          uVar14 = 4;
        }
      }
    }
    lVar8 = FUN_140361f10(0,uVar14,uVar15);
    if (lVar8 == 0) {
      FUN_14046a627(1,uVar14);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140469a10(lVar8,&local_68,uVar14);
    uStack_28 = uVar14;
  }
  uStack_36 = 0;
  uStack_30 = (undefined2)lVar8;
  uStack_2e = (undefined6)((ulonglong)lVar8 >> 0x10);
  uStack_26 = uStack_36;
  local_38 = uStack_28;
LAB_14005e650:
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = local_38;
  *(ulonglong *)((longlong)param_1 + 10) = CONCAT26(uStack_30,uStack_36);
  *(ulonglong *)((longlong)param_1 + 0x12) = CONCAT26(uStack_28,uStack_2e);
  uVar9 = CONCAT62(uStack_26,uStack_28);
LAB_14005e66b:
  param_1[3] = uVar9;
  return;
}


