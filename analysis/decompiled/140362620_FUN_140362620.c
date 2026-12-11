// FUN_140362620 @ 140362620 size=421

void FUN_140362620(ulonglong *param_1,undefined8 param_2,longlong param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  short *lpMem;
  HANDLE hHeap;
  short *psVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong local_50;
  short *psStack_48;
  ulonglong local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  uVar5 = param_3 + 1;
  uVar1 = param_3 * 2 + 2;
  if ((longlong)uVar5 < 0 || 0x7ffffffffffffffe < uVar1) {
    FUN_14046a660();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar1 == 0) {
    psStack_48 = (short *)0x2;
    uVar5 = 0;
  }
  else {
    psStack_48 = (short *)FUN_140361f10(0,uVar1);
    if (psStack_48 == (short *)0x0) {
      FUN_14046a627(2,uVar1);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
  local_40 = 0;
  local_50 = uVar5;
  FUN_140362820(&local_50);
  uVar1 = local_40;
  lpMem = psStack_48;
  uVar5 = local_40;
  psVar3 = psStack_48;
  if (7 < local_40) {
    do {
      if (((((*psVar3 == 0) || (psVar3[1] == 0)) || (psVar3[2] == 0)) ||
          ((psVar3[3] == 0 || (psVar3[4] == 0)))) ||
         ((psVar3[5] == 0 || ((psVar3[6] == 0 || (psVar3[7] == 0)))))) goto LAB_14036277e;
      uVar5 = uVar5 - 8;
      psVar3 = psVar3 + 8;
    } while (7 < uVar5);
  }
  if (uVar5 != 0) {
    lVar4 = 0;
    do {
      if (*(short *)((longlong)psVar3 + lVar4) == 0) {
LAB_14036277e:
        param_1[1] = (ulonglong)&PTR_DAT_14055b5e8;
        *param_1 = 0xffffffffffffffff;
        if (local_50 == 0) {
          return;
        }
        hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403627b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        HeapFree(hHeap,0,lpMem);
        return;
      }
      lVar4 = lVar4 + 2;
    } while (uVar5 * 2 != lVar4);
  }
  if (local_40 == local_50) {
    FUN_14047e6a0(&local_50);
  }
  psStack_48[uVar1] = 0;
  param_1[2] = uVar1 + 1;
  *param_1 = local_50;
  param_1[1] = (ulonglong)psStack_48;
  return;
}


