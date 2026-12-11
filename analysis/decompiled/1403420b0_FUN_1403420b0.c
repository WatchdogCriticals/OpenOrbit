// FUN_1403420b0 @ 1403420b0 size=113

void FUN_1403420b0(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x100);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f508();
  }
  if (*(longlong *)(param_1 + 0x18) != -1) {
    FUN_14030a814(param_1 + 0x18);
  }
  if ((*(char *)(param_1 + 0xe0) == '\0') && (*(longlong *)(param_1 + 0xe8) != -1)) {
    FUN_1400011d8(*(longlong *)(param_1 + 0xe8),*(undefined8 *)(param_1 + 0xf0),1,1);
  }
  FUN_14032d1e3(param_1 + 0xa8);
  FUN_1402db98e(param_1);
  return;
}


