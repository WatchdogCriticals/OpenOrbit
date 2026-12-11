// FUN_1400a3770 @ 1400a3770 size=175

void FUN_1400a3770(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_150 [248];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  local_58 = param_2;
  local_50 = param_3;
  FUN_140469a10(local_150,param_4,0xf8);
  local_48 = param_5;
  local_40 = param_6;
  (*(code *)puVar2[5])(uVar1,param_2,param_3,local_150,param_5,param_6);
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  return;
}


