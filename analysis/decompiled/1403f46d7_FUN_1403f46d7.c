// FUN_1403f46d7 @ 1403f46d7 size=96

void FUN_1403f46d7(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = param_2 + 0x10;
  if (param_2[0x10] == 0) {
    if (plVar1 != *(longlong **)(param_1 + 0x18)) {
      return;
    }
    plVar2 = (longlong *)param_2[0x11];
    *(longlong **)(param_1 + 0x18) = plVar2;
  }
  else {
    plVar2 = (longlong *)param_2[0x11];
    *(longlong **)(param_2[0x10] + 8) = plVar2;
  }
  if (plVar2 == (longlong *)0x0) {
    if (plVar1 != *(longlong **)(param_1 + 0x20)) {
      return;
    }
    *(longlong *)(param_1 + 0x20) = *plVar1;
  }
  else {
    *plVar2 = *plVar1;
  }
  *plVar1 = 0;
  param_2[0x11] = 0;
  LOCK();
  *param_2 = *param_2 + -1;
  UNLOCK();
  if (*param_2 == 0) {
    FUN_1403f216c(param_2);
    return;
  }
  return;
}


