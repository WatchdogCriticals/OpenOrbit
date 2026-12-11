// FUN_1403f216c @ 1403f216c size=118

void FUN_1403f216c(longlong param_1)

{
  longlong *plVar1;
  LPVOID lpMem;
  HANDLE hHeap;
  
  FUN_1403f21e2(param_1 + 0x80,0x2f);
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    (**(code **)(*(longlong *)(param_1 + 0xb0) + 0x18))(*(undefined8 *)(param_1 + 0xb8));
  }
  if (*(longlong *)(param_1 + 0xc0) != 0) {
    (**(code **)(*(longlong *)(param_1 + 0xc0) + 0x18))(*(undefined8 *)(param_1 + 200));
  }
  if (param_1 != -1) {
    LOCK();
    plVar1 = (longlong *)(param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      lpMem = *(LPVOID *)(param_1 + -8);
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403f21d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,lpMem);
      return;
    }
  }
  return;
}


