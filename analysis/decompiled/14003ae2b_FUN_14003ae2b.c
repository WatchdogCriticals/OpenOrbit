// FUN_14003ae2b @ 14003ae2b size=474

void FUN_14003ae2b(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  char cVar4;
  undefined1 local_71;
  undefined8 local_70;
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
  cVar3 = (*pcVar2)(lVar1,&DAT_1404c282c,0x21);
  local_5f = 0;
  cVar4 = '\x01';
  local_68 = param_2;
  if (cVar3 == '\0') {
    if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
      cVar3 = (*pcVar2)(lVar1,"(",1);
      cVar4 = '\x01';
      if (cVar3 == '\0') {
        cVar4 = (**(code **)(param_2[1] + 0x18))
                          (*param_2,&DAT_140579640 +
                                    *(int *)(&DAT_140579640 + (ulonglong)*(byte *)(param_1 + 6) * 4)
                           ,(&DAT_140579638)[*(byte *)(param_1 + 6)]);
      }
    }
    else {
      cVar3 = (*pcVar2)(lVar1,"(\n",2);
      cVar4 = '\x01';
      if (cVar3 == '\0') {
        local_58 = (undefined4 *)*param_2;
        puStack_50 = (undefined *)param_2[1];
        local_48 = &local_40;
        local_40 = CONCAT31(local_40._1_3_,1);
        cVar3 = FUN_140013ee0(&local_58,
                              &DAT_140579668 +
                              *(int *)(&DAT_140579668 + (ulonglong)*(byte *)(param_1 + 6) * 4),
                              (&DAT_140579660)[*(byte *)(param_1 + 6)]);
        if (cVar3 == '\0') {
          cVar4 = FUN_140013ee0(&local_58,",",2);
        }
      }
    }
  }
  local_70 = 1;
  lVar1 = *param_1;
  local_60 = cVar4;
  if (lVar1 != 0) {
    cVar3 = '\x01';
    if (cVar4 == '\0') {
      if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
        cVar4 = (**(code **)(param_2[1] + 0x18))
                          (*param_2,
                           ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired",
                           2);
        cVar3 = '\x01';
        if (cVar4 == '\0') {
          cVar3 = (**(code **)(param_1[1] + 0x18))(lVar1,param_2);
        }
      }
      else {
        local_40 = (undefined4)*param_2;
        uStack_3c = *(undefined4 *)((longlong)param_2 + 4);
        uStack_38 = (undefined4)param_2[1];
        uStack_34 = *(undefined4 *)((longlong)param_2 + 0xc);
        local_48 = (undefined4 *)param_2[2];
        local_30 = &local_71;
        local_71 = 1;
        local_58 = &local_40;
        puStack_50 = &DAT_1404b4b88;
        cVar3 = (**(code **)(param_1[1] + 0x18))(lVar1);
        if (cVar3 == '\0') {
          cVar3 = (**(code **)(puStack_50 + 0x18))(local_58,",",2);
        }
        else {
          cVar3 = '\x01';
        }
      }
    }
    local_70 = 2;
    local_60 = cVar3;
  }
  FUN_140013b70(&local_70);
  return;
}


