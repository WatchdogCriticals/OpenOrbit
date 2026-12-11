// FUN_14007aa78 @ 14007aa78 size=58

void FUN_14007aa78(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] == 0) {
    return;
  }
  FUN_140006e1f(uVar1,puVar2[2]);
  return;
}


