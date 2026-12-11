// FUN_1402baa7b @ 1402baa7b size=97

longlong FUN_1402baa7b(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  
  piVar1 = (int *)*param_1;
  if (*piVar1 == 2) {
    lVar3 = FUN_1403f9a3c(piVar1 + 2,*(undefined8 *)param_1[1],param_2,param_3);
  }
  else {
    lVar3 = FUN_1402b2594(piVar1,piVar1 + 10,(undefined8 *)param_1[1],param_2,param_3);
  }
  lVar2 = 1;
  if (lVar3 != 2) {
    lVar2 = lVar3;
  }
  return lVar2;
}


