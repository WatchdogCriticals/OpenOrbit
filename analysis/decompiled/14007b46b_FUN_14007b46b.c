// FUN_14007b46b @ 14007b46b size=530

ulonglong FUN_14007b46b(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined *puVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  undefined8 unaff_RBX;
  undefined7 uVar7;
  ulonglong uVar6;
  longlong lVar8;
  code *pcVar9;
  undefined1 local_61;
  longlong *local_60;
  undefined *local_58;
  longlong *local_50;
  longlong local_48;
  longlong local_40;
  undefined1 *local_38;
  
  param_1 = (longlong *)*param_1;
  uVar7 = (undefined7)((ulonglong)unaff_RBX >> 8);
  if (*param_1 == 0) {
    lVar8 = *param_2;
    lVar3 = param_2[1];
    pcVar9 = *(code **)(lVar3 + 0x18);
    cVar4 = (*pcVar9)(lVar8,"IoError",7);
    uVar6 = CONCAT71(uVar7,1);
    if (cVar4 != '\0') goto LAB_14007b66d;
    if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
      cVar4 = (*pcVar9)(lVar8,"(",1);
      if (cVar4 != '\0') goto LAB_14007b66d;
      cVar4 = FUN_14001b510(param_1 + 1,param_2);
      if (cVar4 != '\0') goto LAB_14007b66d;
      lVar8 = *param_2;
      pcVar9 = *(code **)(param_2[1] + 0x18);
    }
    else {
      cVar4 = (*pcVar9)(lVar8,"(\n",2);
      if (cVar4 != '\0') goto LAB_14007b66d;
      local_38 = &local_61;
      local_61 = 1;
      local_60 = &local_48;
      local_50 = (longlong *)param_2[2];
      local_58 = &DAT_1404b4b88;
      local_48 = lVar8;
      local_40 = lVar3;
      cVar4 = FUN_14001b510(param_1 + 1);
      if (cVar4 != '\0') goto LAB_14007b66d;
      cVar4 = (**(code **)(local_58 + 0x18))(local_60,",",2);
      if (cVar4 != '\0') goto LAB_14007b66d;
    }
    uVar5 = (*pcVar9)(lVar8,")",1);
  }
  else {
    plVar1 = (longlong *)*param_2;
    puVar2 = (undefined *)param_2[1];
    pcVar9 = *(code **)(puVar2 + 0x18);
    cVar4 = (*pcVar9)(plVar1,"CreationError",0xd);
    uVar6 = CONCAT71(uVar7,1);
    if (cVar4 != '\0') goto LAB_14007b66d;
    if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
      cVar4 = (*pcVar9)(plVar1,"(",1);
      if (cVar4 != '\0') goto LAB_14007b66d;
      cVar4 = FUN_14001be20(*param_1,param_1[1],plVar1,puVar2);
    }
    else {
      cVar4 = (*pcVar9)(plVar1,"(\n",2);
      if (cVar4 != '\0') goto LAB_14007b66d;
      local_50 = &local_48;
      local_48 = CONCAT71(local_48._1_7_,1);
      local_60 = plVar1;
      local_58 = puVar2;
      cVar4 = FUN_14001be20(*param_1,param_1[1],&local_60,&DAT_1404b4b88);
      if (cVar4 != '\0') goto LAB_14007b66d;
      cVar4 = FUN_140013ee0(&local_60,",",2);
    }
    if (cVar4 != '\0') goto LAB_14007b66d;
    uVar5 = (*pcVar9)(plVar1,")",1);
  }
  uVar6 = (ulonglong)uVar5;
LAB_14007b66d:
  return uVar6 & 0xffffffff;
}


