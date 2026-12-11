// FUN_1401f34d3 @ 1401f34d3 size=141

longlong FUN_1401f34d3(longlong *param_1)

{
  code *pcVar1;
  HANDLE hHeap;
  undefined **ppuVar2;
  longlong lVar3;
  
  if (param_1 == (longlong *)0x0) {
    lVar3 = -1;
  }
  else if (*(char *)((longlong)param_1 + 0x11) == '\0') {
    FUN_140247e08(param_1);
    lVar3 = *param_1;
    *param_1 = -1;
    if (lVar3 == -1) {
      ppuVar2 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760a0;
      goto LAB_1401f3559;
    }
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_1);
  }
  else {
    lVar3 = *param_1;
    *param_1 = -1;
    if (lVar3 == -1) {
      ppuVar2 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405760b8;
LAB_1401f3559:
      FUN_14046c1e0(ppuVar2);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *(undefined1 *)(param_1 + 2) = 1;
  }
  return lVar3;
}


