// FUN_140077471 @ 140077471 size=101

void FUN_140077471(byte *param_1)

{
  longlong *lpMem;
  HANDLE hHeap;
  
  if (1 < *param_1) {
    lpMem = *(longlong **)(param_1 + 8);
    (**(code **)(*lpMem + 0x20))(lpMem[3],lpMem[1],lpMem[2]);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0x20))
            (*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18),
             *(undefined8 *)(param_1 + 0x20));
                    /* WARNING: Could not recover jumptable at 0x0001400774d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(param_1 + 0x30) + 0x20))
            (*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x38),
             *(undefined8 *)(param_1 + 0x40));
  return;
}


