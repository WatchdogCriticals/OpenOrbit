// FUN_1400d60fa @ 1400d60fa size=138

void FUN_1400d60fa(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  LPVOID pvVar2;
  
  if (*(char *)((longlong)param_1 + 0x4610) == '\0') {
    pvVar2 = param_1;
  }
  else {
    if (*(char *)((longlong)param_1 + 0x4610) != '\x03') goto LAB_1400d616a;
    pvVar2 = (LPVOID)((longlong)param_1 + 0x2240);
  }
  FUN_1400def80(pvVar2);
  FUN_140084d02((longlong)param_1 + 0x44a0);
  plVar1 = *(longlong **)((longlong)param_1 + 0x4480);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403bd3cf(*(undefined8 *)((longlong)param_1 + 0x4480));
  }
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x4488),
                *(undefined8 *)((longlong)param_1 + 0x4490),1,1);
LAB_1400d616a:
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001400d617d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}


