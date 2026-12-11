// FUN_1403a0bc3 @ 1403a0bc3 size=116

void FUN_1403a0bc3(undefined8 *param_1)

{
  longlong *plVar1;
  
  FUN_1400011d8(*param_1,param_1[1],1,1);
  plVar1 = (longlong *)param_1[8];
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403df19c();
    }
  }
  FUN_14039cf65(param_1 + 3);
  plVar1 = (longlong *)param_1[6];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14039ce48();
  }
  if (param_1[9] != 0) {
    FUN_14006e1ce();
  }
  plVar1 = (longlong *)param_1[7];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14039cde0();
    return;
  }
  return;
}


