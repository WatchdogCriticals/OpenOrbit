// FUN_140325095 @ 140325095 size=396

ulonglong FUN_140325095(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 ***pppuVar3;
  code *pcVar4;
  byte bVar5;
  bool bVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  undefined8 ***pppuVar10;
  ulonglong uVar11;
  undefined *puVar12;
  longlong lVar13;
  undefined1 local_61;
  undefined8 ***local_60;
  longlong local_58;
  undefined1 *local_50;
  longlong local_48;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  pppuVar3 = (undefined8 ***)*param_2;
  local_48 = param_2[1];
  pcVar4 = *(code **)(local_48 + 0x18);
  pppuVar10 = pppuVar3;
  bVar7 = (*pcVar4)(pppuVar3,"[",1);
  if (lVar2 != 0) {
    uVar9 = *(uint *)(param_2 + 2);
    lVar13 = 0;
    bVar6 = false;
    do {
      bVar5 = bVar7 & 1;
      bVar7 = 1;
      if (bVar5 == 0) {
        if ((uVar9 >> 0x17 & 1) == 0) {
          if (bVar6) {
            cVar8 = (*pcVar4)(pppuVar3,
                              ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                              ,2);
            bVar7 = 1;
            if (cVar8 != '\0') goto LAB_1403251e5;
          }
          bVar7 = *(byte *)(lVar1 + lVar13);
          puVar12 = &DAT_14055467a;
          if (bVar7 != 0) {
            puVar12 = &DAT_14055467d;
          }
          bVar7 = (*pcVar4)(pppuVar3,puVar12,(ulonglong)bVar7 * 2 + 3);
        }
        else {
          if (!bVar6) {
            cVar8 = (*pcVar4)(pppuVar3,&DAT_14055abc8,1);
            bVar7 = 1;
            if (cVar8 != '\0') goto LAB_1403251e5;
          }
          local_61 = 1;
          local_58 = local_48;
          local_50 = &local_61;
          bVar7 = *(byte *)(lVar1 + lVar13);
          puVar12 = &DAT_14055467a;
          if (bVar7 != 0) {
            puVar12 = &DAT_14055467d;
          }
          local_60 = pppuVar3;
          cVar8 = FUN_140013ee0(&local_60,puVar12,(ulonglong)bVar7 * 2 + 3);
          if (cVar8 == '\0') {
            bVar7 = FUN_140013ee0(&local_60,",",2);
          }
          else {
            bVar7 = 1;
          }
        }
      }
LAB_1403251e5:
      pppuVar10 = &local_60;
      lVar13 = lVar13 + 1;
      bVar6 = true;
    } while (lVar2 != lVar13);
  }
  uVar11 = CONCAT71((int7)((ulonglong)pppuVar10 >> 8),1);
  if (bVar7 == 0) {
    uVar9 = (*pcVar4)(pppuVar3,"]",1);
    uVar11 = (ulonglong)uVar9;
  }
  return uVar11 & 0xffffffff;
}


