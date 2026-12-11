// FUN_14027abd7 @ 14027abd7 size=145

void FUN_14027abd7(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  *(undefined1 *)(param_1 + 0xa4) = 0;
  lVar1 = *(longlong *)(param_1 + 0x60);
  puVar2 = *(undefined8 **)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x60) = 0;
  if (lVar1 != 0) {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  *(undefined4 *)(param_1 + 8) = 1000000000;
  lVar1 = *(longlong *)(param_1 + 0x20);
  puVar2 = *(undefined8 **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (lVar1 != 0) {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
      return;
    }
  }
  return;
}


