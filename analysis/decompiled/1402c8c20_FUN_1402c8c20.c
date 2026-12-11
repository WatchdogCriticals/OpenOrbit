// FUN_1402c8c20 @ 1402c8c20 size=56

void FUN_1402c8c20(undefined8 *param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = *param_1;
  cVar1 = *(char *)(param_1 + 1);
  *(undefined1 *)(param_1 + 1) = 2;
  if (cVar1 == '\x02') {
    return;
  }
  uVar3 = FUN_140033133(2);
  FUN_1400331f4(uVar2,uVar3);
  FUN_1400337d5(uVar2);
  return;
}


