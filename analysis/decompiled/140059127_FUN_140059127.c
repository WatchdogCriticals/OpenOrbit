// FUN_140059127 @ 140059127 size=72

void FUN_140059127(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_14005916f();
  plVar1 = (longlong *)*param_1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_140059202();
  }
  plVar1 = (longlong *)param_1[1];
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_14005924f();
  }
  plVar1 = (longlong *)param_1[2];
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_1400592d3(param_1 + 2);
    return;
  }
  return;
}


