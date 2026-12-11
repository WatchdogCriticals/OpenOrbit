// FUN_140267ae6 @ 140267ae6 size=67

void FUN_140267ae6(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[0x1c];
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403b7d8b(param_1 + 0x1c);
    }
  }
  FUN_140225895(*param_1,param_1[1]);
  FUN_140225b7a(param_1 + 2);
  return;
}


