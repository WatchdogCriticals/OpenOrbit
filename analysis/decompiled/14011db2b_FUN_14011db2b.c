// FUN_14011db2b @ 14011db2b size=327

void FUN_14011db2b(undefined1 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  char *pcVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined1 local_9;
  
  plVar1 = (longlong *)*param_2;
  lVar2 = param_2[1];
  if (9 < lVar2 - 4U) goto switchD_14011db5d_caseD_7;
  pcVar3 = (char *)param_2[2];
  switch(lVar2) {
  case 4:
    if ((int)*plVar1 == 0x656e6f6e) {
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_14011dc5f;
      param_1[1] = 0;
      goto LAB_14011dc38;
    }
    break;
  case 5:
    if (*(char *)((longlong)plVar1 + 4) == 'r' && (int)*plVar1 == 0x6f727265) {
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_14011dc5f;
      param_1[1] = 4;
      goto LAB_14011dc38;
    }
    break;
  case 6:
    if (*(short *)((longlong)plVar1 + 4) != 0x6c61 || (int)*plVar1 != 0x6d726f6e) {
      if (*(short *)((longlong)plVar1 + 4) != 0x6465 || (int)*plVar1 != 0x73756170) break;
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_14011dc5f;
      param_1[1] = 3;
LAB_14011dc38:
      uVar4 = 0;
      goto LAB_14011dc3a;
    }
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      param_1[1] = 1;
      goto LAB_14011dc38;
    }
LAB_14011dc5f:
    uVar5 = FUN_14047d3ed(pcVar3,&local_9,&DAT_140566ee8);
    goto LAB_14011dc57;
  case 0xd:
    if (*(longlong *)((longlong)plVar1 + 5) == 0x6574616e696d7265 && *plVar1 == 0x6d72657465646e69)
    {
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_14011dc5f;
      param_1[1] = 2;
      goto LAB_14011dc38;
    }
  }
switchD_14011db5d_caseD_7:
  uVar5 = FUN_140487f00(plVar1,lVar2,&PTR_s_nonenormalindeterminatepaused_1404ed388,5);
LAB_14011dc57:
  *(undefined8 *)(param_1 + 8) = uVar5;
  uVar4 = 1;
LAB_14011dc3a:
  *param_1 = uVar4;
  return;
}


