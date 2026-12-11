// FUN_1401e84db @ 1401e84db size=103

void FUN_1401e84db(longlong *param_1,longlong *param_2)

{
  int *piVar1;
  longlong lVar2;
  
  if (*param_2 != -1) {
    piVar1 = (int *)param_2[1];
    if ((5 < (ulonglong)param_2[2]) && ((short)piVar1[1] == 0x2f65 && *piVar1 == 0x67616d69)) {
      param_1[2] = param_2[2];
      lVar2 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = lVar2;
      return;
    }
    FUN_1400011d8(*param_2,piVar1,1,1);
  }
  *param_1 = -1;
  return;
}


