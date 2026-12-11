// FUN_14047312b @ 14047312b size=108

void FUN_14047312b(undefined8 param_1,longlong param_2)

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
          FUN_1400a78dc();
          return;
        }
        break;
      }
      *(ulonglong *)(param_2 + 0x28) = uVar2;
    } while (uVar2 != *(ulonglong *)(param_2 + 0x20));
  }
  FUN_1400a76a7();
  return;
}


