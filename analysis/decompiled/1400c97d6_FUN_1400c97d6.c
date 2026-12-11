// FUN_1400c97d6 @ 1400c97d6 size=183

void FUN_1400c97d6(longlong *param_1,longlong param_2)

{
  byte bVar1;
  ulonglong uVar2;
  longlong local_28;
  longlong lStack_20;
  longlong local_18;
  
  uVar2 = *(ulonglong *)(param_2 + 0x28);
  if (uVar2 < *(ulonglong *)(param_2 + 0x20)) {
    do {
      bVar1 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar2);
      if ((0x20 < (ulonglong)bVar1) || ((0x100002600U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 == 0x6e) {
          *(ulonglong *)(param_2 + 0x28) = uVar2 + 1;
          lStack_20 = FUN_14034f756(param_2,"ull",3);
          if (lStack_20 == 0) {
            *param_1 = -1;
            return;
          }
          goto LAB_1400c9842;
        }
        break;
      }
      uVar2 = uVar2 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar2;
    } while (*(ulonglong *)(param_2 + 0x20) != uVar2);
  }
  FUN_1403e818c(&local_28);
  if (local_28 == -1) {
LAB_1400c9842:
    param_1[1] = lStack_20;
    *param_1 = -2;
  }
  else {
    param_1[2] = local_18;
    *param_1 = local_28;
    param_1[1] = lStack_20;
  }
  return;
}


