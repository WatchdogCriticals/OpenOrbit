// FUN_140304883 @ 140304883 size=106

void FUN_140304883(longlong *param_1)

{
  longlong lVar1;
  
  if (*param_1 == -1) {
    lVar1 = 8;
  }
  else {
    FUN_1400011d8(*param_1,param_1[1],1,1);
    FUN_1400011d8(param_1[3],param_1[4],1,1);
    lVar1 = 0x30;
  }
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + lVar1),
                *(undefined8 *)((longlong)param_1 + lVar1 + 8),1,1);
  return;
}


