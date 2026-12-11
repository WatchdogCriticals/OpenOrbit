// FUN_1400b8ae5 @ 1400b8ae5 size=143

void FUN_1400b8ae5(undefined8 *param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 local_9;
  
  switch(*param_2) {
  case 0xc:
    uVar1 = *(undefined8 *)(param_2 + 0x10);
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    break;
  case 0xd:
    uVar1 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    break;
  case 0xe:
    uVar1 = *(undefined8 *)(param_2 + 0x10);
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    goto LAB_1400b8b24;
  case 0xf:
    uVar1 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)(param_2 + 0x10);
LAB_1400b8b24:
    FUN_1400b8b74(param_1,uVar1,uVar2);
    return;
  default:
    uVar1 = FUN_1404738f1(param_2,&local_9,&DAT_1404f0988);
    param_1[1] = uVar1;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  FUN_140003e60(param_1,uVar1,uVar2);
  return;
}


