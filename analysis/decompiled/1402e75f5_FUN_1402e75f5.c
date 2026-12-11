// FUN_1402e75f5 @ 1402e75f5 size=114

void FUN_1402e75f5(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  if ((char)param_2[8] == '\0') {
    plVar1 = (longlong *)FUN_1402afc6a();
    if (*plVar1 != -1) {
      FUN_1400011d8(*plVar1,plVar1[1],1,1);
    }
    plVar3 = plVar1;
    for (lVar2 = 0xb; lVar2 != 0; lVar2 = lVar2 + -1) {
      *plVar3 = *param_2;
      param_2 = param_2 + 1;
      plVar3 = plVar3 + 1;
    }
    param_1[1] = (longlong)plVar1;
    *param_1 = -1;
  }
  else {
    for (lVar2 = 0xb; lVar2 != 0; lVar2 = lVar2 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


