// FUN_1400c95d8 @ 1400c95d8 size=195

void FUN_1400c95d8(undefined8 *param_1,longlong param_2)

{
  byte bVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  int local_20 [2];
  undefined8 local_18;
  
  uVar2 = *(ulonglong *)(param_2 + 0x28);
  if (uVar2 < *(ulonglong *)(param_2 + 0x20)) {
    do {
      bVar1 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar2);
      if ((0x20 < (ulonglong)bVar1) || ((0x100002600U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 == 0x6e) {
          *(ulonglong *)(param_2 + 0x28) = uVar2 + 1;
          lVar4 = FUN_14034f756(param_2,"ull",3);
          if (lVar4 == 0) {
            *param_1 = 0;
            return;
          }
          param_1[1] = lVar4;
          *param_1 = 2;
          return;
        }
        break;
      }
      uVar2 = uVar2 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar2;
    } while (*(ulonglong *)(param_2 + 0x20) != uVar2);
  }
  FUN_1400c969b(local_20);
  if (local_20[0] == 1) {
    param_1[1] = local_18;
    uVar3 = 2;
  }
  else {
    param_1[1] = local_18;
    uVar3 = 1;
  }
  *param_1 = uVar3;
  return;
}


