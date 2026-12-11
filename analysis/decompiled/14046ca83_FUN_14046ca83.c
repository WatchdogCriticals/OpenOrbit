// FUN_14046ca83 @ 14046ca83 size=55

void FUN_14046ca83(undefined8 param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_14046c521();
  FUN_140025945(param_1,plVar1);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140022a5e(plVar1);
    return;
  }
  return;
}


