// FUN_140112ca1 @ 140112ca1 size=178

void FUN_140112ca1(undefined1 *param_1,undefined8 *param_2)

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
  if (lVar2 == 7) {
    if (*(int *)((longlong)plVar1 + 3) != 0x746c7561 || (int)*plVar1 != 0x61666564)
    goto LAB_140112d23;
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      param_1[1] = 0;
      goto LAB_140112d19;
    }
LAB_140112d3a:
    uVar5 = FUN_14047d3ed(pcVar3,&local_9,&DAT_140566ee8);
  }
  else {
    if ((lVar2 == 0xd) &&
       (*(longlong *)((longlong)plVar1 + 5) == 0x79616c7265764f74 && *plVar1 == 0x764f746e65756c66))
    {
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) goto LAB_140112d3a;
      param_1[1] = 1;
LAB_140112d19:
      uVar4 = 0;
      goto LAB_140112d1b;
    }
LAB_140112d23:
    uVar5 = FUN_140487f00(plVar1,lVar2,&PTR_s_default_1404ee2b8,2);
  }
  *(undefined8 *)(param_1 + 8) = uVar5;
  uVar4 = 1;
LAB_140112d1b:
  *param_1 = uVar4;
  return;
}


