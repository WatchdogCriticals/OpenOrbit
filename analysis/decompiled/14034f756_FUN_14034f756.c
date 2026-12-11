// FUN_14034f756 @ 14034f756 size=108

void FUN_14034f756(longlong param_1,longlong param_2,longlong param_3)

{
  char *pcVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  
  uVar3 = *(ulonglong *)(param_1 + 0x28);
  lVar5 = *(ulonglong *)(param_1 + 0x20) - uVar3;
  if (*(ulonglong *)(param_1 + 0x20) < uVar3) {
    lVar5 = 0;
  }
  lVar4 = 0;
  do {
    if (param_3 == lVar4) {
      return;
    }
    if (lVar5 == lVar4) break;
    cVar2 = *(char *)(*(longlong *)(param_1 + 0x18) + uVar3 + lVar4);
    *(ulonglong *)(param_1 + 0x28) = uVar3 + 1 + lVar4;
    pcVar1 = (char *)(param_2 + lVar4);
    lVar4 = lVar4 + 1;
  } while (cVar2 == *pcVar1);
  FUN_14047d1fb();
  return;
}


