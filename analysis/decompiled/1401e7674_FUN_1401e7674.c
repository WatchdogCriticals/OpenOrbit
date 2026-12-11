// FUN_1401e7674 @ 1401e7674 size=338

ulonglong FUN_1401e7674(longlong param_1,longlong param_2,longlong param_3)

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
    lVar6 = 0x90;
    do {
      if (((((((*(longlong *)(param_1 + lVar6) != *(longlong *)(param_2 + lVar6)) ||
              (sVar1 = *(size_t *)(param_1 + -0x80 + lVar6),
              sVar1 != *(size_t *)(param_2 + -0x80 + lVar6))) ||
             (iVar4 = memcmp(*(void **)(param_1 + -0x88 + lVar6),*(void **)(param_2 + -0x88 + lVar6)
                             ,sVar1), iVar4 != 0)) ||
            ((sVar1 = *(size_t *)(param_1 + -0x68 + lVar6),
             sVar1 != *(size_t *)(param_2 + -0x68 + lVar6) ||
             (iVar4 = memcmp(*(void **)(param_1 + -0x70 + lVar6),*(void **)(param_2 + -0x70 + lVar6)
                             ,sVar1), iVar4 != 0)))) ||
           ((sVar1 = *(size_t *)(param_1 + -0x50 + lVar6),
            sVar1 != *(size_t *)(param_2 + -0x50 + lVar6) ||
            ((iVar4 = memcmp(*(void **)(param_1 + -0x58 + lVar6),*(void **)(param_2 + -0x58 + lVar6)
                             ,sVar1), iVar4 != 0 ||
             (sVar1 = *(size_t *)(param_1 + -0x38 + lVar6),
             sVar1 != *(size_t *)(param_2 + -0x38 + lVar6))))))) ||
          (iVar4 = memcmp(*(void **)(param_1 + -0x40 + lVar6),*(void **)(param_2 + -0x40 + lVar6),
                          sVar1), iVar4 != 0)) ||
         ((sVar1 = *(size_t *)(param_1 + -0x20 + lVar6),
          sVar1 != *(size_t *)(param_2 + -0x20 + lVar6) ||
          (iVar4 = memcmp(*(void **)(param_1 + -0x28 + lVar6),*(void **)(param_2 + -0x28 + lVar6),
                          sVar1), iVar4 != 0)))) {
LAB_1401e77b6:
        uVar5 = 0;
        break;
      }
      uVar2 = *(ulonglong *)(param_1 + -0x18 + lVar6);
      uVar3 = *(ulonglong *)(param_2 + -0x18 + lVar6);
      if ((uVar2 == 0xffffffffffffffff) || (uVar3 == 0xffffffffffffffff)) {
        if ((uVar2 & uVar3) == 0xffffffffffffffff) goto LAB_1401e77a5;
        goto LAB_1401e77b6;
      }
      sVar1 = *(size_t *)(param_1 + -8 + lVar6);
      if ((sVar1 != *(size_t *)(param_2 + -8 + lVar6)) ||
         (iVar4 = memcmp(*(void **)(param_1 + -0x10 + lVar6),*(void **)(param_2 + -0x10 + lVar6),
                         sVar1), iVar4 != 0)) goto LAB_1401e77b6;
LAB_1401e77a5:
      lVar6 = lVar6 + 0x98;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return uVar5 & 0xffffffff;
}


