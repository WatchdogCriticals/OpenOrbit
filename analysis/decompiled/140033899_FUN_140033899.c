// FUN_140033899 @ 140033899 size=138

void FUN_140033899(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_140033379((longlong)param_1 + 0x18);
  if (*(longlong *)((longlong)param_1 + 0xa0) != 0) {
    FUN_140033346();
  }
  if (*(int *)((longlong)param_1 + 0x40) != -1) {
    FUN_14003022b((longlong)param_1 + 0x40);
  }
  if (*(longlong *)((longlong)param_1 + 0xb0) != 0) {
    (**(code **)(*(longlong *)((longlong)param_1 + 0xb0) + 0x18))
              (*(undefined8 *)((longlong)param_1 + 0xb8));
  }
  if (*(longlong *)((longlong)param_1 + 200) != 0) {
    (**(code **)(*(longlong *)((longlong)param_1 + 200) + 0x18))
              (*(undefined8 *)((longlong)param_1 + 0xd0));
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140033916. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


