// FUN_1401206df @ 1401206df size=440

void FUN_1401206df(undefined1 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  char *pcVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined1 local_9;
  
  plVar1 = (longlong *)*param_2;
  lVar2 = param_2[1];
  pcVar3 = (char *)param_2[2];
  if (lVar2 == 9) {
    if ((char)plVar1[1] == 't' && *plVar1 == 0x7361456874726f4e) {
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
LAB_140120884:
        uVar5 = FUN_14047d3ed(pcVar3,&local_9,&DAT_140566ee8);
        goto LAB_14012087c;
      }
      param_1[1] = 2;
    }
    else if ((char)plVar1[1] == 't' && *plVar1 == 0x7365576874726f4e) {
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_140120884;
      param_1[1] = 3;
    }
    else if ((char)plVar1[1] == 't' && *plVar1 == 0x7361456874756f53) {
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_140120884;
      param_1[1] = 5;
    }
    else {
      if ((char)plVar1[1] != 't' || *plVar1 != 0x7365576874756f53) goto LAB_140120867;
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_140120884;
      param_1[1] = 6;
    }
  }
  else if (lVar2 == 5) {
    if (*(char *)((longlong)plVar1 + 4) == 'h' && (int)*plVar1 == 0x74726f4e) {
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_140120884;
      param_1[1] = 1;
    }
    else {
      if (*(char *)((longlong)plVar1 + 4) != 'h' || (int)*plVar1 != 0x74756f53) goto LAB_140120867;
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_140120884;
      param_1[1] = 4;
    }
  }
  else {
    if (lVar2 != 4) {
LAB_140120867:
      uVar5 = FUN_140487f00(plVar1,lVar2,&PTR_DAT_1404ed460,8);
LAB_14012087c:
      *(undefined8 *)(param_1 + 8) = uVar5;
      uVar4 = 1;
      goto LAB_14012085f;
    }
    if ((int)*plVar1 == 0x74736145) {
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_140120884;
      param_1[1] = 0;
    }
    else {
      if ((int)*plVar1 != 0x74736557) goto LAB_140120867;
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_140120884;
      param_1[1] = 7;
    }
  }
  uVar4 = 0;
LAB_14012085f:
  *param_1 = uVar4;
  return;
}


