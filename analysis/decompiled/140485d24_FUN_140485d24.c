// FUN_140485d24 @ 140485d24 size=64

void FUN_140485d24(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)FUN_14046c521();
  FUN_1403b515a(param_1,param_2,plVar1);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140022a5e(plVar1);
    return;
  }
  return;
}


