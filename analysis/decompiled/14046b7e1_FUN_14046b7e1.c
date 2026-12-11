// FUN_14046b7e1 @ 14046b7e1 size=228

void FUN_14046b7e1(undefined8 *param_1,longlong *param_2,longlong param_3,longlong param_4,
                  longlong param_5,longlong param_6)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *lpMem;
  HANDLE hHeap;
  bool bVar4;
  
  lpMem = (longlong *)FUN_140361f10(0,0x18);
  if (lpMem == (longlong *)0x0) {
    FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *lpMem = param_4;
  lpMem[1] = (param_5 - param_4) + param_6;
  lpMem[2] = 2;
  LOCK();
  lVar2 = *param_2;
  bVar4 = param_3 == lVar2;
  if (bVar4) {
    *param_2 = (longlong)lpMem;
  }
  else {
    param_3 = lVar2;
  }
  UNLOCK();
  if (bVar4) {
    param_1[1] = param_5;
    param_1[2] = param_6;
    param_1[3] = lpMem;
    *param_1 = &PTR_FUN_1404b2a10;
    return;
  }
  LOCK();
  plVar1 = (longlong *)(param_3 + 0x10);
  lVar2 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  if (*plVar1 == 0 || SCARRY8(lVar2,1) != *plVar1 < 0) {
    FUN_14046b7d8();
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  param_1[1] = param_5;
  param_1[2] = param_6;
  param_1[3] = param_3;
  *param_1 = &PTR_FUN_1404b2a10;
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014046b8a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


