// FUN_140075282 @ 140075282 size=85

undefined8 FUN_140075282(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  uVar3 = FUN_1400752d7();
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  return uVar3;
}


