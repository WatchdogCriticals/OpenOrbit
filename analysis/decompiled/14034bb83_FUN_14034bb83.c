// FUN_14034bb83 @ 14034bb83 size=361

ulonglong FUN_14034bb83(longlong param_1,ulonglong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined1 local_71;
  ulonglong *local_70;
  undefined *local_68;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  undefined1 *local_48;
  
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = *(longlong *)(param_1 + 0x10);
  puVar9 = (ulonglong *)*param_2;
  bVar5 = (**(code **)(param_2[1] + 0x18))(puVar9,"[",1);
  if (lVar2 != 0) {
    lVar11 = 0;
    bVar4 = false;
    do {
      bVar3 = bVar5 & 1;
      bVar5 = 1;
      if (bVar3 == 0) {
        if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
          if (bVar4) {
            uVar7 = (**(code **)(param_2[1] + 0x18))
                              (*param_2,
                               ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                               ,2);
            puVar9 = (ulonglong *)(ulonglong)uVar7;
            bVar5 = 1;
            if ((char)uVar7 != '\0') goto LAB_14034bcab;
          }
          puVar9 = *(ulonglong **)(lVar1 + lVar11);
          bVar5 = (**(code **)(*(longlong *)(lVar1 + 8 + lVar11) + 0x18))(puVar9,param_2);
        }
        else {
          uVar10 = *param_2;
          uVar8 = param_2[1];
          if (!bVar4) {
            uVar7 = (**(code **)(uVar8 + 0x18))(uVar10,&DAT_14055abc8,1);
            puVar9 = (ulonglong *)(ulonglong)uVar7;
            bVar5 = 1;
            if ((char)uVar7 != '\0') goto LAB_14034bcab;
            uVar10 = *param_2;
            uVar8 = param_2[1];
          }
          local_71 = 1;
          local_60 = param_2[2];
          local_68 = &DAT_1404b4b88;
          puVar9 = *(ulonglong **)(lVar1 + lVar11);
          local_70 = &local_58;
          local_58 = uVar10;
          local_50 = uVar8;
          local_48 = &local_71;
          cVar6 = (**(code **)(*(longlong *)(lVar1 + 8 + lVar11) + 0x18))(puVar9,&local_70);
          if (cVar6 == '\0') {
            puVar9 = local_70;
            bVar5 = (**(code **)(local_68 + 0x18))(local_70,",",2);
          }
          else {
            bVar5 = 1;
          }
        }
      }
LAB_14034bcab:
      lVar11 = lVar11 + 0x10;
      bVar4 = true;
    } while (lVar2 * 0x10 != lVar11);
  }
  uVar10 = CONCAT71((int7)((ulonglong)puVar9 >> 8),1);
  if (bVar5 == 0) {
    uVar7 = (**(code **)(param_2[1] + 0x18))(*param_2,"]",1);
    uVar10 = (ulonglong)uVar7;
  }
  return uVar10 & 0xffffffff;
}


