// FUN_1401dc928 @ 1401dc928 size=159

void FUN_1401dc928(longlong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  FUN_14019b27e();
  FUN_1401dc9c7(uVar2,uVar1);
  plVar3 = *(longlong **)(param_1 + 0x20);
  if ((plVar3[3] != 0) && (lVar4 = plVar3[4], lVar4 != 0)) {
    puVar5 = (undefined8 *)plVar3[5];
    if ((code *)*puVar5 != (code *)0x0) {
      (*(code *)*puVar5)(lVar4);
    }
    if (puVar5[1] != 0) {
      FUN_140006e1f(lVar4,puVar5[2]);
    }
  }
  plVar3[3] = 1;
  plVar3[4] = 0;
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_140375e70(plVar3);
    return;
  }
  return;
}


