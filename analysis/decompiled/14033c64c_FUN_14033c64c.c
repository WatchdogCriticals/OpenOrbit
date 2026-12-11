// FUN_14033c64c @ 14033c64c size=178

void FUN_14033c64c(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0xe0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f508();
  }
  if ((*(char *)(param_1 + 0xc0) == '\0') && (*(longlong *)(param_1 + 200) != -1)) {
    FUN_1400011d8(*(longlong *)(param_1 + 200),*(undefined8 *)(param_1 + 0xd0),1,1);
  }
  FUN_14032d1e3(param_1 + 0x30);
  FUN_14032de0c(param_1 + 0xf0);
  FUN_1402db98e(param_1);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),1,1);
  if (*(longlong *)(param_1 + 0x80) != -3) {
    FUN_14033b7f0(param_1 + 0x80);
  }
  if (*(longlong *)(param_1 + 0x68) == -1) {
    return;
  }
  FUN_140304144(param_1 + 0x68);
  return;
}


