// FUN_14017ce6f @ 14017ce6f size=198

void FUN_14017ce6f(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  cVar1 = *(char *)(param_1 + 0x238);
  if (cVar1 == '\x04') {
    uVar3 = *(undefined8 *)(param_1 + 0x270);
    puVar4 = *(undefined8 **)(param_1 + 0x278);
    if ((code *)*puVar4 != (code *)0x0) {
      (*(code *)*puVar4)(uVar3);
    }
    if (puVar4[1] != 0) {
      FUN_140006e1f(uVar3,puVar4[2]);
    }
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x240),*(undefined8 *)(param_1 + 0x248),1,1);
  }
  else {
    if (cVar1 != '\x03') {
      if (cVar1 != '\0') {
        return;
      }
      goto LAB_14017cf26;
    }
    FUN_1400d15df(*(undefined8 *)(param_1 + 0x248),*(undefined8 *)(param_1 + 0x250));
    plVar2 = *(longlong **)(param_1 + 0x240);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1402e6af9(*(undefined8 *)(param_1 + 0x240));
    }
  }
  *(undefined4 *)(param_1 + 0x239) = 0;
  param_1 = param_1 + 0xb0;
LAB_14017cf26:
  FUN_14007ea27(param_1);
  return;
}


