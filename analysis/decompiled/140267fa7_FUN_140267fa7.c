// FUN_140267fa7 @ 140267fa7 size=95

void FUN_140267fa7(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  FUN_1403abf91(*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8));
  lVar1 = *(longlong *)(param_1 + 0xc0);
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 200);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  FUN_14026a9e1(param_1);
  return;
}


