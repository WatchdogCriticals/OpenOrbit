// FUN_1403450a8 @ 1403450a8 size=178

void FUN_1403450a8(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 400);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f508();
  }
  if (*(longlong *)(param_1 + 0x68) != -1) {
    FUN_14030a814(param_1 + 0x68);
  }
  if ((*(char *)(param_1 + 0x170) == '\0') && (*(longlong *)(param_1 + 0x178) != -1)) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x178),*(undefined8 *)(param_1 + 0x180),1,1);
  }
  FUN_14032d1e3(param_1 + 0xf8);
  FUN_1402db98e(param_1);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),1,1);
  FUN_1401e025d(param_1 + 0x30);
  if (*(longlong *)(param_1 + 0x130) == -3) {
    return;
  }
  FUN_14033b7f0(param_1 + 0x130);
  return;
}


