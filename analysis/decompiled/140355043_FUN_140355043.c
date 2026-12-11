// FUN_140355043 @ 140355043 size=162

void FUN_140355043(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar6 = uVar1;
  uVar7 = uVar2;
  FUN_14019b27e();
  FUN_1403550e5(uVar1,uVar2,param_3,param_4,uVar6,uVar7);
  plVar3 = (longlong *)param_1[6];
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


