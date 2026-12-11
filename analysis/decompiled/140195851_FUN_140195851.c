// FUN_140195851 @ 140195851 size=81

void FUN_140195851(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
  if (*(char *)(param_1 + 0x139) == '\x03') {
    plVar2 = *(longlong **)(param_1 + 0x130);
    LOCK();
    lVar1 = *plVar2;
    if (lVar1 == 0xcc) {
      *plVar2 = 0x84;
    }
    UNLOCK();
    if (lVar1 != 0xcc) {
      (**(code **)(plVar2[2] + 0x20))();
    }
    param_1 = param_1 + 0x98;
  }
  else if (*(char *)(param_1 + 0x139) != '\0') {
    return;
  }
  FUN_14007ea27(param_1);
  return;
}


