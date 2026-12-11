// FUN_1402e145c @ 1402e145c size=438

void FUN_1402e145c(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined1 local_79;
  longlong local_78;
  undefined4 *local_70;
  undefined *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined1 local_48;
  undefined1 local_47;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *local_30;
  
  if (*param_1 == 0) {
    pcVar5 = "Custom";
    uVar6 = 6;
  }
  else {
    if ((int)*param_1 == 1) {
      lVar1 = param_1[1];
      uVar6 = *param_2;
      pcVar2 = *(code **)(param_2[1] + 0x18);
      local_78 = lVar1;
      cVar3 = (*pcVar2)(uVar6,"Limit",5);
      local_47 = 0;
      uVar4 = 1;
      local_50 = param_2;
      if (cVar3 == '\0') {
        if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
          cVar3 = (*pcVar2)(uVar6,"(",1);
          uVar4 = 1;
          if (cVar3 == '\0') {
            if ((*(uint *)(param_2 + 2) >> 0x19 & 1) == 0) {
              if ((*(uint *)(param_2 + 2) >> 0x1a & 1) == 0) {
                uVar4 = FUN_140021740();
              }
              else {
                uVar4 = FUN_140020d30(&local_78,param_2);
              }
            }
            else {
              uVar4 = FUN_140017ab0(lVar1,param_2);
            }
          }
        }
        else {
          cVar3 = (*pcVar2)(uVar6,"(\n",2);
          uVar4 = 1;
          if (cVar3 == '\0') {
            local_30 = &local_79;
            local_79 = 1;
            local_40 = *(undefined4 *)param_2;
            uStack_3c = *(undefined4 *)((longlong)param_2 + 4);
            uStack_38 = *(undefined4 *)(param_2 + 1);
            uStack_34 = *(undefined4 *)((longlong)param_2 + 0xc);
            local_70 = &local_40;
            local_60 = param_2[2];
            local_68 = &DAT_1404b4b88;
            if (((uint)local_60 >> 0x19 & 1) == 0) {
              if (((uint)local_60 >> 0x1a & 1) == 0) {
                cVar3 = FUN_140021740();
              }
              else {
                cVar3 = FUN_140020d30(&local_78,&local_70);
              }
            }
            else {
              cVar3 = FUN_140017ab0(lVar1,&local_70);
            }
            if (cVar3 == '\0') {
              uVar4 = (**(code **)(local_68 + 0x18))(local_70,",",2);
            }
          }
        }
      }
      local_58 = 1;
      local_48 = uVar4;
      FUN_140013b70();
      return;
    }
    pcVar5 = &DAT_140576458;
    uVar6 = 4;
  }
  FUN_140013360(param_2,pcVar5,uVar6);
  return;
}


