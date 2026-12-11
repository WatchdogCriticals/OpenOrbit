// FUN_1400b52b6 @ 1400b52b6 size=119

void FUN_1400b52b6(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  lVar3 = *param_1;
  if (lVar3 == -1) {
    lVar3 = 8;
  }
  else {
    lVar1 = param_1[1];
    FUN_1400c6ae2(lVar1,param_1[2]);
    FUN_1400011d8(lVar3,lVar1,8,0x20);
    lVar3 = 0x18;
  }
  uVar2 = *(undefined8 *)((longlong)param_1 + lVar3 + 8);
  FUN_1400c6ae2(uVar2,*(undefined8 *)((longlong)param_1 + lVar3 + 0x10));
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + lVar3),uVar2,8,0x20);
  return;
}


