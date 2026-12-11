// FUN_1403ef36e @ 1403ef36e size=163

void FUN_1403ef36e(longlong param_1)

{
  byte bVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined1 local_21;
  undefined8 local_20;
  
  uVar2 = *(ulonglong *)(param_1 + 0x28);
  if (uVar2 < *(ulonglong *)(param_1 + 0x20)) {
    do {
      bVar1 = *(byte *)(*(longlong *)(param_1 + 0x18) + uVar2);
      if ((0x20 < (ulonglong)bVar1) || ((0x100002600U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 == 0x6e) {
          *(ulonglong *)(param_1 + 0x28) = uVar2 + 1;
          FUN_14034f756(param_1,"ull",3);
          return;
        }
        uVar3 = FUN_14047d56b(param_1,&local_21,&DAT_140566ee8);
        FUN_14047d1ba(uVar3,param_1);
        return;
      }
      uVar2 = uVar2 + 1;
      *(ulonglong *)(param_1 + 0x28) = uVar2;
    } while (*(ulonglong *)(param_1 + 0x20) != uVar2);
  }
  local_20 = 5;
  FUN_14047d2d1(param_1);
  return;
}


