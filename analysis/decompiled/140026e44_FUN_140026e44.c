// FUN_140026e44 @ 140026e44 size=1541

void FUN_140026e44(undefined4 *param_1,HWND param_2,uint *param_3)

{
  uint uVar1;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 uVar4;
  UINT vk;
  undefined1 local_50 [8];
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = *param_3;
  switch((char)param_3[2]) {
  case '\0':
    vk = 0xc0;
    break;
  case '\x01':
    vk = 0xdc;
    break;
  case '\x02':
    vk = 0xdb;
    break;
  case '\x03':
    vk = 0xdd;
    break;
  case '\x04':
    vk = 0xbc;
    break;
  case '\x05':
    vk = 0x30;
    break;
  case '\x06':
    vk = 0x31;
    break;
  case '\a':
    vk = 0x32;
    break;
  case '\b':
    vk = 0x33;
    break;
  case '\t':
    vk = 0x34;
    break;
  case '\n':
    vk = 0x35;
    break;
  case '\v':
    vk = 0x36;
    break;
  case '\f':
    vk = 0x37;
    break;
  case '\r':
    vk = 0x38;
    break;
  case '\x0e':
    vk = 0x39;
    break;
  case '\x0f':
    vk = 0xbb;
    break;
  default:
    local_38 = param_3 + 2;
    uStack_30 = 0x400490fc;
    uStack_2c = 1;
    FUN_140004220(local_50,&DAT_1404bf559,&local_38);
    local_38._4_4_ = local_50._0_4_;
    uStack_30 = local_50._4_4_;
    uStack_2c = (undefined4)uStack_48;
    *param_1 = 5;
    *(ulonglong *)(param_1 + 1) = CONCAT44(local_38._4_4_,(undefined4)local_38);
    *(ulonglong *)(param_1 + 3) = CONCAT44(uStack_2c,uStack_30);
    *(undefined8 *)(param_1 + 4) = uStack_48;
    *(undefined8 *)(param_1 + 6) = local_40;
    return;
  case '\x13':
    vk = 0x41;
    break;
  case '\x14':
    vk = 0x42;
    break;
  case '\x15':
    vk = 0x43;
    break;
  case '\x16':
    vk = 0x44;
    break;
  case '\x17':
  case 'f':
    vk = 0x45;
    break;
  case '\x18':
    vk = 0x46;
    break;
  case '\x19':
    vk = 0x47;
    break;
  case '\x1a':
    vk = 0x48;
    break;
  case '\x1b':
    vk = 0x49;
    break;
  case '\x1c':
    vk = 0x4a;
    break;
  case '\x1d':
    vk = 0x4b;
    break;
  case '\x1e':
    vk = 0x4c;
    break;
  case '\x1f':
    vk = 0x4d;
    break;
  case ' ':
    vk = 0x4e;
    break;
  case '!':
    vk = 0x4f;
    break;
  case '\"':
    vk = 0x50;
    break;
  case '#':
    vk = 0x51;
    break;
  case '$':
    vk = 0x52;
    break;
  case '%':
    vk = 0x53;
    break;
  case '&':
    vk = 0x54;
    break;
  case '\'':
    vk = 0x55;
    break;
  case '(':
    vk = 0x56;
    break;
  case ')':
    vk = 0x57;
    break;
  case '*':
    vk = 0x58;
    break;
  case '+':
    vk = 0x59;
    break;
  case ',':
    vk = 0x5a;
    break;
  case '-':
    vk = 0xbd;
    break;
  case '.':
    vk = 0xbe;
    break;
  case '/':
    vk = 0xde;
    break;
  case '0':
    vk = 0xba;
    break;
  case '1':
    vk = 0xbf;
    break;
  case '4':
    vk = 8;
    break;
  case '5':
    vk = 0x14;
    break;
  case '9':
  case 'e':
    vk = 0xd;
    break;
  case '>':
    vk = 0x20;
    break;
  case '?':
    vk = 9;
    break;
  case 'H':
    vk = 0x2e;
    break;
  case 'I':
    vk = 0x23;
    break;
  case 'K':
    vk = 0x24;
    break;
  case 'L':
    vk = 0x2d;
    break;
  case 'M':
    vk = 0x22;
    break;
  case 'N':
    vk = 0x21;
    break;
  case 'O':
    vk = 0x28;
    break;
  case 'P':
    vk = 0x25;
    break;
  case 'Q':
    vk = 0x27;
    break;
  case 'R':
    vk = 0x26;
    break;
  case 'S':
    vk = 0x90;
    break;
  case 'T':
    vk = 0x60;
    break;
  case 'U':
    vk = 0x61;
    break;
  case 'V':
    vk = 0x62;
    break;
  case 'W':
    vk = 99;
    break;
  case 'X':
    vk = 100;
    break;
  case 'Y':
    vk = 0x65;
    break;
  case 'Z':
    vk = 0x66;
    break;
  case '[':
    vk = 0x67;
    break;
  case '\\':
    vk = 0x68;
    break;
  case ']':
    vk = 0x69;
    break;
  case '^':
    vk = 0x6b;
    break;
  case 'c':
    vk = 0x6e;
    break;
  case 'd':
    vk = 0x6f;
    break;
  case 'm':
    vk = 0x6a;
    break;
  case 'q':
    vk = 0x6d;
    break;
  case 'r':
    vk = 0x1b;
    break;
  case 'u':
    vk = 0x2c;
    break;
  case 'v':
    vk = 0x91;
    break;
  case 'w':
  case -0x32:
    vk = 0x13;
    break;
  case -0x7d:
    vk = 0xb3;
    break;
  case -0x7b:
    vk = 0xb2;
    break;
  case -0x7a:
    vk = 0xb0;
    break;
  case -0x79:
    vk = 0xb1;
    break;
  case -0x76:
    vk = 0xae;
    break;
  case -0x75:
    vk = 0xad;
    break;
  case -0x74:
    vk = 0xaf;
    break;
  case -0x60:
    vk = 0x70;
    break;
  case -0x5f:
    vk = 0x71;
    break;
  case -0x5e:
    vk = 0x72;
    break;
  case -0x5d:
    vk = 0x73;
    break;
  case -0x5c:
    vk = 0x74;
    break;
  case -0x5b:
    vk = 0x75;
    break;
  case -0x5a:
    vk = 0x76;
    break;
  case -0x59:
    vk = 0x77;
    break;
  case -0x58:
    vk = 0x78;
    break;
  case -0x57:
    vk = 0x79;
    break;
  case -0x56:
    vk = 0x7a;
    break;
  case -0x55:
    vk = 0x7b;
    break;
  case -0x54:
    vk = 0x7c;
    break;
  case -0x53:
    vk = 0x7d;
    break;
  case -0x52:
    vk = 0x7e;
    break;
  case -0x51:
    vk = 0x7f;
    break;
  case -0x50:
    vk = 0x80;
    break;
  case -0x4f:
    vk = 0x81;
    break;
  case -0x4e:
    vk = 0x82;
    break;
  case -0x4d:
    vk = 0x83;
    break;
  case -0x4c:
    vk = 0x84;
    break;
  case -0x4b:
    vk = 0x85;
    break;
  case -0x4a:
    vk = 0x86;
    break;
  case -0x49:
    vk = 0x87;
    break;
  case -0x31:
    vk = 0xfa;
  }
  BVar2 = RegisterHotKey(param_2,param_3[1],
                         (uVar1 >> 7 & 4) + (uint)((uVar1 & 0x2040) != 0) * 8 +
                         (uVar1 >> 2 & 2 | uVar1 & 1) + 0x4000,vk);
  if (BVar2 == 0) {
    DVar3 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404bf530) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404bf530;
    }
    if (CONCAT44(DVar3,DVar3 >> 0x1f) == 0x58100000000) {
      param_1[3] = param_3[2];
      *(undefined8 *)(param_1 + 1) = *(undefined8 *)param_3;
      uVar4 = 7;
    }
    else {
      *(ulonglong *)(param_1 + 2) = (ulonglong)DVar3 << 0x20 | 2;
      uVar4 = 0;
    }
    *param_1 = uVar4;
  }
  else {
    *param_1 = 0xffffffff;
  }
  return;
}


