// FUN_14007866a @ 14007866a size=85

undefined8 FUN_14007866a(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  uVar3 = FUN_1400786bf();
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  return uVar3;
}


