// FUN_14006edf3 @ 14006edf3 size=86

void FUN_14006edf3(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[6];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14039cde0();
  }
  FUN_1400011d8(param_1[3],param_1[4],1,1);
  FUN_1403ba500(*param_1,param_1[1]);
  plVar1 = (longlong *)param_1[7];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9df4();
    return;
  }
  return;
}


