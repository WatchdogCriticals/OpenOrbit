// FUN_14027b83f @ 14027b83f size=83

undefined8 FUN_14027b83f(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  
  puVar1 = *(undefined8 **)*param_1;
  *(undefined8 *)*param_1 = 0;
  lVar2 = puVar1[1];
  lVar3 = puVar1[2];
  *puVar1 = 0;
  puVar1 = (undefined8 *)param_1[1];
  plVar4 = (longlong *)*puVar1;
  if (*plVar4 != 0) {
    FUN_1403abf91(plVar4[1],plVar4[2]);
    plVar4 = (longlong *)*puVar1;
  }
  *plVar4 = 1;
  plVar4[1] = lVar2;
  plVar4[2] = lVar3;
  return CONCAT71((int7)((ulonglong)plVar4 >> 8),1);
}


