// FUN_140343424 @ 140343424 size=138

void FUN_140343424(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x118);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f508();
  }
  if (*(longlong *)(param_1 + 0x30) != -1) {
    FUN_14030a814(param_1 + 0x30);
  }
  if ((*(char *)(param_1 + 0xf8) == '\0') && (*(longlong *)(param_1 + 0x100) != -1)) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x108),1,1);
  }
  FUN_14032d1e3(param_1 + 0xc0);
  FUN_1402db98e(param_1);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),1,1);
  return;
}


