// FUN_1402aee9d @ 1402aee9d size=335

void FUN_1402aee9d(longlong param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),4,4);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),4,4);
  uVar1 = *(undefined8 *)(param_1 + 0x50);
  FUN_1402aed40(uVar1,*(undefined8 *)(param_1 + 0x58));
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x48),uVar1,8,0x10);
  FUN_1402aeb6b(param_1 + 0x118);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68),4,4);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0x80),4,4);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),4,4);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8),4,4);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)(param_1 + 0xd8),4,4);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0xe8),*(undefined8 *)(param_1 + 0xf0),1,1);
  if (*(int *)(param_1 + 0x100) == 1) {
    plVar2 = *(longlong **)(param_1 + 0x108);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1402b1afa(plVar2,*(undefined8 *)(param_1 + 0x110));
      return;
    }
  }
  return;
}


