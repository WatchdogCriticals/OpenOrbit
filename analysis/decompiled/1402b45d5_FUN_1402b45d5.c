// FUN_1402b45d5 @ 1402b45d5 size=245

void FUN_1402b45d5(char *param_1)

{
  char cVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  cVar1 = param_1[0x38];
  if (cVar1 == '\0') {
    uVar3 = *(undefined8 *)(param_1 + 0x20);
    puVar4 = *(undefined8 **)(param_1 + 0x28);
    if ((code *)*puVar4 != (code *)0x0) {
      (*(code *)*puVar4)(uVar3);
    }
    if (puVar4[1] != 0) {
      FUN_140006e1f(uVar3,puVar4[2]);
    }
    plVar2 = *(longlong **)(param_1 + 0x30);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_14032f508(*(undefined8 *)(param_1 + 0x30));
    }
  }
  else {
    if (cVar1 == '\x03') {
      uVar3 = *(undefined8 *)(param_1 + 0x40);
      puVar4 = *(undefined8 **)(param_1 + 0x48);
      if ((code *)*puVar4 != (code *)0x0) {
        (*(code *)*puVar4)(uVar3);
      }
      if (puVar4[1] != 0) {
        FUN_140006e1f(uVar3,puVar4[2]);
      }
    }
    else {
      if (cVar1 != '\x04') {
        return;
      }
      FUN_1402b516b(param_1 + 0x48);
      plVar2 = *(longlong **)(param_1 + 0x40);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_14032f508(*(undefined8 *)(param_1 + 0x40));
      }
    }
    if (param_1[0x3a] != '\0') {
      plVar2 = *(longlong **)(param_1 + 0x30);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_14032f508(*(undefined8 *)(param_1 + 0x30));
      }
    }
    if (param_1[0x39] == '\0') {
      return;
    }
  }
  if ((*param_1 == '\0') && (*(longlong *)(param_1 + 8) != -1)) {
    FUN_1400011d8(*(longlong *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),1,1);
    return;
  }
  return;
}


