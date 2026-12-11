// FUN_1400557f9 @ 1400557f9 size=464

ulonglong FUN_1400557f9(longlong param_1,longlong param_2,longlong ****param_3)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  longlong ***ppplVar6;
  longlong ****pppplVar7;
  longlong ***ppplVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 local_79;
  longlong ****local_78;
  undefined *local_70;
  longlong ***local_68;
  longlong local_60;
  longlong ***local_58;
  longlong ***local_50;
  undefined1 *local_48;
  
  pppplVar7 = (longlong ****)*param_3;
  bVar3 = (*(code *)param_3[1][3])(pppplVar7,"[",1);
  if (param_2 != 0) {
    lVar10 = 0;
    bVar2 = false;
    do {
      bVar1 = bVar3 & 1;
      bVar3 = 1;
      if (bVar1 == 0) {
        if ((*(byte *)((longlong)param_3 + 0x12) & 0x80) == 0) {
          if (bVar2) {
            uVar5 = (*(code *)param_3[1][3])
                              (*param_3,
                               ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                               ,2);
            pppplVar7 = (longlong ****)(ulonglong)uVar5;
            bVar3 = 1;
            if ((char)uVar5 != '\0') goto LAB_140055988;
          }
          local_78 = (longlong ****)(*(longlong *)(param_1 + lVar10) + 0x10);
          pppplVar7 = param_3;
          bVar3 = FUN_140015fd0(param_3,"Afd",3,"fd",2,&local_78,&LAB_1400540b8);
        }
        else {
          ppplVar8 = *param_3;
          ppplVar6 = param_3[1];
          if (!bVar2) {
            uVar5 = (*(code *)ppplVar6[3])(ppplVar8,&DAT_14055abc8,1);
            pppplVar7 = (longlong ****)(ulonglong)uVar5;
            bVar3 = 1;
            if ((char)uVar5 != '\0') goto LAB_140055988;
            ppplVar8 = *param_3;
            ppplVar6 = param_3[1];
          }
          local_79 = 1;
          local_48 = &local_79;
          local_68 = param_3[2];
          local_78 = &local_58;
          local_70 = &DAT_1404b4b88;
          local_60 = *(longlong *)(param_1 + lVar10) + 0x10;
          pppplVar7 = (longlong ****)&local_78;
          local_58 = ppplVar8;
          local_50 = ppplVar6;
          cVar4 = FUN_140015fd0(&local_78,"Afd",3,"fd",2,&local_60,&LAB_1400540b8);
          if (cVar4 == '\0') {
            pppplVar7 = local_78;
            bVar3 = (**(code **)(local_70 + 0x18))(local_78,",",2);
          }
          else {
            bVar3 = 1;
          }
        }
      }
LAB_140055988:
      lVar10 = lVar10 + 8;
      bVar2 = true;
    } while (param_2 * 8 != lVar10);
  }
  uVar9 = CONCAT71((int7)((ulonglong)pppplVar7 >> 8),1);
  if (bVar3 == 0) {
    uVar5 = (*(code *)param_3[1][3])(*param_3,"]",1);
    uVar9 = (ulonglong)uVar5;
  }
  return uVar9 & 0xffffffff;
}


