// FUN_1402e6d91 @ 1402e6d91 size=705

ulonglong FUN_1402e6d91(undefined8 *param_1,longlong *param_2)

{
  char *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined *puVar4;
  char cVar5;
  uint uVar6;
  undefined8 unaff_RBX;
  undefined7 uVar8;
  ulonglong uVar7;
  longlong lVar9;
  code *pcVar10;
  undefined1 local_61;
  longlong local_60;
  longlong local_58;
  undefined1 *local_50;
  longlong *local_48;
  undefined *local_40;
  longlong *local_38;
  
  pcVar1 = (char *)*param_1;
  uVar8 = (undefined7)((ulonglong)unaff_RBX >> 8);
  if (*pcVar1 == '\0') {
    plVar3 = (longlong *)*param_2;
    puVar4 = (undefined *)param_2[1];
    pcVar10 = *(code **)(puVar4 + 0x18);
    cVar5 = (*pcVar10)(plVar3,&DAT_14054c839,6);
    uVar7 = CONCAT71(uVar8,1);
    if (cVar5 != '\0') goto LAB_1402e7042;
    if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
      cVar5 = (*pcVar10)(plVar3,"(",1);
      if (cVar5 != '\0') goto LAB_1402e7042;
      cVar5 = FUN_14001be20(*(undefined8 *)(pcVar1 + 8),*(undefined8 *)(pcVar1 + 0x10),plVar3,puVar4
                           );
    }
    else {
      cVar5 = (*pcVar10)(plVar3,"(\n",2);
      if (cVar5 != '\0') goto LAB_1402e7042;
      local_38 = &local_60;
      local_60 = CONCAT71(local_60._1_7_,1);
      local_48 = plVar3;
      local_40 = puVar4;
      cVar5 = FUN_14001be20(*(undefined8 *)(pcVar1 + 8),*(undefined8 *)(pcVar1 + 0x10),&local_48,
                            &DAT_1404b4b88);
      if (cVar5 != '\0') goto LAB_1402e7042;
      cVar5 = FUN_140013ee0(&local_48,",",2);
    }
    if (cVar5 != '\0') goto LAB_1402e7042;
    uVar6 = (*pcVar10)(plVar3,")",1);
  }
  else {
    if (*pcVar1 == '\x01') {
      lVar9 = *param_2;
      lVar2 = param_2[1];
      pcVar10 = *(code **)(lVar2 + 0x18);
      cVar5 = (*pcVar10)(lVar9,&DAT_14054c83f,4);
      uVar7 = CONCAT71(uVar8,1);
      if (cVar5 != '\0') goto LAB_1402e7042;
      if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
        cVar5 = (*pcVar10)(lVar9,"(",1);
        if (cVar5 != '\0') goto LAB_1402e7042;
        cVar5 = FUN_14001eee0(pcVar1 + 1,param_2);
      }
      else {
        cVar5 = (*pcVar10)(lVar9,"(\n",2);
        if (cVar5 != '\0') goto LAB_1402e7042;
        local_50 = &local_61;
        local_61 = 1;
        local_48 = &local_60;
        local_38 = (longlong *)param_2[2];
        local_40 = &DAT_1404b4b88;
        local_60 = lVar9;
        local_58 = lVar2;
        cVar5 = FUN_14001eee0(pcVar1 + 1);
LAB_1402e700e:
        uVar7 = CONCAT71(uVar8,1);
        if (cVar5 != '\0') goto LAB_1402e7042;
        cVar5 = FUN_140013ee0(&local_60,",",2);
      }
    }
    else {
      lVar9 = *param_2;
      lVar2 = param_2[1];
      pcVar10 = *(code **)(lVar2 + 0x18);
      cVar5 = (*pcVar10)(lVar9,&DAT_14054c843,4);
      uVar7 = CONCAT71(uVar8,1);
      if (cVar5 != '\0') goto LAB_1402e7042;
      if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) != 0) {
        cVar5 = (*pcVar10)(lVar9,"(\n",2);
        if (cVar5 != '\0') goto LAB_1402e7042;
        local_50 = &local_61;
        local_61 = 1;
        local_48 = &local_60;
        local_38 = (longlong *)param_2[2];
        local_40 = &DAT_1404b4b88;
        local_60 = lVar9;
        local_58 = lVar2;
        cVar5 = FUN_14001e770(pcVar1 + 1);
        goto LAB_1402e700e;
      }
      cVar5 = (*pcVar10)(lVar9,"(",1);
      if (cVar5 != '\0') goto LAB_1402e7042;
      cVar5 = FUN_14001e770(pcVar1 + 1,param_2);
    }
    uVar7 = CONCAT71(uVar8,1);
    if (cVar5 != '\0') goto LAB_1402e7042;
    uVar6 = (*pcVar10)(lVar9,")",1);
  }
  uVar7 = (ulonglong)uVar6;
LAB_1402e7042:
  return uVar7 & 0xffffffff;
}


