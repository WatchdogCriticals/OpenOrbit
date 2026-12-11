// FUN_1401e77c6 @ 1401e77c6 size=192

ulonglong FUN_1401e77c6(longlong param_1,longlong param_2,longlong param_3)

{
  size_t sVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  undefined8 unaff_RSI;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar5 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if (param_3 != 0) {
    lVar6 = 0x40;
    do {
      sVar1 = *(size_t *)(param_1 + -0x30 + lVar6);
      if ((((sVar1 != *(size_t *)(param_2 + -0x30 + lVar6)) ||
           (iVar4 = memcmp(*(void **)(param_1 + -0x38 + lVar6),*(void **)(param_2 + -0x38 + lVar6),
                           sVar1), iVar4 != 0)) ||
          (sVar1 = *(size_t *)(param_1 + -0x18 + lVar6),
          sVar1 != *(size_t *)(param_2 + -0x18 + lVar6))) ||
         (iVar4 = memcmp(*(void **)(param_1 + -0x20 + lVar6),*(void **)(param_2 + -0x20 + lVar6),
                         sVar1), iVar4 != 0)) {
LAB_1401e7876:
        uVar5 = 0;
        break;
      }
      uVar2 = *(ulonglong *)(param_1 + -0x10 + lVar6);
      uVar3 = *(ulonglong *)(param_2 + -0x10 + lVar6);
      if ((uVar2 == 0xffffffffffffffff) || (uVar3 == 0xffffffffffffffff)) {
        if ((uVar3 & uVar2) == 0xffffffffffffffff) goto LAB_1401e7868;
        goto LAB_1401e7876;
      }
      if ((*(size_t *)(param_1 + lVar6) != *(size_t *)(param_2 + lVar6)) ||
         (iVar4 = memcmp(*(void **)(param_1 + -8 + lVar6),*(void **)(param_2 + -8 + lVar6),
                         *(size_t *)(param_1 + lVar6)), iVar4 != 0)) goto LAB_1401e7876;
LAB_1401e7868:
      lVar6 = lVar6 + 0x48;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return uVar5 & 0xffffffff;
}


