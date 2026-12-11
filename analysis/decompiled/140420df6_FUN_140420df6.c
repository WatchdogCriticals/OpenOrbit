// FUN_140420df6 @ 140420df6 size=350

ulonglong FUN_140420df6(ulonglong *param_1,longlong param_2,ulonglong *param_3)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  undefined1 local_71;
  ulonglong *local_70;
  undefined *local_68;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  undefined1 *local_48;
  
  puVar7 = (ulonglong *)*param_3;
  bVar3 = (**(code **)(param_3[1] + 0x18))(puVar7,"[",1);
  if (param_2 != 0) {
    param_2 = param_2 << 5;
    bVar2 = false;
    do {
      bVar1 = bVar3 & 1;
      bVar3 = 1;
      if (bVar1 == 0) {
        if ((*(byte *)((longlong)param_3 + 0x12) & 0x80) == 0) {
          if (bVar2) {
            uVar5 = (**(code **)(param_3[1] + 0x18))
                              (*param_3,
                               ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                               ,2);
            puVar7 = (ulonglong *)(ulonglong)uVar5;
            bVar3 = 1;
            if ((char)uVar5 != '\0') goto LAB_140420f12;
          }
          puVar7 = param_1;
          bVar3 = FUN_1400c009f(param_1,param_3);
        }
        else {
          uVar8 = *param_3;
          uVar6 = param_3[1];
          if (!bVar2) {
            uVar5 = (**(code **)(uVar6 + 0x18))(uVar8,&DAT_14055abc8,1);
            puVar7 = (ulonglong *)(ulonglong)uVar5;
            bVar3 = 1;
            if ((char)uVar5 != '\0') goto LAB_140420f12;
            uVar8 = *param_3;
            uVar6 = param_3[1];
          }
          local_71 = 1;
          local_60 = param_3[2];
          local_68 = &DAT_1404b4b88;
          puVar7 = param_1;
          local_70 = &local_58;
          local_58 = uVar8;
          local_50 = uVar6;
          local_48 = &local_71;
          cVar4 = FUN_1400c009f(param_1,&local_70);
          if (cVar4 == '\0') {
            puVar7 = local_70;
            bVar3 = (**(code **)(local_68 + 0x18))(local_70,",",2);
          }
          else {
            bVar3 = 1;
          }
        }
      }
LAB_140420f12:
      param_1 = param_1 + 4;
      bVar2 = true;
      param_2 = param_2 + -0x20;
    } while (param_2 != 0);
  }
  uVar8 = CONCAT71((int7)((ulonglong)puVar7 >> 8),1);
  if (bVar3 == 0) {
    uVar5 = (**(code **)(param_3[1] + 0x18))(*param_3,"]",1);
    uVar8 = (ulonglong)uVar5;
  }
  return uVar8 & 0xffffffff;
}


