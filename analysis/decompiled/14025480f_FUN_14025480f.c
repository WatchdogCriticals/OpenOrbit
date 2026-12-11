// FUN_14025480f @ 14025480f size=111

void FUN_14025480f(undefined1 *param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined1 local_9;
  
  cVar1 = *param_2;
  if (cVar1 == '\x10') {
LAB_140254829:
    param_1[1] = 2;
  }
  else {
    if (cVar1 == '\x11') {
      param_2 = *(char **)(param_2 + 8);
      if (*param_2 != '\0') {
LAB_140254871:
        uVar3 = FUN_1404738f1(param_2,&local_9,&DAT_140566e98);
        *(undefined8 *)(param_1 + 8) = uVar3;
        uVar2 = 1;
        goto LAB_140254849;
      }
      cVar1 = param_2[1];
    }
    else {
      if (cVar1 == '\x12') goto LAB_140254829;
      if (cVar1 != '\0') goto LAB_140254871;
      cVar1 = param_2[1];
    }
    param_1[1] = cVar1;
  }
  uVar2 = 0;
LAB_140254849:
  *param_1 = uVar2;
  return;
}


