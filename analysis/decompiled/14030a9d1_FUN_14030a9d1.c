// FUN_14030a9d1 @ 14030a9d1 size=325

ushort FUN_14030a9d1(ushort param_1)

{
  ushort uVar1;
  
  uVar1 = 0x2b;
  if (param_1 < 0x3374) {
    switch(param_1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      uVar1 = param_1;
      break;
    case 0x12:
      uVar1 = 0x11;
      break;
    case 0x13:
      uVar1 = 0x12;
      break;
    case 0x14:
      uVar1 = 0x13;
      break;
    case 0x15:
      uVar1 = 0x14;
      break;
    case 0x17:
      uVar1 = 0x15;
      break;
    case 0x1b:
      uVar1 = 0x16;
      break;
    case 0x23:
      uVar1 = 0x17;
      break;
    case 0x29:
      uVar1 = 0x18;
      break;
    case 0x2a:
      uVar1 = 0x19;
      break;
    case 0x2b:
      uVar1 = 0x1a;
      break;
    case 0x2c:
      uVar1 = 0x1b;
      break;
    case 0x2d:
      uVar1 = 0x1c;
      break;
    case 0x2e:
      uVar1 = 0x1d;
      break;
    case 0x2f:
      uVar1 = 0x1e;
      break;
    case 0x30:
      uVar1 = 0x1f;
      break;
    case 0x31:
      uVar1 = 0x20;
      break;
    case 0x32:
      uVar1 = 0x21;
      break;
    case 0x33:
      uVar1 = 0x22;
      break;
    case 0x39:
      uVar1 = 0x23;
      break;
    case 0x3a:
      uVar1 = 0x24;
    }
  }
  else if (param_1 < 0xfe0d) {
    if (param_1 == 0x3374) {
      uVar1 = 0x25;
    }
    else if (param_1 == 0x754f) {
      uVar1 = 0x26;
    }
    else if (param_1 == 0xfd00) {
      uVar1 = 0x2a;
    }
  }
  else if (param_1 == 0xfe0d) {
    uVar1 = 0x29;
  }
  else if (param_1 == 0xff01) {
    uVar1 = 0x27;
  }
  else if (param_1 == 0xffa5) {
    uVar1 = 0x28;
  }
  return uVar1;
}


