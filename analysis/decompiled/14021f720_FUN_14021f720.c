// FUN_14021f720 @ 14021f720 size=89

void FUN_14021f720(longlong param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0xb0) == '\0') {
    iVar4 = 1;
    iVar2 = 0;
    uVar3 = 0;
    do {
      if (uVar3 < 7) {
        if (uVar3 != 0) {
          iVar1 = iVar2;
          do {
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
      }
      else {
        SwitchToThread();
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + iVar4;
      iVar4 = iVar4 + 2;
    } while (*(char *)(param_1 + 0xb0) == '\0');
  }
  return;
}


