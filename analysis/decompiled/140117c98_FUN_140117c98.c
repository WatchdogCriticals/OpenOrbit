// FUN_140117c98 @ 140117c98 size=150

void FUN_140117c98(longlong *param_1,longlong *param_2)

{
  char *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong local_b8 [9];
  longlong local_70;
  char *local_68;
  longlong local_60 [9];
  
  pcVar1 = (char *)*param_2;
  if (pcVar1 == (char *)param_2[1]) {
    *param_1 = -2;
  }
  else {
    *param_2 = (longlong)(pcVar1 + 0x20);
    if (*pcVar1 == '\0') {
      local_70 = -1;
      local_68 = pcVar1;
    }
    else {
      FUN_1401143ef(&local_70);
      if (local_70 == -1) {
        param_1[1] = (longlong)local_68;
        *param_1 = -3;
        return;
      }
      plVar3 = local_60;
      plVar4 = local_b8;
      for (lVar2 = 9; lVar2 != 0; lVar2 = lVar2 + -1) {
        *plVar4 = *plVar3;
        plVar3 = plVar3 + 1;
        plVar4 = plVar4 + 1;
      }
    }
    *param_1 = local_70;
    param_1[1] = (longlong)local_68;
    plVar3 = local_b8;
    plVar4 = param_1 + 2;
    for (lVar2 = 9; lVar2 != 0; lVar2 = lVar2 + -1) {
      *plVar4 = *plVar3;
      plVar3 = plVar3 + 1;
      plVar4 = plVar4 + 1;
    }
  }
  return;
}


