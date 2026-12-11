// FUN_14047dd4c @ 14047dd4c size=108

void FUN_14047dd4c(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  ulonglong uVar2;
  
  uVar2 = *(ulonglong *)(param_2 + 0x28);
  if (uVar2 < *(ulonglong *)(param_2 + 0x20)) {
    do {
      uVar2 = uVar2 + 1;
      bVar1 = *(byte *)(*(longlong *)(param_2 + 0x18) + -1 + uVar2);
      if (9 < (byte)(bVar1 - 0x30)) {
        if ((bVar1 | 0x20) == 0x65) {
          FUN_140352e0a();
          return;
        }
        break;
      }
      *(ulonglong *)(param_2 + 0x28) = uVar2;
    } while (uVar2 != *(ulonglong *)(param_2 + 0x20));
  }
  FUN_140352c00();
  return;
}


