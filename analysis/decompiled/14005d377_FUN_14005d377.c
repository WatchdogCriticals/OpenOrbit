// FUN_14005d377 @ 14005d377 size=68

void FUN_14005d377(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14002322d();
  }
  plVar1 = (longlong *)param_1[1];
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_14005c0ae();
  }
  plVar1 = (longlong *)param_1[2];
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_1400592d3(param_1 + 2);
    return;
  }
  return;
}


