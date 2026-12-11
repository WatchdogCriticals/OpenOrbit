// FUN_140437c3b @ 140437c3b size=134

void FUN_140437c3b(longlong param_1,longlong param_2)

{
  LPVOID lpMem;
  longlong lVar1;
  HANDLE hHeap;
  longlong *plVar2;
  
  if (param_2 != 0) {
    plVar2 = (longlong *)(param_1 + 0x10);
    do {
      lVar1 = plVar2[-2] - 2;
      if ((ulonglong)plVar2[-2] < 2) {
        lVar1 = 2;
      }
      switch(lVar1) {
      case 0:
      case 1:
      case 2:
      case 5:
        break;
      default:
        if (*plVar2 != 0) {
          lpMem = (LPVOID)plVar2[-1];
          hHeap = GetProcessHeap();
          HeapFree(hHeap,0,lpMem);
        }
      }
      plVar2 = plVar2 + 5;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


