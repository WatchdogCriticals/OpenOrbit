// FUN_1403005eb @ 1403005eb size=91

void FUN_1403005eb(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if ((*(char *)(param_1 + 3) == '\0') && (param_1[4] != -1)) {
    FUN_1400011d8(param_1[4],param_1[5],1,1);
  }
  uVar1 = param_1[1];
  FUN_140001290(uVar1,param_1[2]);
  FUN_1400011d8(*param_1,uVar1,8,0x18);
  return;
}


