// FUN_1400f3799 @ 1400f3799 size=297

void FUN_1400f3799(undefined1 *param_1,char *param_2)

{
  longlong *plVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined1 local_9;
  
  if (*param_2 == '\x03') {
    plVar1 = *(longlong **)(param_2 + 0x10);
    switch(*(undefined8 *)(param_2 + 0x18)) {
    case 3:
      if (*(char *)((longlong)plVar1 + 2) == 'y' && (short)*plVar1 == 0x6e41) {
        param_1[1] = 0;
      }
      else {
        if (*(char *)((longlong)plVar1 + 2) != 'p' || (short)*plVar1 != 0x7041)
        goto switchD_1400f37ce_caseD_4;
        param_1[1] = 2;
      }
      break;
    default:
switchD_1400f37ce_caseD_4:
      uVar3 = FUN_140487f00(plVar1,*(undefined8 *)(param_2 + 0x18),&PTR_s_AnyAnyLabelApp_1404efcb8,6
                           );
      goto LAB_1400f38a1;
    case 6:
      if (*(short *)((longlong)plVar1 + 4) != 0x776f || (int)*plVar1 != 0x646e6957)
      goto switchD_1400f37ce_caseD_4;
      param_1[1] = 3;
      break;
    case 7:
      if (*(int *)((longlong)plVar1 + 3) != 0x77656976 || (int)*plVar1 != 0x76626557)
      goto switchD_1400f37ce_caseD_4;
      param_1[1] = 4;
      break;
    case 8:
      if (*plVar1 != 0x6c6562614c796e41) goto switchD_1400f37ce_caseD_4;
      param_1[1] = 1;
      break;
    case 0xd:
      if (*(longlong *)((longlong)plVar1 + 5) != 0x776f646e69577765 || *plVar1 != 0x5777656976626557
         ) goto switchD_1400f37ce_caseD_4;
      param_1[1] = 5;
    }
    uVar2 = 0;
  }
  else {
    uVar3 = FUN_14047d3ed(param_2,&local_9,&DAT_1404f0ef8);
LAB_1400f38a1:
    *(undefined8 *)(param_1 + 8) = uVar3;
    uVar2 = 1;
  }
  *param_1 = uVar2;
  return;
}


