// FUN_1402585c7 @ 1402585c7 size=592

void FUN_1402585c7(undefined1 *param_1,longlong *param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  switch(param_3) {
  case 3:
    if (*(char *)((longlong)param_2 + 2) != 't' || (short)*param_2 != 0x7543)
    goto switchD_1402585eb_caseD_6;
    param_1[1] = 2;
    break;
  case 4:
    if ((int)*param_2 == 0x79706f43) {
      param_1[1] = 1;
    }
    else if ((int)*param_2 == 0x6f646e55) {
      param_1[1] = 5;
    }
    else if ((int)*param_2 == 0x6f646552) {
      param_1[1] = 6;
    }
    else if ((int)*param_2 == 0x65646948) {
      param_1[1] = 10;
    }
    else {
      if ((int)*param_2 != 0x74697551) goto switchD_1402585eb_caseD_6;
      param_1[1] = 0xe;
    }
    break;
  case 5:
    if (*(char *)((longlong)param_2 + 4) == 'e' && (int)*param_2 == 0x74736150) {
      param_1[1] = 3;
    }
    else {
      if (*(char *)((longlong)param_2 + 4) != 't' || (int)*param_2 != 0x756f6241)
      goto switchD_1402585eb_caseD_6;
      param_1[1] = 0xf;
    }
    break;
  default:
switchD_1402585eb_caseD_6:
    uVar2 = FUN_140487f00(param_2,param_3,&PTR_s_Separator_1404ef858,0x12);
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar1 = 1;
    goto LAB_14025880f;
  case 7:
    if (*(int *)((longlong)param_2 + 3) != 0x6c6c4177 || (int)*param_2 != 0x776f6853)
    goto switchD_1402585eb_caseD_6;
    param_1[1] = 0xc;
    break;
  case 8:
    if (*param_2 == 0x657a696d696e694d) {
      param_1[1] = 7;
    }
    else if (*param_2 == 0x657a696d6978614d) {
      param_1[1] = 8;
    }
    else {
      if (*param_2 != 0x7365636976726553) goto switchD_1402585eb_caseD_6;
      param_1[1] = 0x10;
    }
    break;
  case 9:
    if ((char)param_2[1] == 'r' && *param_2 == 0x6f74617261706553) {
      param_1[1] = 0;
    }
    else {
      if ((char)param_2[1] != 'l' || *param_2 != 0x6c417463656c6553) goto switchD_1402585eb_caseD_6;
      param_1[1] = 4;
    }
    break;
  case 10:
    if ((short)param_2[1] == 0x6e65 && *param_2 == 0x657263736c6c7546) {
      param_1[1] = 9;
    }
    else {
      if ((short)param_2[1] != 0x7372 || *param_2 != 0x6568744f65646948)
      goto switchD_1402585eb_caseD_6;
      param_1[1] = 0xb;
    }
    break;
  case 0xb:
    if (*(longlong *)((longlong)param_2 + 3) != 0x776f646e69576573 || *param_2 != 0x6e695765736f6c43
       ) goto switchD_1402585eb_caseD_6;
    param_1[1] = 0xd;
    break;
  case 0xf:
    if (*(longlong *)((longlong)param_2 + 7) != 0x746e6f72466f546c || *param_2 != 0x6c6c41676e697242
       ) goto switchD_1402585eb_caseD_6;
    param_1[1] = 0x11;
  }
  uVar1 = 0;
LAB_14025880f:
  *param_1 = uVar1;
  return;
}


