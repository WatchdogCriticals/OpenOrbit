// FUN_1402662dd @ 1402662dd size=60

void FUN_1402662dd(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[0x1c];
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403fc6c9();
    }
  }
  FUN_140266e0e(*param_1,param_1[1]);
  FUN_140225b7a(param_1 + 2);
  return;
}


