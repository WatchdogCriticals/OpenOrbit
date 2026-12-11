// FUN_14029aabd @ 14029aabd size=151

void FUN_14029aabd(longlong *param_1,longlong param_2)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar4 = *(ulonglong *)(param_2 + 0x20);
  uVar3 = *(ulonglong *)(param_2 + 0x28);
  if (uVar3 < uVar4) {
    do {
      bVar1 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar3);
      if ((0x20 < (ulonglong)bVar1) || ((0x100002600U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
        uVar4 = 0;
        if (bVar1 == 0x6e) {
          *(ulonglong *)(param_2 + 0x28) = uVar3 + 1;
          lVar2 = FUN_14034f756(param_2,"ull",3);
          if (lVar2 == 0) {
            lVar2 = 0;
          }
          else {
            param_1[1] = lVar2;
            lVar2 = 2;
          }
          goto LAB_14029ab0f;
        }
        break;
      }
      uVar3 = uVar3 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar3;
    } while (uVar4 != uVar3);
  }
  lVar2 = FUN_14027c0d6(param_2);
  lVar2 = lVar2 + 1;
  param_1[1] = uVar4;
LAB_14029ab0f:
  *param_1 = lVar2;
  return;
}


