// FUN_14007a154 @ 14007a154 size=89

void FUN_14007a154(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1403abf91(*(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0xb0));
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x90),1,1);
  plVar1 = *(longlong **)(param_1 + 0xa0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9df4();
  }
  FUN_14007a4bd(param_1);
  return;
}


