// FUN_1403a3d0f @ 1403a3d0f size=103

undefined8 FUN_1403a3d0f(undefined1 param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0x7f00;
  switch(param_1) {
  case 1:
    return 0x7f03;
  case 2:
    return 0x7f89;
  case 4:
  case 0x10:
  case 0x11:
  case 0x12:
    return 0x7f86;
  case 5:
  case 0xc:
    return 0x7f01;
  case 6:
    return 0x7f02;
  case 7:
    return 0x7f8b;
  case 8:
    return 0x7f8a;
  case 9:
  case 0xf:
    return 0x7f88;
  case 0x15:
  case 0x1c:
  case 0x1d:
  case 0x21:
    return 0x7f84;
  case 0x16:
  case 0x19:
  case 0x1e:
  case 0x22:
    return 0x7f85;
  case 0x17:
  case 0x1b:
  case 0x1f:
    return 0x7f83;
  case 0x18:
  case 0x1a:
  case 0x20:
    uVar1 = 0x7f82;
  }
  return uVar1;
}


