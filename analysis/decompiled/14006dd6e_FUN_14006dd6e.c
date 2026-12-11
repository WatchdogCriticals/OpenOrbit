// FUN_14006dd6e @ 14006dd6e size=401

void FUN_14006dd6e(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x1e8),*(undefined8 *)(param_1 + 0x1f0),1,1);
  FUN_14006deff(param_1);
  FUN_14006e04a(param_1 + 0x218);
  FUN_1403abf91(*(undefined8 *)(param_1 + 0x248),*(undefined8 *)(param_1 + 0x250));
  lVar1 = *(longlong *)(param_1 + 600);
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x260);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x268);
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x270);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  if (*(longlong *)(param_1 + 0x278) != 0) {
    FUN_14007a030(param_1 + 0x278);
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x200),*(undefined8 *)(param_1 + 0x208),1,1);
  FUN_1403abf91(*(undefined8 *)(param_1 + 0x288),*(undefined8 *)(param_1 + 0x290));
  lVar1 = *(longlong *)(param_1 + 0x298);
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x2a0);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  plVar3 = *(longlong **)(param_1 + 0x2a8);
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_1403f2034(plVar3,*(undefined8 *)(param_1 + 0x2b0));
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x2b8);
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x2c0);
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


