// FUN_1403c60ad @ 1403c60ad size=330

void FUN_1403c60ad(undefined8 *param_1)

{
  LPVOID pvVar1;
  LPVOID lpMem;
  code *pcVar2;
  HANDLE pvVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  
  if (param_1[7] != 0) {
    pvVar1 = (LPVOID)param_1[6];
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar1);
  }
  pvVar1 = (LPVOID)*param_1;
  if ((pvVar1 != (LPVOID)0x0) && (param_1[1] != 0)) {
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar1);
  }
  if ((1 < *(int *)(param_1 + 3) - 2U) && (*(int *)(param_1 + 3) != 0)) {
    FUN_14046bfb0("internal error: entered unreachable code: invalid Once state/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/std\\src\\sys\\sync\\once\\futex.rs"
                  ,0x79,&DAT_140564d00);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar5 = param_1[9];
  if (lVar5 != 0) {
    pvVar1 = (LPVOID)param_1[8];
    plVar6 = (longlong *)((longlong)pvVar1 + 0x10);
    do {
      lVar4 = plVar6[-2] - 2;
      if ((ulonglong)plVar6[-2] < 2) {
        lVar4 = 2;
      }
      switch(lVar4) {
      case 0:
      case 1:
      case 2:
      case 5:
        break;
      default:
        if (*plVar6 != 0) {
          lpMem = (LPVOID)plVar6[-1];
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,lpMem);
        }
      }
      plVar6 = plVar6 + 5;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,pvVar1);
  }
  pvVar1 = (LPVOID)param_1[4];
  if ((pvVar1 == (LPVOID)0x0) || (param_1[5] == 0)) {
    return;
  }
  pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403c61c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar3,0,pvVar1);
  return;
}


