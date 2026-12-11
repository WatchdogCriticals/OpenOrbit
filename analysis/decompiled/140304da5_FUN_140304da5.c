// FUN_140304da5 @ 140304da5 size=120

void FUN_140304da5(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (lVar2 == -1) {
    lVar2 = param_1[2];
    lVar1 = 0x18;
    if (lVar2 == -1) {
      return;
    }
  }
  else {
    lVar1 = param_1[1];
    FUN_140001290(lVar1,param_1[2]);
    FUN_1400011d8(lVar2,lVar1,8,0x18);
    lVar2 = param_1[3];
    lVar1 = 0x20;
  }
  FUN_1400011d8(lVar2,*(undefined8 *)((longlong)param_1 + lVar1),1,1);
  return;
}


