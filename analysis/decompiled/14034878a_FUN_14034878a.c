// FUN_14034878a @ 14034878a size=90

ulonglong FUN_14034878a(longlong param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  undefined8 unaff_RSI;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if (param_3 != 0) {
    lVar3 = 0x10;
    do {
      if ((*(size_t *)(param_1 + lVar3) != *(size_t *)(param_2 + lVar3)) ||
         (iVar1 = memcmp(*(void **)(param_1 + -8 + lVar3),*(void **)(param_2 + -8 + lVar3),
                         *(size_t *)(param_1 + lVar3)), iVar1 != 0)) {
        uVar2 = 0;
        break;
      }
      lVar3 = lVar3 + 0x18;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return uVar2 & 0xffffffff;
}


