// FUN_1403505fa @ 1403505fa size=147

void FUN_1403505fa(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 auStack_41 [41];
  
  param_1 = (longlong *)*param_1;
  uVar1 = *param_2;
  lVar2 = param_2[1];
  if (*param_1 == 0) {
    lVar3 = FUN_14004893c(param_1[1],auStack_41 + 1);
  }
  else {
    if ((int)*param_1 != 1) {
      puVar4 = auStack_41 + 1;
      lVar5 = FUN_140437cc1(param_1[1],puVar4);
      lVar5 = lVar5 - (longlong)puVar4;
      goto LAB_140350681;
    }
    lVar5 = param_1[1];
    lVar3 = -lVar5;
    if (-lVar5 < 0) {
      lVar3 = lVar5;
    }
    lVar3 = FUN_14004893c(lVar3,auStack_41 + 1);
    if (lVar5 < 0) {
      auStack_41[lVar3] = 0x2d;
      lVar3 = lVar3 + -1;
    }
  }
  lVar5 = 0x14 - lVar3;
  puVar4 = auStack_41 + lVar3 + 1;
LAB_140350681:
  (**(code **)(lVar2 + 0x18))(uVar1,puVar4,lVar5);
  return;
}


