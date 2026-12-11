// FUN_140056801 @ 140056801 size=209

undefined4 FUN_140056801(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar1 = param_1[1];
  uVar2 = param_1[4];
  uVar3 = TaskDialogIndirect();
  FUN_1400011d8(*param_1,uVar1,2,2);
  FUN_1400011d8(param_1[3],uVar2,2,2);
  return uVar3;
}


