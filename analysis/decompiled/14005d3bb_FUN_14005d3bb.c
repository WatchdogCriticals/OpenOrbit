// FUN_14005d3bb @ 14005d3bb size=67

void FUN_14005d3bb(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_140059202();
  }
  plVar1 = (longlong *)param_1[1];
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_14005c6e3();
  }
  plVar1 = (longlong *)param_1[2];
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_1400592d3(param_1 + 2);
    return;
  }
  return;
}


