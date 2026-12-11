// FUN_140015e30 @ 140015e30 size=414

ulonglong FUN_140015e30(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                       ,code *param_5,undefined8 param_6,code *param_7)

{
  undefined8 uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined8 unaff_RBX;
  ulonglong uVar5;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 *local_60;
  undefined4 *local_58;
  undefined *local_50;
  undefined8 local_48;
  undefined1 local_39;
  
  uVar1 = *param_1;
  pcVar2 = *(code **)(param_1[1] + 0x18);
  cVar3 = (*pcVar2)(uVar1);
  uVar5 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar3 != '\0') goto LAB_140015e60;
  if ((*(byte *)((longlong)param_1 + 0x12) & 0x80) == 0) {
    cVar3 = (*pcVar2)(uVar1,"(",1);
    if (cVar3 != '\0') goto LAB_140015e60;
    cVar3 = (*param_5)(param_4,param_1);
  }
  else {
    cVar3 = (*pcVar2)(uVar1,"(\n",2);
    if (cVar3 != '\0') goto LAB_140015e60;
    local_39 = 1;
    local_70 = *(undefined4 *)param_1;
    uStack_6c = *(undefined4 *)((longlong)param_1 + 4);
    uStack_68 = *(undefined4 *)(param_1 + 1);
    uStack_64 = *(undefined4 *)((longlong)param_1 + 0xc);
    local_60 = &local_39;
    local_48 = param_1[2];
    local_58 = &local_70;
    local_50 = &DAT_1404b4b88;
    cVar3 = (*param_5)(param_4,&local_58);
    if (cVar3 != '\0') goto LAB_140015e60;
    cVar3 = (**(code **)(local_50 + 0x18))(local_58,",",2);
  }
  if (cVar3 == '\0') {
    if ((*(byte *)((longlong)param_1 + 0x12) & 0x80) == 0) {
      cVar3 = (**(code **)(param_1[1] + 0x18))
                        (*param_1,
                         ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired",2)
      ;
      if (cVar3 != '\0') goto LAB_140015e60;
      cVar3 = (*param_7)(param_6,param_1);
    }
    else {
      local_39 = 1;
      local_70 = *(undefined4 *)param_1;
      uStack_6c = *(undefined4 *)((longlong)param_1 + 4);
      uStack_68 = *(undefined4 *)(param_1 + 1);
      uStack_64 = *(undefined4 *)((longlong)param_1 + 0xc);
      local_60 = &local_39;
      local_48 = param_1[2];
      local_58 = &local_70;
      local_50 = &DAT_1404b4b88;
      cVar3 = (*param_7)(param_6,&local_58);
      if (cVar3 != '\0') goto LAB_140015e60;
      cVar3 = (**(code **)(local_50 + 0x18))(local_58,",",2);
    }
    if (cVar3 == '\0') {
      uVar4 = (**(code **)(param_1[1] + 0x18))(*param_1,")",1);
      uVar5 = (ulonglong)uVar4;
    }
  }
LAB_140015e60:
  return uVar5 & 0xffffffff;
}


