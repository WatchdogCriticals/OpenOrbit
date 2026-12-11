// FUN_1401156cb @ 1401156cb size=219

void FUN_1401156cb(undefined1 *param_1,longlong *param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  switch(param_3) {
  case 5:
    if (*(char *)((longlong)param_2 + 4) == 'e' && (int)*param_2 == 0x74617473) {
      param_1[1] = 1;
    }
    else {
      if (*(char *)((longlong)param_2 + 4) != 'r' || (int)*param_2 != 0x6f6c6f63)
      goto switchD_1401156ef_caseD_8;
      param_1[1] = 3;
    }
    break;
  case 6:
    if (*(short *)((longlong)param_2 + 4) != 0x7375 || (int)*param_2 != 0x69646172)
    goto switchD_1401156ef_caseD_8;
    param_1[1] = 2;
    break;
  case 7:
    if (*(int *)((longlong)param_2 + 3) != 0x73746365 || (int)*param_2 != 0x65666665)
    goto switchD_1401156ef_caseD_8;
    param_1[1] = 0;
    break;
  default:
switchD_1401156ef_caseD_8:
    uVar2 = FUN_140487f50(param_2,param_3,&PTR_s_effects_1404ee210,5);
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar1 = 1;
    goto LAB_14011577b;
  case 0xb:
    if (*(longlong *)((longlong)param_2 + 3) != 0x6576697463617265 || *param_2 != 0x7463617265746e69
       ) goto switchD_1401156ef_caseD_8;
    param_1[1] = 4;
  }
  uVar1 = 0;
LAB_14011577b:
  *param_1 = uVar1;
  return;
}


