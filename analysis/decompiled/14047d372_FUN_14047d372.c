// FUN_14047d372 @ 14047d372 size=56

void FUN_14047d372(undefined1 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  uVar1 = FUN_14034e699(*param_2,uVar2,param_2[2]);
  uVar2 = FUN_14047d22a(param_3,uVar1,uVar2);
  *(undefined8 *)(param_1 + 8) = uVar2;
  *param_1 = 1;
  return;
}


