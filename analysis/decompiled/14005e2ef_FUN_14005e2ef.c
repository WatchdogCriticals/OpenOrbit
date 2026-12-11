// FUN_14005e2ef @ 14005e2ef size=287

void FUN_14005e2ef(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  switch(param_2) {
  case 0x8000000000000002:
    uVar1 = 8;
    uVar2 = 0x15;
    break;
  case 0x8000000000000003:
    uVar1 = 8;
    uVar2 = 0x2a;
    break;
  case 0x8000000000000004:
    uVar1 = 8;
    uVar2 = 0x28;
    break;
  default:
    *param_1 = 0xfffffffffffffffd;
    return;
  case 0x8000000000000007:
    uVar1 = 8;
    uVar2 = 0x13;
    break;
  case 0x8000000000000008:
    uVar1 = 8;
    uVar2 = 0x2c;
    break;
  case 0x8000000000000009:
    uVar1 = 8;
    uVar2 = 0x2b;
    break;
  case 0x800000000000000a:
    uVar1 = 8;
    uVar2 = 0x1f;
    break;
  case 0x8000000000000010:
    uVar1 = 8;
    goto LAB_14005e3e1;
  case 0x8000000000000011:
    uVar1 = 9;
LAB_14005e3e1:
    uVar2 = 0x1a;
    break;
  case 0x8000000000000013:
    uVar1 = 1;
    uVar2 = 0xa3;
  }
  FUN_14005f981(&local_28,uVar1,uVar2);
  param_1[2] = local_20;
  param_1[3] = uStack_18;
  *param_1 = 0xfffffffffffffffe;
  param_1[1] = local_28;
  return;
}


