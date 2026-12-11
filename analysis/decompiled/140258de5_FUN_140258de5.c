// FUN_140258de5 @ 140258de5 size=40

void FUN_140258de5(undefined1 *param_1,int *param_2,longlong param_3)

{
  char cVar1;
  
  cVar1 = '\x02';
  if (param_3 == 4) {
    if (*param_2 == 0x6d657469) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x02' - (*param_2 == 0x74786574);
    }
  }
  param_1[1] = cVar1;
  *param_1 = 0;
  return;
}


