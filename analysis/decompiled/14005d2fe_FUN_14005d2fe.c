// FUN_14005d2fe @ 14005d2fe size=53

void FUN_14005d2fe(undefined8 *param_1)

{
  longlong *plVar1;
  
  switch(*param_1) {
  case 0:
    FUN_14005d377();
    return;
  case 1:
    FUN_140059127();
    return;
  case 2:
    FUN_14005d3bb();
    return;
  case 3:
    FUN_14005d377();
    return;
  }
  plVar1 = (longlong *)param_1[1];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14002322d();
  }
  plVar1 = (longlong *)param_1[2];
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_14005d3fe();
  }
  plVar1 = (longlong *)param_1[3];
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_1400592d3(param_1 + 3);
    return;
  }
  return;
}


