// FUN_14034f7c2 @ 14034f7c2 size=279

undefined8 FUN_14034f7c2(longlong param_1)

{
  char cVar1;
  byte bVar2;
  ulonglong uVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar3 = *(ulonglong *)(param_1 + 0x20);
  uVar9 = *(ulonglong *)(param_1 + 0x28);
  if (uVar3 <= uVar9) {
LAB_14034f8af:
    uVar7 = FUN_14047d1fb();
    return uVar7;
  }
  lVar4 = *(longlong *)(param_1 + 0x18);
  cVar1 = *(char *)(lVar4 + uVar9);
  uVar9 = uVar9 + 1;
  *(ulonglong *)(param_1 + 0x28) = uVar9;
  if (cVar1 == '0') {
    if ((uVar3 <= uVar9) || (9 < (byte)(*(char *)(lVar4 + uVar9) - 0x30U))) goto LAB_14034f841;
LAB_14034f7fb:
    uVar7 = FUN_14047d2d1();
  }
  else {
    if (8 < (byte)(cVar1 - 0x31U)) goto LAB_14034f8af;
    if (uVar9 < uVar3) {
      while ((byte)(*(char *)(lVar4 + uVar9) - 0x30U) < 10) {
        uVar9 = uVar9 + 1;
        *(ulonglong *)(param_1 + 0x28) = uVar9;
        if (uVar3 == uVar9) {
          return 0;
        }
      }
    }
LAB_14034f841:
    if (uVar9 < uVar3) {
      cVar1 = *(char *)(lVar4 + uVar9);
      if ((cVar1 == 'e') || (cVar1 == 'E')) {
LAB_14034f8a4:
        uVar7 = FUN_14034fc05();
        return uVar7;
      }
      if (cVar1 == '.') {
        uVar8 = uVar9 + 1;
        if (uVar9 + 1 < uVar3) {
          uVar8 = uVar3;
        }
        bVar6 = false;
        do {
          bVar5 = bVar6;
          if (uVar3 - 1 == uVar9) {
            *(ulonglong *)(param_1 + 0x28) = uVar8;
            if (!bVar5) goto LAB_14034f7fb;
            goto LAB_14034f8d0;
          }
          bVar2 = *(byte *)(lVar4 + 1 + uVar9);
          uVar9 = uVar9 + 1;
          bVar6 = true;
        } while ((byte)(bVar2 - 0x30) < 10);
        *(ulonglong *)(param_1 + 0x28) = uVar9;
        if (!bVar5) goto LAB_14034f7fb;
        if ((bVar2 | 0x20) == 0x65) goto LAB_14034f8a4;
      }
    }
LAB_14034f8d0:
    uVar7 = 0;
  }
  return uVar7;
}


