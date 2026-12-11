// FUN_140414c7d @ 140414c7d size=327

ulonglong FUN_140414c7d(longlong *param_1,ulonglong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 ***pppuVar3;
  code *pcVar4;
  byte bVar5;
  ulonglong uVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  undefined8 ***pppuVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 local_59;
  undefined8 ***local_58;
  ulonglong local_50;
  undefined1 *local_48;
  
  lVar1 = *(longlong *)(*param_1 + 8);
  lVar2 = *(longlong *)(*param_1 + 0x10);
  pppuVar3 = (undefined8 ***)*param_2;
  uVar11 = param_2[1];
  pcVar4 = *(code **)(uVar11 + 0x18);
  pppuVar10 = pppuVar3;
  bVar7 = (*pcVar4)(pppuVar3,"[",1);
  if (lVar2 != 0) {
    uVar6 = param_2[2];
    lVar12 = 0;
    pppuVar10 = (undefined8 ***)0x0;
    do {
      bVar5 = bVar7 & 1;
      bVar7 = 1;
      if (bVar5 == 0) {
        if (((uint)uVar6 >> 0x17 & 1) == 0) {
          if (((ulonglong)pppuVar10 & 1) != 0) {
            uVar9 = (*pcVar4)(pppuVar3,
                              ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                              ,2);
            pppuVar10 = (undefined8 ***)(ulonglong)uVar9;
            bVar7 = 1;
            if ((char)uVar9 != '\0') goto LAB_140414d88;
          }
          pppuVar10 = pppuVar3;
          bVar7 = FUN_140349c07(pppuVar3,uVar11,*(undefined8 *)(lVar1 + lVar12),
                                *(undefined8 *)(lVar1 + 8 + lVar12));
        }
        else {
          if (((ulonglong)pppuVar10 & 1) == 0) {
            uVar9 = (*pcVar4)(pppuVar3,&DAT_14055abc8,1);
            pppuVar10 = (undefined8 ***)(ulonglong)uVar9;
            bVar7 = 1;
            if ((char)uVar9 != '\0') goto LAB_140414d88;
          }
          local_59 = 1;
          local_48 = &local_59;
          pppuVar10 = &local_58;
          local_58 = pppuVar3;
          local_50 = uVar11;
          cVar8 = FUN_140349c07(&local_58,&DAT_1404b4b88,*(undefined8 *)(lVar1 + lVar12),
                                *(undefined8 *)(lVar1 + 8 + lVar12));
          if (cVar8 == '\0') {
            pppuVar10 = &local_58;
            bVar7 = FUN_140013ee0(&local_58,",",2);
          }
          else {
            bVar7 = 1;
          }
        }
      }
LAB_140414d88:
      lVar12 = lVar12 + 0x10;
      pppuVar10 = (undefined8 ***)CONCAT71((int7)((ulonglong)pppuVar10 >> 8),1);
    } while (lVar2 * 0x10 != lVar12);
  }
  uVar11 = CONCAT71((int7)((ulonglong)pppuVar10 >> 8),1);
  if (bVar7 == 0) {
    uVar9 = (*pcVar4)(pppuVar3,"]",1);
    uVar11 = (ulonglong)uVar9;
  }
  return uVar11 & 0xffffffff;
}


