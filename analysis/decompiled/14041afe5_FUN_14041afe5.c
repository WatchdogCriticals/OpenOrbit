// FUN_14041afe5 @ 14041afe5 size=69

void FUN_14041afe5(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  uVar1 = param_1[2];
  puVar2 = (undefined8 *)param_1[3];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  FUN_14041a10a(*param_1,param_1[1]);
  return;
}


