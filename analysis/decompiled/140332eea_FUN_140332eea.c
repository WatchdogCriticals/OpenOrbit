// FUN_140332eea @ 140332eea size=132

void FUN_140332eea(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x148);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f508();
  }
  if (*(longlong *)(param_1 + 0x50) != -2) {
    FUN_14032f6f8(param_1 + 0x50);
  }
  FUN_14032f73a(param_1);
  if ((*(char *)(param_1 + 0x128) == '\0') && (*(longlong *)(param_1 + 0x130) != -1)) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),1,1);
  }
  if (*(longlong *)(param_1 + 0xe8) == -2) {
    return;
  }
  FUN_140304ebe(param_1 + 0xe8);
  return;
}


