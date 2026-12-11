// FUN_1400bee9b @ 1400bee9b size=99

void FUN_1400bee9b(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  plVar1 = *(longlong **)(param_1 + 0x98);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1400bef83();
  }
  FUN_14007ea27(param_1);
  lVar2 = *(longlong *)(param_1 + 0xa0);
  if (lVar2 != 0) {
    puVar3 = *(undefined8 **)(param_1 + 0xa8);
    if ((code *)*puVar3 != (code *)0x0) {
      (*(code *)*puVar3)(lVar2);
    }
    if (puVar3[1] != 0) {
      FUN_140006e1f(lVar2,puVar3[2]);
      return;
    }
  }
  return;
}


