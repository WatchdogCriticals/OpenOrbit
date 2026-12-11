// FUN_140389a04 @ 140389a04 size=1001

void FUN_140389a04(int *param_1,ushort param_2,undefined8 param_3,uint param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  
  if (0xfd < param_2 - 1) goto switchD_140389a25_caseD_3;
  param_4 = param_4 & 0x3ff;
  switch((uint)param_2) {
  case 1:
  case 2:
  case 4:
  case 5:
  case 6:
    *(undefined2 *)(param_1 + 1) = 0;
    goto LAB_140389a2b;
  default:
    goto switchD_140389a25_caseD_3;
  case 8:
    iVar1 = 0x1b;
    break;
  case 9:
    iVar1 = 0x11;
    break;
  case 0xc:
  case 0xfe:
    iVar1 = 0x1c;
    break;
  case 0xd:
    iVar1 = 0x10;
    break;
  case 0x10:
  case 0xa0:
  case 0xa1:
    iVar1 = 0xb;
    break;
  case 0x11:
  case 0xa2:
  case 0xa3:
    iVar1 = 6;
    break;
  case 0x12:
  case 0xa4:
    iVar1 = 3;
    break;
  case 0x13:
    iVar1 = 0x30;
    break;
  case 0x14:
    iVar1 = 5;
    break;
  case 0x15:
    iVar2 = 0x50;
    iVar1 = 0x57;
    goto LAB_140389cc6;
  case 0x17:
    iVar1 = 0x52;
    break;
  case 0x18:
    iVar1 = 0x45;
    break;
  case 0x19:
    iVar2 = 0x51;
    iVar1 = 0x58;
LAB_140389cc6:
    if (param_4 == 0x12) {
      iVar1 = iVar2;
    }
    if (param_4 - 0x11 < 2) break;
    goto switchD_140389a25_caseD_3;
  case 0x1b:
    iVar1 = 0x2c;
    break;
  case 0x1c:
    iVar1 = 0x44;
    break;
  case 0x1d:
    iVar1 = 0x4c;
    break;
  case 0x1e:
    iVar1 = 0x27;
    break;
  case 0x1f:
    iVar1 = 0x4a;
    break;
  case 0x20:
    iVar1 = 0x12;
    break;
  case 0x21:
    iVar1 = 0x1a;
    break;
  case 0x22:
    iVar1 = 0x19;
    break;
  case 0x23:
    iVar1 = 0x17;
    break;
  case 0x24:
    iVar1 = 0x18;
    break;
  case 0x25:
    iVar1 = 0x14;
    break;
  case 0x26:
    iVar1 = 0x16;
    break;
  case 0x27:
    iVar1 = 0x15;
    break;
  case 0x28:
    iVar1 = 0x13;
    break;
  case 0x29:
    iVar1 = 0x33;
    break;
  case 0x2a:
    iVar1 = 0x73;
    break;
  case 0x2b:
    iVar1 = 0x2d;
    break;
  case 0x2c:
    iVar1 = 0x3c;
    break;
  case 0x2d:
    iVar1 = 0x23;
    break;
  case 0x2e:
    iVar1 = 0x20;
    break;
  case 0x2f:
    iVar1 = 0x2f;
    break;
  case 0x5b:
  case 0x5c:
    iVar1 = 0xf;
    break;
  case 0x5d:
    iVar1 = 0x2b;
    break;
  case 0x5f:
    iVar1 = 0x3e;
    break;
  case 0x70:
    iVar1 = 0x111;
    break;
  case 0x71:
    iVar1 = 0x112;
    break;
  case 0x72:
    iVar1 = 0x113;
    break;
  case 0x73:
    iVar1 = 0x114;
    break;
  case 0x74:
    iVar1 = 0x115;
    break;
  case 0x75:
    iVar1 = 0x116;
    break;
  case 0x76:
    iVar1 = 0x117;
    break;
  case 0x77:
    iVar1 = 0x118;
    break;
  case 0x78:
    iVar1 = 0x119;
    break;
  case 0x79:
    iVar1 = 0x11a;
    break;
  case 0x7a:
    iVar1 = 0x11b;
    break;
  case 0x7b:
    iVar1 = 0x11c;
    break;
  case 0x7c:
    iVar1 = 0x11d;
    break;
  case 0x7d:
    iVar1 = 0x11e;
    break;
  case 0x7e:
    iVar1 = 0x11f;
    break;
  case 0x7f:
    iVar1 = 0x120;
    break;
  case 0x80:
    iVar1 = 0x121;
    break;
  case 0x81:
    iVar1 = 0x122;
    break;
  case 0x82:
    iVar1 = 0x123;
    break;
  case 0x83:
    iVar1 = 0x124;
    break;
  case 0x84:
    iVar1 = 0x125;
    break;
  case 0x85:
    iVar1 = 0x126;
    break;
  case 0x86:
    iVar1 = 0x127;
    break;
  case 0x87:
    iVar1 = 0x128;
    break;
  case 0x90:
    iVar1 = 9;
    break;
  case 0x91:
    iVar1 = 10;
    break;
  case 0xa5:
    iVar1 = param_5 + 3;
    break;
  case 0xa6:
    iVar1 = 0x98;
    break;
  case 0xa7:
    iVar1 = 0x9a;
    break;
  case 0xa8:
    iVar1 = 0x9c;
    break;
  case 0xa9:
    iVar1 = 0x9e;
    break;
  case 0xaa:
    iVar1 = 0x9d;
    break;
  case 0xab:
    iVar1 = 0x99;
    break;
  case 0xac:
    iVar1 = 0x9b;
    break;
  case 0xad:
    iVar1 = 0x84;
    break;
  case 0xae:
    iVar1 = 0x82;
    break;
  case 0xaf:
    iVar1 = 0x83;
    break;
  case 0xb0:
    iVar1 = 0x6f;
    break;
  case 0xb1:
    iVar1 = 0x70;
    break;
  case 0xb2:
    iVar1 = 0x6e;
    break;
  case 0xb3:
    iVar1 = 0x6b;
    break;
  case 0xb4:
    iVar1 = 0x8f;
    break;
  case 0xb5:
    iVar1 = 0x90;
    break;
  case 0xb6:
    iVar1 = 0x8b;
    break;
  case 0xb7:
    iVar1 = 0x8c;
    break;
  case 0xe5:
    iVar1 = 0x4e;
    break;
  case 0xf0:
    iVar1 = 0x29;
    break;
  case 0xf1:
    iVar1 = 0x59;
    if (param_4 == 0x11) break;
switchD_140389a25_caseD_3:
    *(undefined8 *)(param_1 + 1) = param_3;
LAB_140389a2b:
    iVar1 = 1;
    break;
  case 0xf2:
    iVar1 = 0x1d;
    break;
  case 0xf3:
    iVar1 = 0x54;
    break;
  case 0xf4:
    iVar1 = 0x5b;
    break;
  case 0xf5:
    iVar1 = 0x5a;
    break;
  case 0xf6:
    iVar1 = 0x57;
    break;
  case 0xf7:
    iVar1 = 0x1e;
    break;
  case 0xf8:
    iVar1 = 0x22;
    break;
  case 0xf9:
    iVar1 = 0x21;
    break;
  case 0xfa:
    iVar1 = 0x31;
    break;
  case 0xfb:
    iVar1 = 0x110;
  }
  *param_1 = iVar1;
  return;
}


