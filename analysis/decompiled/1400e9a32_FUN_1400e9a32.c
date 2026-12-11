// FUN_1400e9a32 @ 1400e9a32 size=71

void FUN_1400e9a32(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1400849c3();
  FUN_140225895(*(undefined8 *)(param_1 + 0x218),*(undefined8 *)(param_1 + 0x220));
  plVar1 = *(longlong **)(param_1 + 0x240);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7d8b(param_1 + 0x240);
    return;
  }
  return;
}


