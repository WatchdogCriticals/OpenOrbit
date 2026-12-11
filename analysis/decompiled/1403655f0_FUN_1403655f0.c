// FUN_1403655f0 @ 1403655f0 size=353

ulonglong FUN_1403655f0(longlong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  ulonglong *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong local_80;
  ulonglong local_78;
  undefined1 *local_70;
  ulonglong *local_68;
  undefined *local_60;
  ulonglong local_58;
  ulonglong local_50;
  undefined1 local_41;
  
  uVar9 = *(ulonglong *)(*param_1 + 8);
  lVar8 = *(longlong *)(*param_1 + 0x10);
  puVar7 = (ulonglong *)*param_2;
  bVar4 = (**(code **)(param_2[1] + 0x18))(puVar7,"[",1);
  if (lVar8 != 0) {
    puVar7 = (ulonglong *)0x0;
    do {
      bVar3 = bVar4 & 1;
      bVar4 = 1;
      local_50 = uVar9;
      if (bVar3 == 0) {
        if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
          if (((ulonglong)puVar7 & 1) != 0) {
            uVar6 = (**(code **)(param_2[1] + 0x18))
                              (*param_2,
                               ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                               ,2);
            puVar7 = (ulonglong *)(ulonglong)uVar6;
            bVar4 = 1;
            if ((char)uVar6 != '\0') goto LAB_140365650;
          }
          puVar7 = &local_50;
          bVar4 = FUN_140361960(&local_50,param_2);
        }
        else {
          uVar1 = *param_2;
          uVar2 = param_2[1];
          if (((ulonglong)puVar7 & 1) == 0) {
            uVar6 = (**(code **)(uVar2 + 0x18))(uVar1,&DAT_14055abc8,1);
            puVar7 = (ulonglong *)(ulonglong)uVar6;
            bVar4 = 1;
            if ((char)uVar6 != '\0') goto LAB_140365650;
          }
          local_41 = 1;
          local_70 = &local_41;
          local_58 = param_2[2];
          local_68 = &local_80;
          local_60 = &DAT_1404b4b88;
          puVar7 = &local_50;
          local_80 = uVar1;
          local_78 = uVar2;
          cVar5 = FUN_140361960(&local_50,&local_68);
          if (cVar5 == '\0') {
            puVar7 = local_68;
            bVar4 = (**(code **)(local_60 + 0x18))(local_68,",",2);
          }
          else {
            bVar4 = 1;
          }
        }
      }
LAB_140365650:
      uVar9 = uVar9 + 1;
      puVar7 = (ulonglong *)CONCAT71((int7)((ulonglong)puVar7 >> 8),1);
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  uVar9 = CONCAT71((int7)((ulonglong)puVar7 >> 8),1);
  if (bVar4 == 0) {
    uVar6 = (**(code **)(param_2[1] + 0x18))(*param_2,"]",1);
    uVar9 = (ulonglong)uVar6;
  }
  return uVar9 & 0xffffffff;
}


