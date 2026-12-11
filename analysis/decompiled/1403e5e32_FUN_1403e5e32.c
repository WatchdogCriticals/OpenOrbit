// FUN_1403e5e32 @ 1403e5e32 size=241

void FUN_1403e5e32(longlong param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),4,4);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),4,4);
  uVar1 = *(undefined8 *)(param_1 + 0x50);
  FUN_1402aed40(uVar1,*(undefined8 *)(param_1 + 0x58));
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x48),uVar1,8,0x10);
  FUN_1402aeb6b(param_1 + 0x118);
  FUN_1403e5df4(param_1 + 0x60);
  FUN_1403e5df4(param_1 + 0x98);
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


