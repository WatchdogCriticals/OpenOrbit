// FUN_14027a46e @ 14027a46e size=164

void FUN_14027a46e(longlong param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  
  if (*(longlong *)(param_1 + 0x78) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0x80),1,1);
  }
  uVar1 = *(undefined8 *)(param_1 + 0x68);
  FUN_140056a81(uVar1,*(undefined8 *)(param_1 + 0x70));
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x60),uVar1,8,0x20);
  if (*(longlong *)(param_1 + 0x90) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x90),*(undefined8 *)(param_1 + 0x98),1,1);
  }
  plVar2 = *(longlong **)(param_1 + 0xa8);
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403f2034(plVar2,*(undefined8 *)(param_1 + 0xb0));
    }
  }
  FUN_14003022b(param_1);
  return;
}


