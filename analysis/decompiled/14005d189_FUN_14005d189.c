// FUN_14005d189 @ 14005d189 size=99

undefined8 FUN_14005d189(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  *(undefined1 *)*param_1 = 0;
  plVar1 = (longlong *)param_1[1];
  plVar2 = (longlong *)*plVar1;
  if ((*plVar2 != 0) && (lVar3 = plVar2[1], lVar3 != 0)) {
    puVar4 = (undefined8 *)plVar2[2];
    if ((code *)*puVar4 != (code *)0x0) {
      (*(code *)*puVar4)(lVar3);
    }
    if (puVar4[1] != 0) {
      FUN_140006e1f(lVar3,puVar4[2]);
    }
  }
  puVar4 = (undefined8 *)*plVar1;
  *puVar4 = 1;
  puVar4[1] = 0;
  return CONCAT71((int7)((ulonglong)puVar4 >> 8),1);
}


