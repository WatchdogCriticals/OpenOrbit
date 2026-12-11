// FUN_140335448 @ 140335448 size=192

void FUN_140335448(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  FUN_140332eea(param_1 + 0x10);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x1b0),*(undefined8 *)(param_1 + 0x1b8),1,1);
  lVar1 = *(longlong *)(param_1 + 0x2c0);
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x2c8);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x2d8);
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x2e0);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  if (*(longlong *)(param_1 + 0x1d0) == -1) {
    return;
  }
  FUN_140334310(param_1 + 0x1d0);
  return;
}


