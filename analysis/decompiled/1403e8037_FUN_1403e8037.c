// FUN_1403e8037 @ 1403e8037 size=229

void FUN_1403e8037(undefined1 *param_1,longlong param_2)

{
  byte bVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 local_29;
  undefined8 local_28;
  
  uVar3 = *(ulonglong *)(param_2 + 0x28);
  if (uVar3 < *(ulonglong *)(param_2 + 0x20)) {
    do {
      bVar1 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar3);
      if ((0x20 < (ulonglong)bVar1) || ((0x100002600U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 == 0x66) {
          *(ulonglong *)(param_2 + 0x28) = uVar3 + 1;
          lVar4 = FUN_14034f756(param_2,"alse",4);
          if (lVar4 != 0) goto LAB_1403e80e3;
          uVar2 = 0;
        }
        else {
          if (bVar1 != 0x74) {
            uVar5 = FUN_14047d56b(param_2,&local_29,&DAT_140566e98);
            lVar4 = FUN_14047d1ba(uVar5,param_2);
            goto LAB_1403e80e3;
          }
          *(ulonglong *)(param_2 + 0x28) = uVar3 + 1;
          lVar4 = FUN_14034f756(param_2,"rue",3);
          if (lVar4 != 0) goto LAB_1403e80e3;
          uVar2 = 1;
        }
        param_1[1] = uVar2;
        uVar2 = 0;
        goto LAB_1403e80f2;
      }
      uVar3 = uVar3 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar3;
    } while (*(ulonglong *)(param_2 + 0x20) != uVar3);
  }
  local_28 = 5;
  lVar4 = FUN_14047d2d1(param_2);
LAB_1403e80e3:
  *(longlong *)(param_1 + 8) = lVar4;
  uVar2 = 1;
LAB_1403e80f2:
  *param_1 = uVar2;
  return;
}


