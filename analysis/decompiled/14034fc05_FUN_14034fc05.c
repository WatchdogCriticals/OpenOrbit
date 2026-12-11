// FUN_14034fc05 @ 14034fc05 size=171

undefined8 FUN_14034fc05(longlong param_1)

{
  char cVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  bool bVar6;
  
  uVar2 = *(ulonglong *)(param_1 + 0x20);
  lVar3 = *(longlong *)(param_1 + 0x28);
  uVar5 = lVar3 + 1;
  *(ulonglong *)(param_1 + 0x28) = uVar5;
  if ((uVar5 < uVar2) &&
     ((cVar1 = *(char *)(*(longlong *)(param_1 + 0x18) + uVar5), cVar1 == '+' || (cVar1 == '-')))) {
    uVar5 = lVar3 + 2;
    *(ulonglong *)(param_1 + 0x28) = uVar5;
  }
  if (uVar5 < uVar2) {
    cVar1 = *(char *)(*(longlong *)(param_1 + 0x18) + uVar5);
    *(ulonglong *)(param_1 + 0x28) = uVar5 + 1;
    if ((byte)(cVar1 - 0x30U) < 10) {
      if (uVar2 <= uVar5 + 1) {
        return 0;
      }
      uVar5 = uVar5 + 2;
      do {
        if (9 < (byte)(*(char *)(*(longlong *)(param_1 + 0x18) + -1 + uVar5) - 0x30U)) {
          return 0;
        }
        *(ulonglong *)(param_1 + 0x28) = uVar5;
        bVar6 = uVar5 != uVar2;
        uVar5 = uVar5 + 1;
      } while (bVar6);
      return 0;
    }
  }
  uVar4 = FUN_14047d1fb();
  return uVar4;
}


