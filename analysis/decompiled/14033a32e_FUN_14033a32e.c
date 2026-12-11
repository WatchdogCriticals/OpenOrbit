// FUN_14033a32e @ 14033a32e size=110

void FUN_14033a32e(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x70);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f508();
  }
  if ((*(char *)(param_1 + 0x50) == '\0') && (*(longlong *)(param_1 + 0x58) != -1)) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x60),1,1);
  }
  FUN_14032d1e3(param_1);
  FUN_14032de0c(param_1 + 0x80);
  if (*(longlong *)(param_1 + 0x38) == -1) {
    return;
  }
  FUN_140304144(param_1 + 0x38);
  return;
}


