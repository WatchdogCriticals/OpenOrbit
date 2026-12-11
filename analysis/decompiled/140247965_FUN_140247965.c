// FUN_140247965 @ 140247965 size=85

void FUN_140247965(longlong *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (*param_1 == 0) {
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
    } while (*param_1 == 0);
  }
  return;
}


