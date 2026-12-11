// FUN_14033d51c @ 14033d51c size=138

void FUN_14033d51c(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0xb0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f508();
  }
  if ((*(char *)(param_1 + 0x90) == '\0') && (*(longlong *)(param_1 + 0x98) != -1)) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),1,1);
  }
  FUN_14032d1e3(param_1);
  FUN_14032de0c(param_1 + 0xc0);
  if (*(longlong *)(param_1 + 0x50) != -3) {
    FUN_14033b7f0(param_1 + 0x50);
  }
  if (*(longlong *)(param_1 + 0x38) == -1) {
    return;
  }
  FUN_140304144(param_1 + 0x38);
  return;
}


