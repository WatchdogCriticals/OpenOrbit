// FUN_140267cfa @ 140267cfa size=83

void FUN_140267cfa(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)*param_1;
  plVar2 = (longlong *)param_1[1];
  FUN_1400610c9(*plVar1,plVar2);
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_140059202(plVar1);
  }
  *plVar2 = *plVar2 + -1;
  if (*plVar2 == 0) {
    FUN_140061155(plVar2);
  }
  plVar1 = (longlong *)param_1[2];
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_1400611a2();
    return;
  }
  return;
}


