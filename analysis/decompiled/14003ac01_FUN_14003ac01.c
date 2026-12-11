// FUN_14003ac01 @ 14003ac01 size=532

void FUN_14003ac01(short *param_1,longlong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  char cVar5;
  char cVar6;
  char *pcVar7;
  undefined1 local_71;
  longlong local_70;
  longlong *local_68;
  char local_60;
  undefined1 local_5f;
  undefined4 *local_58;
  undefined *puStack_50;
  undefined4 *local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *local_30;
  
  lVar1 = *param_2;
  pcVar2 = *(code **)(param_2[1] + 0x18);
  cVar5 = (*pcVar2)(lVar1,&DAT_1404c2820,0xc);
  local_5f = 0;
  cVar6 = '\x01';
  local_68 = param_2;
  if (cVar5 == '\0') {
    if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
      cVar5 = (*pcVar2)(lVar1,"(",1);
      cVar6 = '\x01';
      if (cVar5 == '\0') {
        cVar6 = FUN_14001be20(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x14),
                              *param_2,param_2[1]);
      }
    }
    else {
      cVar5 = (*pcVar2)(lVar1,"(\n",2);
      cVar6 = '\x01';
      if (cVar5 == '\0') {
        local_58 = (undefined4 *)*param_2;
        puStack_50 = (undefined *)param_2[1];
        local_48 = &local_40;
        local_40 = CONCAT31(local_40._1_3_,1);
        cVar5 = FUN_14001be20(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x14),
                              &local_58,&DAT_1404b4b88);
        if (cVar5 == '\0') {
          cVar6 = FUN_140013ee0(&local_58,",",2);
        }
      }
    }
  }
  local_70 = 1;
  local_60 = cVar6;
  if (*param_1 != 2) {
    FUN_140013880(&local_70,param_1,&LAB_140020180);
  }
  plVar4 = local_68;
  lVar3 = local_70;
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 == 0) goto LAB_14003ad25;
  cVar5 = '\x01';
  if (local_60 == '\0') {
    if ((*(byte *)((longlong)local_68 + 0x12) & 0x80) == 0) {
      pcVar7 = ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired";
      if (local_70 == 0) {
        pcVar7 = "(";
      }
      cVar6 = (**(code **)(local_68[1] + 0x18))(*local_68,pcVar7,(local_70 != 0) + '\x01');
      cVar5 = '\x01';
      if (cVar6 == '\0') {
        cVar5 = (**(code **)(*(longlong *)(param_1 + 0x1c) + 0x18))(lVar1,plVar4);
      }
    }
    else {
      if (local_70 == 0) {
        cVar6 = (**(code **)(local_68[1] + 0x18))(*local_68,"(\n",2);
        cVar5 = '\x01';
        if (cVar6 != '\0') goto LAB_14003ad19;
      }
      local_30 = &local_71;
      local_71 = 1;
      local_40 = (undefined4)*plVar4;
      uStack_3c = *(undefined4 *)((longlong)plVar4 + 4);
      uStack_38 = (undefined4)plVar4[1];
      uStack_34 = *(undefined4 *)((longlong)plVar4 + 0xc);
      local_58 = &local_40;
      local_48 = (undefined4 *)plVar4[2];
      puStack_50 = &DAT_1404b4b88;
      cVar5 = (**(code **)(*(longlong *)(param_1 + 0x1c) + 0x18))(lVar1);
      if (cVar5 == '\0') {
        cVar5 = (**(code **)(puStack_50 + 0x18))(local_58,",",2);
      }
      else {
        cVar5 = '\x01';
      }
    }
  }
LAB_14003ad19:
  local_70 = lVar3 + 1;
  local_60 = cVar5;
LAB_14003ad25:
  FUN_140013b70(&local_70);
  return;
}


