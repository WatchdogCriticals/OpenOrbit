// FUN_14027bc63 @ 14027bc63 size=97

void FUN_14027bc63(undefined8 param_1,undefined8 param_2,char *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong local_50 [7];
  
  uVar1 = *(undefined8 *)(param_3 + 0x48);
  uVar2 = *(undefined8 *)(param_3 + 0x50);
  if (((*param_3 == '\0') && (param_3[1] == '\0')) && ((param_3[2] & 1U) == 0)) {
    FUN_1400856ee(local_50,param_2,0);
    if (local_50[0] != -1) {
      FUN_1400827b6(local_50);
    }
  }
  FUN_1400011d8(uVar1,uVar2,1,1);
  return;
}


