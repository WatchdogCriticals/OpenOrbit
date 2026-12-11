// FUN_140112e8e @ 140112e8e size=192

void FUN_140112e8e(undefined1 *param_1,undefined8 *param_2)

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
  if (lVar2 == 8) {
    if (*plVar1 == 0x64656c6261736964) {
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
LAB_140112f35:
        uVar5 = FUN_14047d3ed(pcVar3,&local_9,&DAT_140566ee8);
        goto LAB_140112f46;
      }
      param_1[1] = 0;
    }
    else {
      if (*plVar1 != 0x656c74746f726874) goto LAB_140112f1e;
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_140112f35;
      param_1[1] = 2;
    }
  }
  else {
    if ((lVar2 != 7) || (*(int *)((longlong)plVar1 + 3) != 0x646e6570 || (int)*plVar1 != 0x70737573)
       ) {
LAB_140112f1e:
      uVar5 = FUN_140487f00(plVar1,lVar2,&PTR_s_disabled_1404eeef0,3);
LAB_140112f46:
      *(undefined8 *)(param_1 + 8) = uVar5;
      uVar4 = 1;
      goto LAB_140112f16;
    }
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_140112f35;
    param_1[1] = 1;
  }
  uVar4 = 0;
LAB_140112f16:
  *param_1 = uVar4;
  return;
}


