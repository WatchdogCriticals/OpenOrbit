// FUN_1403d062c @ 1403d062c size=104

void FUN_1403d062c(LPVOID param_1)

{
  LPVOID pvVar1;
  HANDLE pvVar2;
  LPVOID lpMem;
  
  pvVar1 = *(LPVOID *)((longlong)param_1 + 0x160);
  lpMem = param_1;
  if (*(LPVOID *)((longlong)param_1 + 0x160) != (LPVOID)0x0) {
    do {
      param_1 = pvVar1;
      pvVar2 = GetProcessHeap();
      HeapFree(pvVar2,0,lpMem);
      pvVar1 = *(LPVOID *)((longlong)param_1 + 0x160);
      lpMem = param_1;
    } while (*(LPVOID *)((longlong)param_1 + 0x160) != (LPVOID)0x0);
  }
  pvVar2 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403d068d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar2,0,param_1);
  return;
}


