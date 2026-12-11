// FUN_1403c39bb @ 1403c39bb size=94

void FUN_1403c39bb(int *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (*param_1 == 0) {
    lVar1 = *(longlong *)(param_1 + 2);
    if (lVar1 != -1) {
      uVar2 = *(undefined8 *)(param_1 + 4);
      FUN_1400c6ae2(uVar2,*(undefined8 *)(param_1 + 6));
      FUN_1400011d8(lVar1,uVar2,8,0x20);
      return;
    }
  }
  else if (*param_1 == 1) {
    FUN_1403c3a19(param_1 + 2);
    return;
  }
  return;
}


