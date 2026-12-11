// FUN_1402c4e81 @ 1402c4e81 size=172

void FUN_1402c4e81(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  if (*(char *)(param_1 + 0x11) == '\0') {
    plVar3 = (longlong *)param_1[0xb];
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_1403f2034(param_1[0xb],param_1[0xc]);
    }
    FUN_1402c39a9(param_1[0xd]);
    FUN_1402c5586(param_1[0xe]);
    return;
  }
  if (*(char *)(param_1 + 0x11) != '\x03') {
    return;
  }
  FUN_1402c5586(param_1[10]);
  uVar1 = param_1[6];
  puVar2 = (undefined8 *)param_1[7];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  plVar3 = (longlong *)*param_1;
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_1403f2034(*param_1,param_1[1]);
  }
  FUN_1402c39a9(param_1[2]);
  return;
}


