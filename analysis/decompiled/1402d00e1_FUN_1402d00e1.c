// FUN_1402d00e1 @ 1402d00e1 size=227

void FUN_1402d00e1(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (*(longlong *)(param_1 + 0x148) != 0) {
    return;
  }
  if (-0x7ffffffffffffffd < *(longlong *)(param_1 + 0x1b0)) {
    return;
  }
  if (*(char *)(param_1 + 0xb1) != '\0') {
    return;
  }
  if (*(longlong *)(param_1 + 0x98) == 0) {
    lVar1 = FUN_1402d01c4(param_1);
    if (lVar1 == 0) {
      if (param_2 == 0) {
        if (*(char *)(param_1 + 0x20d) == '\0') {
          FUN_140033b28(param_1 + 0xb8);
          return;
        }
        FUN_140033aa6(param_1 + 0x148);
        *(undefined8 *)(param_1 + 0x148) = 4;
        *(undefined1 *)(param_1 + 0x20d) = 2;
        return;
      }
    }
    else {
      if (lVar1 == 2) {
        return;
      }
      FUN_140033b28(param_1 + 0xb8);
      uVar2 = FUN_140033133(6);
      FUN_140030143(uVar2,param_2);
      if (*(longlong *)(param_1 + 0x1e8) != 0) {
        FUN_140033346();
      }
      *(undefined8 *)(param_1 + 0x1e8) = uVar2;
    }
  }
  *(undefined1 *)(param_1 + 0x20b) = 1;
  return;
}


