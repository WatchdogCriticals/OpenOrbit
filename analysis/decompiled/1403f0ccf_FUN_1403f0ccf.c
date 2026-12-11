// FUN_1403f0ccf @ 1403f0ccf size=58

void FUN_1403f0ccf(undefined8 *param_1)

{
  longlong *plVar1;
  
  CloseHandle((HANDLE)param_1[2]);
  plVar1 = (longlong *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140362120();
  }
  plVar1 = (longlong *)param_1[1];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140375e70();
    return;
  }
  return;
}


