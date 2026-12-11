// FUN_1400ea76e @ 1400ea76e size=214

void FUN_1400ea76e(undefined1 *param_1,longlong *param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  switch(param_3) {
  case 4:
    if ((int)*param_2 == 0x756e654d) {
      param_1[1] = 0;
    }
    else {
      if ((int)*param_2 != 0x6e6f6349) goto switchD_1400ea792_caseD_6;
      param_1[1] = 5;
    }
    break;
  case 5:
    if (*(char *)((longlong)param_2 + 4) != 'k' || (int)*param_2 != 0x63656843)
    goto switchD_1400ea792_caseD_6;
    param_1[1] = 4;
    break;
  default:
switchD_1400ea792_caseD_6:
    uVar2 = FUN_140487f00(param_2,param_3,&PTR_s_MenuBadMenuIconTrayBadTrayIconNo_1404ef730,6);
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar1 = 1;
    goto LAB_1400ea819;
  case 7:
    if (*(int *)((longlong)param_2 + 3) != 0x756e656d || (int)*param_2 != 0x6d627553)
    goto switchD_1400ea792_caseD_6;
    param_1[1] = 3;
    break;
  case 8:
    if (*param_2 != 0x6d657449756e654d) goto switchD_1400ea792_caseD_6;
    param_1[1] = 1;
    break;
  case 10:
    if ((short)param_2[1] != 0x6465 || *param_2 != 0x6e69666564657250)
    goto switchD_1400ea792_caseD_6;
    param_1[1] = 2;
  }
  uVar1 = 0;
LAB_1400ea819:
  *param_1 = uVar1;
  return;
}


