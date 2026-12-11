// FUN_14029871c @ 14029871c size=41

void FUN_14029871c(longlong *param_1)

{
  ulonglong uVar1;
  longlong *plVar2;
  
  if (*param_1 == 0) {
    uVar1 = param_1[1];
    if ((((uint)uVar1 & 3) - 2 < 2) || ((uVar1 & 3) == 0)) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x000140298741. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    return;
  }
  CloseHandle((HANDLE)param_1[2]);
  plVar2 = (longlong *)*param_1;
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140362120();
  }
  plVar2 = (longlong *)param_1[1];
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_140375e70();
    return;
  }
  return;
}


