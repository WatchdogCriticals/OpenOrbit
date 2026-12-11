// FUN_140352808 @ 140352808 size=253

void FUN_140352808(undefined1 *param_1,longlong *param_2)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  bool bVar7;
  
  lVar2 = *param_2;
  uVar3 = *(ulonglong *)(lVar2 + 0x20);
  uVar5 = *(ulonglong *)(lVar2 + 0x28);
  if (uVar5 < uVar3) {
    do {
      bVar1 = *(byte *)(*(longlong *)(lVar2 + 0x18) + uVar5);
      if ((0x20 < (ulonglong)bVar1) || ((0x100002600U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 == 0x5d) {
          param_1[1] = 0;
          goto LAB_1403528d9;
        }
        if ((char)param_2[1] != '\0') {
          *(undefined1 *)(param_2 + 1) = 0;
          goto LAB_1403528d5;
        }
        if ((bVar1 == 0x2c) && (*(ulonglong *)(lVar2 + 0x28) = uVar5 + 1, uVar5 + 1 < uVar3)) {
          uVar5 = uVar5 + 2;
          goto LAB_14035289b;
        }
        break;
      }
      uVar5 = uVar5 + 1;
      *(ulonglong *)(lVar2 + 0x28) = uVar5;
    } while (uVar3 != uVar5);
  }
  goto LAB_140352857;
LAB_1403528d5:
  param_1[1] = 1;
LAB_1403528d9:
  uVar4 = 0;
  goto LAB_1403528db;
  while( true ) {
    *(ulonglong *)(lVar2 + 0x28) = uVar5;
    bVar7 = uVar5 == uVar3;
    uVar5 = uVar5 + 1;
    if (bVar7) break;
LAB_14035289b:
    bVar1 = *(byte *)(*(longlong *)(lVar2 + 0x18) + -1 + uVar5);
    if ((0x20 < (ulonglong)bVar1) || ((0x100002600U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
      if (bVar1 != 0x5d) goto LAB_1403528d5;
      break;
    }
  }
LAB_140352857:
  uVar6 = FUN_14047d2d1();
  *(undefined8 *)(param_1 + 8) = uVar6;
  uVar4 = 1;
LAB_1403528db:
  *param_1 = uVar4;
  return;
}


