// FUN_140119aaf @ 140119aaf size=49

void FUN_140119aaf(uint *param_1)

{
  longlong lVar1;
  
  if (*param_1 < 2) {
    lVar1 = 8;
  }
  else {
    lVar1 = 0x10;
    if (*param_1 == 2) {
      return;
    }
  }
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + lVar1),
                *(undefined8 *)((longlong)param_1 + lVar1 + 8),1,1);
  return;
}


