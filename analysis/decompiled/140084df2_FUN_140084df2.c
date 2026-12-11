// FUN_140084df2 @ 140084df2 size=70

void FUN_140084df2(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),1,1);
  plVar1 = *(longlong **)(param_1 + 0x88);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9df4();
  }
  FUN_14007a4bd(param_1);
  return;
}


