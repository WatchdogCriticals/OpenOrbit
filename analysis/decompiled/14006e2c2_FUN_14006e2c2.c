// FUN_14006e2c2 @ 14006e2c2 size=567

void FUN_14006e2c2(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  
  if (*(longlong *)(param_1 + 0xb0) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8),1,1);
  }
  if (*(longlong *)(param_1 + 200) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 200),*(undefined8 *)(param_1 + 0xd0),1,1);
  }
  if (*(int *)(param_1 + 0x38) != -1) {
    FUN_14003022b(param_1 + 0x38);
  }
  if (*(longlong *)(param_1 + 0xe0) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0xe0),*(undefined8 *)(param_1 + 0xe8),1,1);
  }
  uVar1 = *(undefined8 *)(param_1 + 0xa0);
  FUN_140056a81(uVar1,*(undefined8 *)(param_1 + 0xa8));
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x98),uVar1,8,0x20);
  FUN_14006e04a(param_1 + 0x128);
  if (*(longlong *)(param_1 + 0x170) != 0) {
    FUN_14007a030(param_1 + 0x170);
  }
  if (*(longlong *)(param_1 + 0x180) != 0) {
    FUN_14007a030(param_1 + 0x180);
  }
  lVar2 = *(longlong *)(param_1 + 400);
  if (lVar2 != 0) {
    puVar3 = *(undefined8 **)(param_1 + 0x198);
    if ((code *)*puVar3 != (code *)0x0) {
      (*(code *)*puVar3)(lVar2);
    }
    if (puVar3[1] != 0) {
      FUN_140006e1f(lVar2,puVar3[2]);
    }
  }
  FUN_1403abf91(*(undefined8 *)(param_1 + 0x1a0),*(undefined8 *)(param_1 + 0x1a8));
  plVar4 = *(longlong **)(param_1 + 0x1b0);
  if ((plVar4 != (longlong *)0x0) && (*plVar4 = *plVar4 + -1, *plVar4 == 0)) {
    FUN_14042b0df(plVar4,*(undefined8 *)(param_1 + 0x1b8));
  }
  lVar2 = *(longlong *)(param_1 + 0x1c0);
  if (lVar2 != 0) {
    puVar3 = *(undefined8 **)(param_1 + 0x1c8);
    if ((code *)*puVar3 != (code *)0x0) {
      (*(code *)*puVar3)(lVar2);
    }
    if (puVar3[1] != 0) {
      FUN_140006e1f(lVar2,puVar3[2]);
    }
  }
  lVar2 = *(longlong *)(param_1 + 0x1d0);
  if (lVar2 != 0) {
    puVar3 = *(undefined8 **)(param_1 + 0x1d8);
    if ((code *)*puVar3 != (code *)0x0) {
      (*(code *)*puVar3)(lVar2);
    }
    if (puVar3[1] != 0) {
      FUN_140006e1f(lVar2,puVar3[2]);
    }
  }
  lVar2 = *(longlong *)(param_1 + 0x1e0);
  if (lVar2 != 0) {
    puVar3 = *(undefined8 **)(param_1 + 0x1e8);
    if ((code *)*puVar3 != (code *)0x0) {
      (*(code *)*puVar3)(lVar2);
    }
    if (puVar3[1] != 0) {
      FUN_140006e1f(lVar2,puVar3[2]);
    }
  }
  FUN_140074b78(param_1);
  lVar2 = *(longlong *)(param_1 + 0x1f0);
  if (lVar2 != 0) {
    puVar3 = *(undefined8 **)(param_1 + 0x1f8);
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


