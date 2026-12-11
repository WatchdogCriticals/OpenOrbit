// FUN_140258ede @ 140258ede size=487

void FUN_140258ede(undefined2 *param_1,char *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  switch(param_3) {
  case 4:
    if (*param_2 == 'I') {
      if (((param_2[1] == 'c') && (param_2[2] == 'o')) && (param_2[3] == 'n')) {
        *param_1 = 0x500;
        return;
      }
    }
    else if (((*param_2 == 'M') && (param_2[1] == 'e')) &&
            ((param_2[2] == 'n' && (param_2[3] == 'u')))) {
      *param_1 = 0;
      return;
    }
    break;
  case 5:
    if (((*param_2 == 'C') && (param_2[1] == 'h')) &&
       ((param_2[2] == 'e' && ((param_2[3] == 'c' && (param_2[4] == 'k')))))) {
      *param_1 = 0x400;
      return;
    }
    break;
  case 7:
    if ((((*param_2 == 'S') && (param_2[1] == 'u')) && (param_2[2] == 'b')) &&
       (((param_2[3] == 'm' && (param_2[4] == 'e')) && ((param_2[5] == 'n' && (param_2[6] == 'u'))))
       )) {
      *param_1 = 0x300;
      return;
    }
    break;
  case 8:
    if ((((((*param_2 == 'M') && (param_2[1] == 'e')) && (param_2[2] == 'n')) &&
         ((param_2[3] == 'u' && (param_2[4] == 'I')))) && (param_2[5] == 't')) &&
       ((param_2[6] == 'e' && (param_2[7] == 'm')))) {
      *param_1 = 0x100;
      return;
    }
    break;
  case 10:
    if ((((*param_2 == 'P') && (param_2[1] == 'r')) && (param_2[2] == 'e')) &&
       ((((param_2[3] == 'd' && (param_2[4] == 'e')) &&
         ((param_2[5] == 'f' && ((param_2[6] == 'i' && (param_2[7] == 'n')))))) &&
        ((param_2[8] == 'e' && (param_2[9] == 'd')))))) {
      *param_1 = 0x200;
      return;
    }
  }
  FUN_140001770(&local_30);
  uVar1 = FUN_140487f00(local_28,local_20,&PTR_s_MenuBadMenuIconTrayBadTrayIconNo_1404ef730,6);
  *(undefined8 *)(param_1 + 4) = uVar1;
  *(undefined1 *)param_1 = 1;
  if (local_30 != -1) {
    FUN_1400011d8(local_30,local_28,1,1);
  }
  return;
}


