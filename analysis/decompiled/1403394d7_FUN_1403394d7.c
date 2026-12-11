// FUN_1403394d7 @ 1403394d7 size=118

void FUN_1403394d7(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x128);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f508();
  }
  FUN_14032cb9f(param_1 + 0x50);
  if ((*(char *)(param_1 + 0x108) == '\0') && (*(longlong *)(param_1 + 0x110) != -1)) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x110),*(undefined8 *)(param_1 + 0x118),1,1);
  }
  FUN_14032d1e3(param_1 + 0xd0);
  FUN_14032de0c(param_1 + 0x138);
  FUN_14032f73a(param_1);
  return;
}


