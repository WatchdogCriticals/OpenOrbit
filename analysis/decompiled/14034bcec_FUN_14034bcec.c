// FUN_14034bcec @ 14034bcec size=402

ulonglong FUN_14034bcec(longlong param_1,ulonglong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 ***pppuVar3;
  code *pcVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  undefined8 ***pppuVar9;
  undefined8 ***pppuVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 local_85;
  undefined4 local_84;
  undefined8 ***local_80;
  ulonglong local_78;
  undefined1 *local_70;
  ulonglong local_68;
  ulonglong local_60;
  undefined8 ***local_58;
  undefined *local_50;
  ulonglong local_48;
  
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = *(longlong *)(param_1 + 0x10);
  pppuVar3 = (undefined8 ***)*param_2;
  local_60 = param_2[1];
  pcVar4 = *(code **)(local_60 + 0x18);
  pppuVar10 = pppuVar3;
  bVar6 = (*pcVar4)(pppuVar3,"[",1);
  if (lVar2 != 0) {
    uVar11 = param_2[2];
    local_68 = param_2[2];
    lVar12 = 0;
    pppuVar10 = (undefined8 ***)0x0;
    do {
      bVar5 = bVar6 & 1;
      bVar6 = 1;
      if (bVar5 == 0) {
        if (((uint)uVar11 >> 0x17 & 1) == 0) {
          if (((ulonglong)pppuVar10 & 1) != 0) {
            uVar8 = (*pcVar4)(pppuVar3,
                              ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                              ,2);
            bVar6 = 1;
            pppuVar10 = (undefined8 ***)(ulonglong)uVar8;
            if ((char)uVar8 != '\0') goto LAB_14034be41;
          }
          local_58 = (undefined8 ***)
                     CONCAT44(local_58._4_4_,
                              *(undefined4 *)(*(longlong *)(lVar1 + 8 + lVar12) + 0x48));
          pppuVar10 = &local_58;
          bVar6 = FUN_140324e4c(pppuVar10,param_2);
        }
        else {
          if (((ulonglong)pppuVar10 & 1) == 0) {
            uVar8 = (*pcVar4)(pppuVar3,&DAT_14055abc8,1);
            bVar6 = 1;
            pppuVar10 = (undefined8 ***)(ulonglong)uVar8;
            if ((char)uVar8 != '\0') goto LAB_14034be41;
          }
          pppuVar10 = &local_80;
          local_85 = 1;
          local_78 = local_60;
          local_70 = &local_85;
          local_48 = local_68;
          local_50 = &DAT_1404b4b88;
          local_84 = *(undefined4 *)(*(longlong *)(lVar1 + 8 + lVar12) + 0x48);
          pppuVar9 = (undefined8 ***)&local_84;
          local_80 = pppuVar3;
          local_58 = pppuVar10;
          cVar7 = FUN_140324e4c(pppuVar9,&local_58);
          if (cVar7 == '\0') {
            bVar6 = FUN_140013ee0(pppuVar10,",",2);
          }
          else {
            bVar6 = 1;
            pppuVar10 = pppuVar9;
          }
        }
      }
LAB_14034be41:
      lVar12 = lVar12 + 0x10;
      pppuVar10 = (undefined8 ***)CONCAT71((int7)((ulonglong)pppuVar10 >> 8),1);
    } while (lVar2 * 0x10 != lVar12);
  }
  uVar11 = CONCAT71((int7)((ulonglong)pppuVar10 >> 8),1);
  if (bVar6 == 0) {
    uVar8 = (*pcVar4)(pppuVar3,"]",1);
    uVar11 = (ulonglong)uVar8;
  }
  return uVar11 & 0xffffffff;
}


