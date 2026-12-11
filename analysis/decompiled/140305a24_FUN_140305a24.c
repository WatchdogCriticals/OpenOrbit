// FUN_140305a24 @ 140305a24 size=250

undefined8 FUN_140305a24(longlong *param_1,undefined8 *param_2)

{
  ulonglong *puVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  bool bVar9;
  ulonglong local_58;
  ulonglong *local_50;
  undefined1 *local_48;
  
  puVar1 = (ulonglong *)*param_1;
  uVar4 = *param_2;
  lVar2 = param_2[1];
  uVar6 = 2;
  if ((longlong)*puVar1 < 0) {
    uVar6 = *puVar1 ^ 0x8000000000000000;
  }
  if (uVar6 == 0) {
    pcVar5 = "client authentication";
  }
  else {
    if (uVar6 != 1) {
      if (puVar1[2] != 0) {
        uVar6 = puVar1[1];
        lVar8 = puVar1[2] << 3;
        lVar7 = 0;
        do {
          bVar9 = lVar7 != 0;
          lVar7 = lVar7 + -1;
          local_58 = uVar6;
          if ((bVar9) &&
             (cVar3 = (**(code **)(lVar2 + 0x18))
                                (uVar4,
                                 ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                                 ,2), cVar3 != '\0')) {
            return 1;
          }
          local_50 = &local_58;
          local_48 = &LAB_140414fe3;
          cVar3 = FUN_1400131a0(uVar4,lVar2,&DAT_140574e6c,&local_50);
          if (cVar3 != '\0') {
            return 1;
          }
          uVar6 = uVar6 + 8;
          lVar8 = lVar8 + -8;
        } while (lVar8 != 0);
      }
      return 0;
    }
    pcVar5 = "server authentication";
  }
                    /* WARNING: Could not recover jumptable at 0x000140305a8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (**(code **)(lVar2 + 0x18))(uVar4,pcVar5,0x15);
  return uVar4;
}


