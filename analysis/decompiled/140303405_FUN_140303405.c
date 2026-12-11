// FUN_140303405 @ 140303405 size=546

ulonglong FUN_140303405(longlong *param_1,longlong ****param_2)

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
  longlong lVar11;
  undefined1 local_79;
  longlong ****local_78;
  undefined *local_70;
  longlong ***local_68;
  longlong local_60;
  longlong ***local_58;
  longlong ***local_50;
  undefined1 *local_48;
  
  lVar10 = *(longlong *)(*param_1 + 8);
  lVar11 = *(longlong *)(*param_1 + 0x10);
  pppplVar7 = (longlong ****)*param_2;
  bVar3 = (*(code *)param_2[1][3])(pppplVar7,"[",1);
  if (lVar11 != 0) {
    lVar11 = lVar11 << 3;
    bVar2 = false;
    do {
      bVar1 = bVar3 & 1;
      bVar3 = 1;
      if (bVar1 == 0) {
        if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
          if (bVar2) {
            uVar5 = (*(code *)param_2[1][3])
                              (*param_2,
                               ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                               ,2);
            pppplVar7 = (longlong ****)(ulonglong)uVar5;
            bVar3 = 1;
            if ((char)uVar5 != '\0') goto LAB_1403035e2;
          }
          local_78 = (longlong ****)(lVar10 + 4);
          pppplVar7 = param_2;
          bVar3 = FUN_140016080(param_2,&DAT_140554ad9,0x18,&DAT_140554af1,6,lVar10,FUN_1403036b6,
                                &DAT_140554af7,7,&local_78,FUN_140303627);
        }
        else {
          ppplVar8 = *param_2;
          ppplVar6 = param_2[1];
          if (!bVar2) {
            uVar5 = (*(code *)ppplVar6[3])(ppplVar8,&DAT_14055abc8,1);
            pppplVar7 = (longlong ****)(ulonglong)uVar5;
            bVar3 = 1;
            if ((char)uVar5 != '\0') goto LAB_1403035e2;
            ppplVar8 = *param_2;
            ppplVar6 = param_2[1];
          }
          local_79 = 1;
          local_48 = &local_79;
          local_68 = param_2[2];
          local_78 = &local_58;
          local_70 = &DAT_1404b4b88;
          local_60 = lVar10 + 4;
          pppplVar7 = (longlong ****)&local_78;
          local_58 = ppplVar8;
          local_50 = ppplVar6;
          cVar4 = FUN_140016080(&local_78,&DAT_140554ad9,0x18,&DAT_140554af1,6,lVar10,FUN_1403036b6,
                                &DAT_140554af7,7,&local_60,FUN_140303627);
          if (cVar4 == '\0') {
            pppplVar7 = local_78;
            bVar3 = (**(code **)(local_70 + 0x18))(local_78,",",2);
          }
          else {
            bVar3 = 1;
          }
        }
      }
LAB_1403035e2:
      lVar10 = lVar10 + 8;
      bVar2 = true;
      lVar11 = lVar11 + -8;
    } while (lVar11 != 0);
  }
  uVar9 = CONCAT71((int7)((ulonglong)pppplVar7 >> 8),1);
  if (bVar3 == 0) {
    uVar5 = (*(code *)param_2[1][3])(*param_2,"]",1);
    uVar9 = (ulonglong)uVar5;
  }
  return uVar9 & 0xffffffff;
}


