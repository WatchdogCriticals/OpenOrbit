// FUN_14032f508 @ 14032f508 size=367

void FUN_14032f508(LPVOID param_1)

{
  longlong *plVar1;
  HANDLE hHeap;
  
  FUN_14030c7ac(*(undefined8 *)((longlong)param_1 + 0x28),*(undefined8 *)((longlong)param_1 + 0x30))
  ;
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x20),*(undefined8 *)((longlong)param_1 + 0x28),
                8,0x18);
  plVar1 = *(longlong **)((longlong)param_1 + 0xe8);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(*(undefined8 *)((longlong)param_1 + 0xe8),
                  *(undefined8 *)((longlong)param_1 + 0xf0));
  }
  plVar1 = *(longlong **)((longlong)param_1 + 0x100);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(*(undefined8 *)((longlong)param_1 + 0x100),
                  *(undefined8 *)((longlong)param_1 + 0x108));
  }
  plVar1 = *(longlong **)((longlong)param_1 + 0x110);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(*(undefined8 *)((longlong)param_1 + 0x110),
                  *(undefined8 *)((longlong)param_1 + 0x118));
  }
  plVar1 = *(longlong **)((longlong)param_1 + 0x120);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(*(undefined8 *)((longlong)param_1 + 0x120),
                  *(undefined8 *)((longlong)param_1 + 0x128));
  }
  plVar1 = *(longlong **)((longlong)param_1 + 0x130);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140324daf(*(undefined8 *)((longlong)param_1 + 0x130));
  }
  plVar1 = *(longlong **)((longlong)param_1 + 0x138);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(*(undefined8 *)((longlong)param_1 + 0x138),
                  *(undefined8 *)((longlong)param_1 + 0x140));
  }
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x38),*(undefined8 *)((longlong)param_1 + 0x40),
                8,0x10);
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x50),*(undefined8 *)((longlong)param_1 + 0x58),
                8,0x10);
  plVar1 = *(longlong **)((longlong)param_1 + 0x148);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14032f31f(*(undefined8 *)((longlong)param_1 + 0x148));
  }
  if (*(longlong *)((longlong)param_1 + 0x68) != -3) {
    FUN_140328af1((longlong)param_1 + 0x68);
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014032f66a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


