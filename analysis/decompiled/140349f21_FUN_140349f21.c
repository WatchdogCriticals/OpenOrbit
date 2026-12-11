// FUN_140349f21 @ 140349f21 size=671

void FUN_140349f21(char *param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  code *pcVar7;
  undefined1 local_71;
  char *local_70;
  undefined *puStack_68;
  undefined8 *local_60;
  char *local_58;
  undefined1 local_50 [8];
  longlong *local_48;
  undefined1 local_40;
  undefined1 local_3f;
  undefined8 local_38;
  longlong *plStack_30;
  undefined1 *local_28;
  
  if (*param_1 == '\x01') {
    cVar3 = (**(code **)(param_2[1] + 0x18))(*param_2,"IpAddress",9);
    local_3f = 0;
    uVar4 = 1;
    local_48 = param_2;
    if (cVar3 == '\0') {
      if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
        cVar3 = (**(code **)(param_2[1] + 0x18))(*param_2,"(",1);
        uVar4 = 1;
        if (cVar3 == '\0') {
          local_70 = param_1 + 2;
          if (param_1[1] == '\x01') {
            pcVar7 = FUN_140349de4;
            pcVar6 = "V6";
          }
          else {
            pcVar7 = FUN_140349cc0;
            pcVar6 = "V4";
          }
          uVar4 = FUN_140013760(param_2,pcVar6,2,&local_70,pcVar7);
        }
      }
      else {
        cVar3 = (**(code **)(param_2[1] + 0x18))(*param_2,"(\n",2);
        uVar4 = 1;
        if (cVar3 == '\0') {
          local_28 = &local_71;
          local_71 = 1;
          local_38._0_4_ = (undefined4)*param_2;
          local_38._4_4_ = *(undefined4 *)((longlong)param_2 + 4);
          plStack_30 = (longlong *)param_2[1];
          local_70 = (char *)&local_38;
          local_60 = (undefined8 *)param_2[2];
          puStack_68 = &DAT_1404b4b88;
          local_58 = param_1 + 2;
          if (param_1[1] == '\x01') {
            pcVar7 = FUN_140349de4;
            pcVar6 = "V6";
          }
          else {
            pcVar7 = FUN_140349cc0;
            pcVar6 = "V4";
          }
          cVar3 = FUN_140013760(&local_70,pcVar6,2,&local_58,pcVar7);
          if (cVar3 == '\0') {
            uVar4 = (**(code **)(puStack_68 + 0x18))(local_70,",",2);
          }
        }
      }
    }
    puVar5 = (undefined8 *)local_50;
    local_40 = uVar4;
  }
  else {
    cVar3 = (**(code **)(param_2[1] + 0x18))(*param_2,"DnsName",7);
    local_28._0_2_ = (ushort)(byte)local_28;
    uVar4 = 1;
    plStack_30 = param_2;
    if (cVar3 == '\0') {
      uVar1 = *(undefined8 *)(param_1 + 0x10);
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
        cVar3 = (**(code **)(param_2[1] + 0x18))(*param_2,"(",1);
        uVar4 = 1;
        if (cVar3 == '\0') {
          uVar4 = FUN_14001be20(uVar1,uVar2,*param_2,param_2[1]);
        }
      }
      else {
        cVar3 = (**(code **)(param_2[1] + 0x18))(*param_2,"(\n",2);
        uVar4 = 1;
        if (cVar3 == '\0') {
          local_60 = (undefined8 *)local_50;
          local_50[0] = 1;
          local_70 = (char *)*param_2;
          puStack_68 = (undefined *)param_2[1];
          cVar3 = FUN_14001be20(uVar1,uVar2,&local_70,&DAT_1404b4b88);
          if (cVar3 == '\0') {
            uVar4 = FUN_140013ee0(&local_70,",",2);
          }
        }
      }
    }
    puVar5 = &local_38;
    local_28 = (undefined1 *)CONCAT71(local_28._1_7_,uVar4);
  }
  *puVar5 = 1;
  FUN_140013b70();
  return;
}


