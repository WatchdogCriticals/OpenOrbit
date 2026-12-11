// FUN_140053dd8 @ 140053dd8 size=70

void FUN_140053dd8(longlong param_1)

{
  ulonglong uVar1;
  
  if (*(char *)(param_1 + 0x58) == '\0') {
    if (*(char *)(param_1 + 0x59) == '\x01') {
      uVar1 = FUN_140053ccc(param_1);
      if (uVar1 != 0) {
        if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
          (**(code **)(uVar1 + 0x17))(uVar1 - 1);
        }
      }
    }
    *(undefined1 *)(param_1 + 0x58) = 1;
  }
  return;
}


