// FUN_14006ea64 @ 14006ea64 size=331

void FUN_14006ea64(undefined1 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  switch(*param_1) {
  default:
    puVar1 = *(undefined8 **)(param_1 + 0x10);
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(*(undefined8 *)(param_1 + 8));
    }
    if (puVar1[1] != 0) {
      FUN_140006e1f(*(undefined8 *)(param_1 + 8),puVar1[2]);
      return;
    }
    break;
  case 1:
  case 9:
    FUN_1400011d8(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),1,1);
    return;
  case 2:
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),1,1);
    FUN_14007a030(param_1 + 8);
    return;
  case 3:
    FUN_1400011d8(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),1,1);
    uVar2 = *(undefined8 *)(param_1 + 0x60);
    uVar3 = *(undefined8 *)(param_1 + 0x68);
    goto LAB_14006eb53;
  case 4:
    uVar2 = *(undefined8 *)(param_1 + 8);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
LAB_14006eb53:
    FUN_14039e1d6(uVar2,uVar3);
    return;
  case 5:
  case 6:
    FUN_1404293de(param_1 + 8);
    return;
  case 7:
switchD_14006ea84_caseD_7:
    FUN_14006ebaf(param_1 + 8);
    return;
  case 8:
    if (*(int *)(param_1 + 8) != -1) goto switchD_14006ea84_caseD_7;
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
    break;
  case 0x13:
  case 0x1b:
    FUN_14039ffa4(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
    return;
  case 0x18:
    FUN_14039ef88(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
    return;
  case 0x19:
    FUN_14039fb2f(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
    return;
  case 0x1a:
    FUN_14039ffa4(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
    return;
  }
  return;
}


