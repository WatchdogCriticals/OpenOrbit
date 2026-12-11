// FUN_1403d18b9 @ 1403d18b9 size=92

void FUN_1403d18b9(longlong *param_1,char *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong local_68 [11];
  
  if (*param_2 == '\0') {
    *param_1 = -1;
    FUN_1403d16d4(param_2);
    return;
  }
  FUN_1403d1915(local_68);
  if (local_68[0] == -1) {
    param_1[1] = local_68[1];
    *param_1 = -2;
  }
  else {
    plVar2 = local_68;
    for (lVar1 = 0xb; lVar1 != 0; lVar1 = lVar1 + -1) {
      *param_1 = *plVar2;
      plVar2 = plVar2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


