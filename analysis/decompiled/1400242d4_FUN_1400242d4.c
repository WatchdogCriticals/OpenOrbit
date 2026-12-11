// FUN_1400242d4 @ 1400242d4 size=78

undefined8 FUN_1400242d4(longlong param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  if (param_3 != 0) {
    lVar3 = 0;
    do {
      iVar1 = *(int *)(param_1 + lVar3 * 8);
      iVar2 = *(int *)(param_2 + lVar3 * 8);
      if (((iVar1 != -1) == (iVar2 == -1)) ||
         (((iVar1 != -1 && (iVar1 != iVar2)) ||
          (*(int *)(param_1 + 4 + lVar3 * 8) != *(int *)(param_2 + 4 + lVar3 * 8))))) {
        return 0;
      }
      lVar3 = lVar3 + 1;
    } while (param_3 != lVar3);
  }
  return 1;
}


