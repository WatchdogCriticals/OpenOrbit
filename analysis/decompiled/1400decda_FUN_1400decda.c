// FUN_1400decda @ 1400decda size=234

void FUN_1400decda(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  FUN_14034c486(*(undefined8 *)(param_1 + 0x1e0));
  FUN_14034c486(*(undefined8 *)(param_1 + 0x1e8));
  plVar1 = *(longlong **)(param_1 + 0x218);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(plVar1,*(undefined8 *)(param_1 + 0x220));
    }
  }
  if (*(longlong *)(param_1 + 0x160) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x160),*(undefined8 *)(param_1 + 0x168),1,1);
  }
  uVar2 = *(undefined8 *)(param_1 + 0x68);
  FUN_1400441e4(uVar2,*(undefined8 *)(param_1 + 0x70));
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x60),uVar2,8,0x58);
  if (*(longlong *)(param_1 + 0x1b8) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x1b8),*(undefined8 *)(param_1 + 0x1c0),1,1);
  }
  FUN_14003022b(param_1);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0x80),1,1);
  FUN_1400d2b70(param_1 + 0x98);
  return;
}


