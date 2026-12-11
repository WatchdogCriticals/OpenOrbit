// FUN_1402b7500 @ 1402b7500 size=234

void FUN_1402b7500(int *param_1)

{
  longlong lVar1;
  
  switch((char)param_1[0x1ce]) {
  case '\0':
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x2c),*(undefined8 *)(param_1 + 0x28),4,0x20);
    if (*param_1 == 2) {
      return;
    }
    FUN_14003aa23(param_1);
    lVar1 = 0x70;
    goto LAB_1402b75bc;
  default:
    return;
  case '\x03':
    FUN_1402b749a(param_1 + 0x1d0);
    break;
  case '\x06':
    FUN_1402b74db(param_1 + 0x1d4);
    *(undefined1 *)((longlong)param_1 + 0x739) = 0;
  case '\x04':
  case '\x05':
    FUN_14003aa23(param_1 + 0x1a0);
    FUN_1402b749a(param_1 + 0x11a);
    FUN_1402b749a(param_1 + 0x94);
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x8c),*(undefined8 *)(param_1 + 0x88),4,0x20);
  }
  lVar1 = 0x178;
LAB_1402b75bc:
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + lVar1 + 0x10),
                *(undefined8 *)((longlong)param_1 + lVar1),4,0x20);
  return;
}


