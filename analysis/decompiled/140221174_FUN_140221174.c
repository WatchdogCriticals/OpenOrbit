// FUN_140221174 @ 140221174 size=57

void FUN_140221174(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_1400011d8(*param_1,param_1[1],1,1);
  plVar1 = (longlong *)param_1[3];
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_1402211ad();
    return;
  }
  return;
}


