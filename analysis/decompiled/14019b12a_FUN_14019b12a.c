// FUN_14019b12a @ 14019b12a size=102

void FUN_14019b12a(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (lVar2 == -2) {
    return;
  }
  if (lVar2 == -1) {
    lVar2 = param_1[1];
    lVar1 = 0x10;
  }
  else {
    FUN_1400011d8(lVar2,param_1[1],1,1);
    lVar2 = param_1[3];
    lVar1 = 0x20;
    if (lVar2 == -1) {
      return;
    }
  }
  FUN_1400011d8(lVar2,*(undefined8 *)((longlong)param_1 + lVar1),1,1);
  return;
}


