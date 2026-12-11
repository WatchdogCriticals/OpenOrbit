// FUN_1401163a3 @ 1401163a3 size=186

void FUN_1401163a3(undefined2 *param_1,char *param_2,longlong param_3)

{
  undefined8 uVar1;
  longlong local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (param_3 == 5) {
    if (((*param_2 == 'w') && (param_2[1] == 'i')) &&
       ((param_2[2] == 'd' && ((param_2[3] == 't' && (param_2[4] == 'h')))))) {
      *param_1 = 0;
      return;
    }
  }
  else if (((((param_3 == 6) && (*param_2 == 'h')) && (param_2[1] == 'e')) &&
           ((param_2[2] == 'i' && (param_2[3] == 'g')))) &&
          ((param_2[4] == 'h' && (param_2[5] == 't')))) {
    *param_1 = 0x100;
    return;
  }
  FUN_140001770(&local_30);
  uVar1 = FUN_140487f50(local_28,local_20,&PTR_s_width_1404ed530,2);
  *(undefined8 *)(param_1 + 4) = uVar1;
  *(undefined1 *)param_1 = 1;
  if (local_30 != -1) {
    FUN_1400011d8(local_30,local_28,1,1);
  }
  return;
}


