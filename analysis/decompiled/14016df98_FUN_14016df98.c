// FUN_14016df98 @ 14016df98 size=359

void FUN_14016df98(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x1e8),*(undefined8 *)(param_1 + 0x1f0),1,1);
  FUN_14006deff(param_1);
  FUN_1403abf91(*(undefined8 *)(param_1 + 0x200),*(undefined8 *)(param_1 + 0x208));
  lVar1 = *(longlong *)(param_1 + 0x210);
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x218);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x220);
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x228);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  FUN_1403abf91(*(undefined8 *)(param_1 + 0x230),*(undefined8 *)(param_1 + 0x238));
  lVar1 = *(longlong *)(param_1 + 0x240);
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x248);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  plVar3 = *(longlong **)(param_1 + 0x250);
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_1403f2034(plVar3,*(undefined8 *)(param_1 + 600));
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x260);
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x268);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  FUN_1400849c3(param_1 + 0x270);
  FUN_1401700f5(*(undefined8 *)(param_1 + 0x488),*(undefined8 *)(param_1 + 0x490));
  return;
}


