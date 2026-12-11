// FUN_14046ca1c @ 14046ca1c size=64

void FUN_14046ca1c(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_14046c521();
  FUN_140025350(param_1,param_2,plVar1);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140022a5e(plVar1);
    return;
  }
  return;
}


