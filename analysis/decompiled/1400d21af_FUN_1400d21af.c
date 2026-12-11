// FUN_1400d21af @ 1400d21af size=172

void FUN_1400d21af(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  if (*(char *)(param_1 + 300) == '\x03') {
    FUN_1400d15df(*(undefined8 *)(param_1 + 0x138),*(undefined8 *)(param_1 + 0x140));
    plVar3 = *(longlong **)(param_1 + 0x130);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_1402e6af9(*(undefined8 *)(param_1 + 0x130));
    }
  }
  else {
    if (*(char *)(param_1 + 300) != '\x04') {
      return;
    }
    uVar1 = *(undefined8 *)(param_1 + 0x160);
    puVar2 = *(undefined8 **)(param_1 + 0x168);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(uVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(uVar1,puVar2[2]);
    }
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),1,1);
  }
  *(undefined4 *)(param_1 + 0x128) = 0;
  return;
}


