// FUN_14028f1fd @ 14028f1fd size=199

void FUN_14028f1fd(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 local_9;
  
  plVar1 = (longlong *)*param_2;
  lVar2 = param_2[1];
  pcVar3 = (char *)param_2[2];
  if (lVar2 == 4) {
    if ((int)*plVar1 != 0x79616c70) {
      if ((int)*plVar1 != 0x7478656e) goto LAB_14028f28f;
      uVar4 = 2;
      goto LAB_14028f26e;
    }
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      uVar4 = 0;
      goto LAB_14028f278;
    }
LAB_14028f2a6:
    uVar4 = FUN_14047d3ed(pcVar3,&local_9,&DAT_140566ee8);
  }
  else {
    if (lVar2 != 5) {
      if ((lVar2 != 8) || (*plVar1 != 0x73756f6976657270)) goto LAB_14028f28f;
      uVar4 = 3;
LAB_14028f26e:
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) goto LAB_14028f278;
      goto LAB_14028f2a6;
    }
    if (*(char *)((longlong)plVar1 + 4) == 'e' && (int)*plVar1 == 0x73756170) {
      uVar4 = 1;
      goto LAB_14028f26e;
    }
LAB_14028f28f:
    uVar4 = FUN_140487f00(plVar1,lVar2,&PTR_s_playpausenextprevious_1404ed8f0,4);
  }
  param_1[1] = uVar4;
  uVar4 = 0xffffffffffffffff;
LAB_14028f278:
  *param_1 = uVar4;
  return;
}


