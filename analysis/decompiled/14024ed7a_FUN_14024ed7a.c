// FUN_14024ed7a @ 14024ed7a size=148

void FUN_14024ed7a(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (param_1[6] != -1) {
    FUN_1400011d8(param_1[6],param_1[7],1,1);
  }
  FUN_1400011d8(*param_1,param_1[1],1,1);
  uVar1 = param_1[4];
  FUN_14025000a(uVar1,param_1[5]);
  FUN_1400011d8(param_1[3],uVar1,8,0x38);
  if ((ulonglong)param_1[9] < 0xfffffffffffffffe) {
    FUN_1400011d8(param_1[9],param_1[10],1,1);
    return;
  }
  return;
}


