// FUN_1400d2b70 @ 1400d2b70 size=204

void FUN_1400d2b70(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  FUN_1400d2c3c();
  plVar1 = *(longlong **)(param_1 + 0xa0);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0xa8));
    }
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x60),1,1);
  uVar2 = *(undefined8 *)(param_1 + 0x78);
  FUN_140056a81(uVar2,*(undefined8 *)(param_1 + 0x80));
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x70),uVar2,8,0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x90);
  FUN_140056a81(uVar2,*(undefined8 *)(param_1 + 0x98));
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x88),uVar2,8,0x20);
  plVar1 = *(longlong **)(param_1 + 0xb0);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0xb8));
      return;
    }
  }
  return;
}


