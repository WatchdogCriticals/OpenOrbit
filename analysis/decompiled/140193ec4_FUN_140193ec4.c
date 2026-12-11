// FUN_140193ec4 @ 140193ec4 size=214

void FUN_140193ec4(undefined1 *param_1,undefined8 *param_2)

{
  int *piVar1;
  longlong lVar2;
  char *pcVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined1 local_9;
  
  piVar1 = (int *)*param_2;
  lVar2 = param_2[1];
  pcVar3 = (char *)param_2[2];
  if (lVar2 == 7) {
    if (*(int *)((longlong)piVar1 + 3) == 0x74706774 && *piVar1 == 0x74616863) {
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_140193f81;
      param_1[1] = 0;
      goto LAB_140193f60;
    }
LAB_140193f6a:
    uVar5 = FUN_140487f00(piVar1,lVar2,&PTR_s_chatgpt_1404ed820,3);
  }
  else {
    if (lVar2 != 6) goto LAB_140193f6a;
    if ((short)piVar1[1] != 0x6564 || *piVar1 != 0x75616c63) {
      if ((short)piVar1[1] != 0x696e || *piVar1 != 0x696d6567) goto LAB_140193f6a;
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_140193f81;
      param_1[1] = 2;
LAB_140193f60:
      uVar4 = 0;
      goto LAB_140193f62;
    }
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      param_1[1] = 1;
      goto LAB_140193f60;
    }
LAB_140193f81:
    uVar5 = FUN_14047d3ed(pcVar3,&local_9,&DAT_140566ee8);
  }
  *(undefined8 *)(param_1 + 8) = uVar5;
  uVar4 = 1;
LAB_140193f62:
  *param_1 = uVar4;
  return;
}


