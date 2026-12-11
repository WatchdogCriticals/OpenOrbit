// FUN_1402d3e36 @ 1402d3e36 size=113

void FUN_1402d3e36(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = (**(code **)(param_1[1] + 0x20))
                    ((*(longlong *)(param_1[1] + 0x10) - 1U & 0xfffffffffffffff0) + *param_1 + 0x10,
                     param_3,param_4);
  uVar1 = *param_2;
  puVar2 = (undefined8 *)param_2[1];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  *param_2 = uVar3;
  param_2[1] = param_3;
  return;
}


