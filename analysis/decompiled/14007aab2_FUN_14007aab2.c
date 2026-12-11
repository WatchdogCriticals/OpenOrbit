// FUN_14007aab2 @ 14007aab2 size=64

undefined4 FUN_14007aab2(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  uVar3 = (*(code *)puVar2[5])(uVar1);
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  return uVar3;
}


