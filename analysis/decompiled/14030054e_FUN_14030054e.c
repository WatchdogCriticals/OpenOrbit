// FUN_14030054e @ 14030054e size=157

void FUN_14030054e(ulonglong *param_1)

{
  ulonglong uVar1;
  
  uVar1 = 5;
  if ((longlong)*param_1 < 0) {
    uVar1 = *param_1 ^ 0x8000000000000000;
  }
  switch(uVar1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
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
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2d:
  case 0x2f:
  case 0x31:
    return;
  case 5:
    FUN_1403005eb(param_1);
    return;
  case 0x1d:
    uVar1 = param_1[5];
    FUN_14040b40a(uVar1,param_1[6]);
    FUN_1400011d8(param_1[4],uVar1,8,0x18);
    return;
  case 0x2c:
  case 0x2e:
    FUN_14040b3cc(param_1 + 1);
    return;
  default:
    FUN_1401e025d(param_1 + 1);
    return;
  }
}


