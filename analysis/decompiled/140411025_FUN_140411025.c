// FUN_140411025 @ 140411025 size=638

ulonglong FUN_140411025(ulonglong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined *puVar6;
  bool bVar7;
  undefined8 unaff_RBP;
  undefined7 uVar9;
  ulonglong uVar8;
  undefined8 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong *local_58;
  code *local_50;
  ulonglong local_48;
  
  uVar11 = param_1[1];
  uVar9 = (undefined7)((ulonglong)unaff_RBP >> 8);
  if (uVar11 == 4) {
    uVar11 = *param_1;
    uVar1 = *param_2;
    lVar2 = param_2[1];
    uVar8 = CONCAT71(uVar9,1);
    lVar12 = 0;
    do {
      local_48 = uVar11 + lVar12;
      if (((char)uVar8 == '\0') &&
         (cVar4 = (**(code **)(lVar2 + 0x18))(uVar1,&DAT_140575e0b,1), cVar4 != '\0'))
      goto LAB_14041128d;
      local_58 = &local_48;
      local_50 = (code *)&LAB_1404112a3;
      cVar4 = FUN_1400131a0(uVar1,lVar2,&DAT_140574e6c,&local_58);
      if (cVar4 != '\0') goto LAB_14041128d;
      lVar12 = lVar12 + 1;
      uVar8 = 0;
    } while (lVar12 != 4);
  }
  else if (uVar11 == 0x10) {
    param_1 = (ulonglong *)*param_1;
    uVar1 = *param_2;
    lVar2 = param_2[1];
    lVar12 = 0x10;
    uVar8 = CONCAT71(uVar9,1);
    bVar7 = false;
    do {
      if ((char)uVar8 == '\0') {
        if ((short)*param_1 != 0) {
          if (bVar7) {
            uVar10 = 2;
            puVar6 = &DAT_140572bc6;
          }
          else {
            uVar10 = 1;
            puVar6 = &DAT_140572bc5;
          }
          cVar4 = (**(code **)(lVar2 + 0x18))(uVar1,puVar6,uVar10);
          if (cVar4 == '\0') {
            bVar7 = false;
            goto LAB_1404110bd;
          }
          goto LAB_14041128d;
        }
        bVar7 = true;
      }
      else {
LAB_1404110bd:
        if ((char)*param_1 == '\0') {
          local_58 = (ulonglong *)((longlong)param_1 + 1);
          local_50 = FUN_1400201a0;
          cVar4 = FUN_1400131a0(uVar1,lVar2,&DAT_140574e6c,&local_58);
          if (cVar4 != '\0') goto LAB_14041128d;
        }
        else {
          local_50 = FUN_1400201a0;
          local_58 = param_1;
          cVar4 = FUN_1400131a0(uVar1,lVar2,&DAT_140574e6c,&local_58);
          uVar8 = CONCAT71((int7)(uVar8 >> 8),1);
          if (cVar4 != '\0') break;
          local_58 = (ulonglong *)((longlong)param_1 + 1);
          local_50 = FUN_1400201a0;
          cVar4 = FUN_1400131a0(uVar1,lVar2,&DAT_140572bc8,&local_58);
          if (cVar4 != '\0') break;
        }
      }
      param_1 = (ulonglong *)((longlong)param_1 + 2);
      uVar8 = 0;
      lVar12 = lVar12 + -2;
    } while (lVar12 != 0);
  }
  else {
    uVar1 = *param_2;
    lVar2 = param_2[1];
    pcVar3 = *(code **)(lVar2 + 0x18);
    cVar4 = (*pcVar3)(uVar1,"[invalid: ",10);
    uVar8 = CONCAT71(uVar9,1);
    if (cVar4 == '\0') {
      if (uVar11 != 0) {
        uVar8 = *param_1;
        bVar7 = true;
        do {
          local_48 = uVar8;
          if ((!bVar7) &&
             (cVar4 = (*pcVar3)(uVar1,
                                ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                                ,2), cVar4 != '\0')) goto LAB_14041128d;
          local_58 = &local_48;
          local_50 = (code *)&LAB_140349ca5;
          cVar4 = FUN_1400131a0(uVar1,lVar2,&DAT_140572bc8,&local_58);
          if (cVar4 != '\0') goto LAB_14041128d;
          uVar8 = uVar8 + 1;
          bVar7 = false;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      uVar5 = (*pcVar3)(uVar1,"]",1);
      uVar8 = (ulonglong)uVar5;
    }
  }
LAB_140411290:
  return uVar8 & 0xffffffff;
LAB_14041128d:
  uVar8 = CONCAT71((int7)(uVar8 >> 8),1);
  goto LAB_140411290;
}


