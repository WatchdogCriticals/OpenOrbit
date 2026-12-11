// FUN_14006f889 @ 14006f889 size=538

ulonglong FUN_14006f889(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined8 unaff_RBX;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined1 local_71;
  undefined8 *local_70;
  undefined *local_68;
  undefined8 local_60;
  undefined8 local_58;
  longlong local_50;
  undefined1 *local_48;
  
  lVar2 = *param_1;
  uVar7 = *param_2;
  lVar8 = param_2[1];
  pcVar3 = *(code **)(lVar8 + 0x18);
  cVar4 = (*pcVar3)(uVar7,&DAT_14055c258,8);
  uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (cVar4 != '\0') goto LAB_14006f8c4;
  puVar1 = (undefined8 *)(lVar2 + 0x18);
  uVar5 = *(uint *)(param_2 + 2);
  if ((uVar5 >> 0x17 & 1) == 0) {
    cVar4 = (*pcVar3)(uVar7,"(",1);
    if (cVar4 != '\0') goto LAB_14006f8c4;
    if ((uVar5 >> 0x19 & 1) == 0) {
      if ((uVar5 >> 0x1a & 1) == 0) {
        cVar4 = FUN_140021740();
      }
      else {
        cVar4 = FUN_140020d30(puVar1,param_2);
      }
    }
    else {
      cVar4 = FUN_140017ab0(*puVar1,param_2);
    }
  }
  else {
    cVar4 = (*pcVar3)(uVar7,"(\n",2);
    if (cVar4 != '\0') goto LAB_14006f8c4;
    local_48 = &local_71;
    local_71 = 1;
    local_70 = &local_58;
    local_60 = param_2[2];
    local_68 = &DAT_1404b4b88;
    local_58 = uVar7;
    local_50 = lVar8;
    if (((uint)local_60 >> 0x19 & 1) == 0) {
      if (((uint)local_60 >> 0x1a & 1) == 0) {
        cVar4 = FUN_140021740();
      }
      else {
        cVar4 = FUN_140020d30(puVar1,&local_70);
      }
    }
    else {
      cVar4 = FUN_140017ab0(*puVar1,&local_70);
    }
    if (cVar4 != '\0') goto LAB_14006f8c4;
    cVar4 = (**(code **)(local_68 + 0x18))(local_70,",",2);
  }
  if (cVar4 != '\0') goto LAB_14006f8c4;
  if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
    cVar4 = (**(code **)(param_2[1] + 0x18))
                      (*param_2,
                       ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired",2);
    if (cVar4 != '\0') goto LAB_14006f8c4;
    cVar4 = FUN_1402faafd(*(undefined8 *)(lVar2 + 8),*(undefined8 *)(lVar2 + 0x10),param_2);
    if (cVar4 != '\0') goto LAB_14006f8c4;
    uVar7 = *param_2;
    lVar8 = param_2[1];
  }
  else {
    local_48 = &local_71;
    local_71 = 1;
    uVar7 = *param_2;
    lVar8 = param_2[1];
    local_70 = &local_58;
    local_60 = param_2[2];
    local_68 = &DAT_1404b4b88;
    local_58 = uVar7;
    local_50 = lVar8;
    cVar4 = FUN_1402faafd(*(undefined8 *)(lVar2 + 8),*(undefined8 *)(lVar2 + 0x10));
    if (cVar4 != '\0') goto LAB_14006f8c4;
    cVar4 = (**(code **)(local_68 + 0x18))(local_70,",",2);
    if (cVar4 != '\0') goto LAB_14006f8c4;
  }
  uVar5 = (**(code **)(lVar8 + 0x18))(uVar7,")",1);
  uVar6 = (ulonglong)uVar5;
LAB_14006f8c4:
  return uVar6 & 0xffffffff;
}


