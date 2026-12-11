// FUN_140362120 @ 140362120 size=157

void FUN_140362120(LPVOID param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined1 *lpMem;
  longlong lVar2;
  code *pcVar3;
  HANDLE pvVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  lpMem = *(undefined1 **)((longlong)param_1 + 0x18);
  if ((lpMem != (undefined1 *)0x0) &&
     (lVar2 = *(longlong *)((longlong)param_1 + 0x20), *lpMem = 0, lVar2 != 0)) {
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,0,lpMem);
  }
  if ((1 < *(int *)((longlong)param_1 + 0x30) - 2U) && (*(int *)((longlong)param_1 + 0x30) != 0)) {
    FUN_14046bfb0("internal error: entered unreachable code: invalid Once state/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/std\\src\\sys\\sync\\once\\futex.rs"
                  ,0x79,&DAT_140564d00,param_4,param_1,uVar5);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      pvVar4 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014036218f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar4,0,param_1);
      return;
    }
  }
  return;
}


