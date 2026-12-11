// FUN_1403434ae @ 1403434ae size=150

void FUN_1403434ae(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x150);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f508();
  }
  if (*(longlong *)(param_1 + 0x68) != -1) {
    FUN_14030a814(param_1 + 0x68);
  }
  if ((*(char *)(param_1 + 0x130) == '\0') && (*(longlong *)(param_1 + 0x138) != -1)) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x138),*(undefined8 *)(param_1 + 0x140),1,1);
  }
  FUN_14032d1e3(param_1 + 0xf8);
  FUN_1402db98e(param_1);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),1,1);
  FUN_1401e025d(param_1 + 0x30);
  return;
}


