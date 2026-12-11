// FUN_1400ea315 @ 1400ea315 size=78

void FUN_1400ea315(undefined1 *param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  
  lVar3 = param_2;
  lVar1 = FUN_14035068d(param_2);
  if (lVar1 == 0) {
    cVar2 = -1;
  }
  else {
    *(longlong *)(param_2 + 0x48) = lVar3;
    cVar2 = '\x02';
    if (*(longlong *)(lVar1 + 0x10) == 1) {
      if (**(char **)(lVar1 + 8) == 'x') {
        cVar2 = '\0';
      }
      else {
        cVar2 = '\x02' - (**(char **)(lVar1 + 8) == 'y');
      }
    }
  }
  param_1[1] = cVar2;
  *param_1 = 0;
  return;
}


