// FUN_1403668f0 @ 1403668f0 size=233

void FUN_1403668f0(undefined8 *param_1,char *param_2,ulonglong param_3)

{
  code *pcVar1;
  bool bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char *pcVar5;
  longlong lVar6;
  undefined1 local_48;
  undefined7 uStack_47;
  undefined8 uStack_40;
  longlong local_38;
  undefined8 uStack_30;
  longlong local_28;
  
  FUN_14035f660(&local_48);
  uVar3 = param_3;
  pcVar5 = param_2;
  switch(local_48) {
  case 0:
  case 3:
    uVar4 = local_38 + 4;
    break;
  case 1:
    lVar6 = local_28 + 1;
    if (local_28 == 0) {
      lVar6 = 0;
    }
    uVar4 = local_38 + lVar6 + 8;
    break;
  case 2:
    uVar4 = 6;
    break;
  case 4:
    lVar6 = local_28 + 1;
    if (local_28 == 0) {
      lVar6 = 0;
    }
    uVar4 = local_38 + lVar6 + 2;
    break;
  case 5:
    uVar4 = 2;
    break;
  default:
    goto switchD_140366935_default;
  }
  uVar3 = param_3 - uVar4;
  if (param_3 < uVar4) {
    FUN_14046c060(uVar4,param_3,param_3,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055ad08);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  pcVar5 = param_2 + uVar4;
switchD_140366935_default:
  if (uVar3 == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = *pcVar5 == '/' || *pcVar5 == '\\';
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = CONCAT71(uStack_47,local_48);
  param_1[3] = uStack_40;
  param_1[4] = local_38;
  param_1[5] = uStack_30;
  param_1[6] = local_28;
  *(bool *)((longlong)param_1 + 0x3a) = bVar2;
  *(undefined2 *)(param_1 + 7) = 0x200;
  return;
}


