// FUN_140414e89 @ 140414e89 size=346

ulonglong FUN_140414e89(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  bool bVar14;
  longlong local_58;
  longlong *local_50;
  undefined1 *local_48;
  
  uVar2 = *param_2;
  lVar3 = param_2[1];
  pcVar4 = *(code **)(lVar3 + 0x18);
  uVar7 = uVar2;
  cVar5 = (*pcVar4)(uVar2,"[",1);
  uVar8 = CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
  if (cVar5 == '\0') {
    lVar9 = *param_1;
    lVar1 = lVar9 + param_1[1] * 0x18;
    lVar13 = 0;
    do {
      if (lVar9 == lVar1) {
        uVar6 = (*pcVar4)(uVar2,"]",1);
        uVar8 = (ulonglong)uVar6;
        break;
      }
      if (lVar13 != 0) {
        uVar7 = uVar2;
        cVar5 = (*pcVar4)(uVar2,
                          ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired",2
                         );
        if (cVar5 != '\0') goto LAB_140414fb7;
      }
      uVar7 = uVar2;
      cVar5 = (*pcVar4)(uVar2,"KeyPurposeId(",0xd);
      if (cVar5 != '\0') goto LAB_140414fb7;
      if (*(longlong *)(lVar9 + 0x10) != 0) {
        lVar11 = *(longlong *)(lVar9 + 8);
        lVar10 = *(longlong *)(lVar9 + 0x10) << 3;
        lVar12 = 0;
        do {
          bVar14 = lVar12 != 0;
          lVar12 = lVar12 + -1;
          local_58 = lVar11;
          if (bVar14) {
            uVar7 = uVar2;
            cVar5 = (*pcVar4)(uVar2,&DAT_140575e0b,1);
            if (cVar5 != '\0') goto LAB_140414fb7;
          }
          local_50 = &local_58;
          local_48 = &LAB_140414fe3;
          uVar7 = uVar2;
          cVar5 = FUN_1400131a0(uVar2,lVar3,&DAT_140574e6c,&local_50);
          if (cVar5 != '\0') goto LAB_140414fb7;
          lVar11 = lVar11 + 8;
          lVar10 = lVar10 + -8;
        } while (lVar10 != 0);
      }
      lVar9 = lVar9 + 0x18;
      lVar13 = lVar13 + 1;
      uVar7 = uVar2;
      cVar5 = (*pcVar4)(uVar2,")",1);
      if (cVar5 != '\0') goto LAB_140414fb7;
    } while( true );
  }
LAB_140414fb9:
  return uVar8 & 0xffffffff;
LAB_140414fb7:
  uVar8 = CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
  goto LAB_140414fb9;
}


