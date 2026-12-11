// FUN_1403a350e @ 1403a350e size=103

void FUN_1403a350e(char *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*param_1 != '\0') {
    FUN_14006893d(param_1 + 8);
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x10);
  lVar3 = *(longlong *)(param_1 + 0x18);
  if (lVar3 != 0) {
    lVar2 = lVar1;
    do {
      FUN_1404293de(lVar2);
      lVar2 = lVar2 + 0xa0;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 8),lVar1,8,0xa0);
  return;
}


