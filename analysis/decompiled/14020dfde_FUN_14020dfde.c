// FUN_14020dfde @ 14020dfde size=299

ulonglong FUN_14020dfde(longlong param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  size_t sVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  undefined8 unaff_RSI;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar6 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if (param_3 != 0) {
    lVar7 = 0x4d;
    do {
      if (((((*(char *)(param_1 + -3 + lVar7) != *(char *)(param_2 + -3 + lVar7)) ||
            (*(char *)(param_1 + -2 + lVar7) != *(char *)(param_2 + -2 + lVar7))) ||
           (*(char *)(param_1 + -1 + lVar7) != *(char *)(param_2 + -1 + lVar7))) ||
          ((sVar2 = *(size_t *)(param_1 + -0x3d + lVar7),
           sVar2 != *(size_t *)(param_2 + -0x3d + lVar7) ||
           (iVar5 = memcmp(*(void **)(param_1 + -0x45 + lVar7),*(void **)(param_2 + -0x45 + lVar7),
                           sVar2), iVar5 != 0)))) ||
         ((sVar2 = *(size_t *)(param_1 + -0x25 + lVar7),
          sVar2 != *(size_t *)(param_2 + -0x25 + lVar7) ||
          ((iVar5 = memcmp(*(void **)(param_1 + -0x2d + lVar7),*(void **)(param_2 + -0x2d + lVar7),
                           sVar2), iVar5 != 0 ||
           (*(char *)(param_1 + lVar7) != *(char *)(param_2 + lVar7))))))) {
LAB_14020e0f9:
        uVar6 = 0;
        break;
      }
      cVar1 = *(char *)(param_2 + -5 + lVar7);
      if (*(char *)(param_1 + -5 + lVar7) != '\x01') {
        if (cVar1 == '\0') goto LAB_14020e0ab;
        goto LAB_14020e0f9;
      }
      if ((cVar1 == '\0') || (*(char *)(param_1 + -4 + lVar7) != *(char *)(param_2 + -4 + lVar7)))
      goto LAB_14020e0f9;
LAB_14020e0ab:
      uVar3 = *(ulonglong *)(param_1 + -0x1d + lVar7);
      uVar4 = *(ulonglong *)(param_2 + -0x1d + lVar7);
      if ((uVar3 == 0xffffffffffffffff) || (uVar4 == 0xffffffffffffffff)) {
        if ((uVar3 & uVar4) == 0xffffffffffffffff) goto LAB_14020e0eb;
        goto LAB_14020e0f9;
      }
      sVar2 = *(size_t *)(param_1 + -0xd + lVar7);
      if ((sVar2 != *(size_t *)(param_2 + -0xd + lVar7)) ||
         (iVar5 = memcmp(*(void **)(param_1 + -0x15 + lVar7),*(void **)(param_2 + -0x15 + lVar7),
                         sVar2), iVar5 != 0)) goto LAB_14020e0f9;
LAB_14020e0eb:
      lVar7 = lVar7 + 0x50;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return uVar6 & 0xffffffff;
}


