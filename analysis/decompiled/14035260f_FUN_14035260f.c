// FUN_14035260f @ 14035260f size=295

void FUN_14035260f(undefined1 *param_1,longlong *param_2)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  bool bVar8;
  
  lVar2 = *param_2;
  uVar3 = *(ulonglong *)(lVar2 + 0x20);
  uVar5 = *(ulonglong *)(lVar2 + 0x28);
  if (uVar5 < uVar3) {
    do {
      bVar1 = *(byte *)(*(longlong *)(lVar2 + 0x18) + uVar5);
      if ((0x20 < (ulonglong)bVar1) || ((0x100002600U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 == 0x7d) {
          param_1[1] = 0;
          goto LAB_1403526f3;
        }
        if ((char)param_2[1] == '\0') {
          if ((bVar1 == 0x2c) && (*(ulonglong *)(lVar2 + 0x28) = uVar5 + 1, uVar5 + 1 < uVar3)) {
            uVar5 = uVar5 + 2;
            goto LAB_1403526b2;
          }
        }
        else {
          *(undefined1 *)(param_2 + 1) = 0;
          if (bVar1 == 0x22) goto LAB_1403526ef;
        }
        break;
      }
      uVar5 = uVar5 + 1;
      *(ulonglong *)(lVar2 + 0x28) = uVar5;
    } while (uVar3 != uVar5);
  }
  goto LAB_14035265e;
LAB_1403526ef:
  param_1[1] = 1;
LAB_1403526f3:
  uVar4 = 0;
  goto LAB_1403526f5;
  while( true ) {
    if ((0x100002600U >> (uVar7 & 0x3f) & 1) == 0) {
      if (uVar7 == 0x22) goto LAB_1403526ef;
      break;
    }
    *(ulonglong *)(lVar2 + 0x28) = uVar5;
    bVar8 = uVar5 == uVar3;
    uVar5 = uVar5 + 1;
    if (bVar8) break;
LAB_1403526b2:
    uVar7 = (ulonglong)*(byte *)(*(longlong *)(lVar2 + 0x18) + -1 + uVar5);
    if (0x22 < uVar7) break;
  }
LAB_14035265e:
  uVar6 = FUN_14047d2d1();
  *(undefined8 *)(param_1 + 8) = uVar6;
  uVar4 = 1;
LAB_1403526f5:
  *param_1 = uVar4;
  return;
}


