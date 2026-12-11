// FUN_1403055fd @ 1403055fd size=983

ulonglong FUN_1403055fd(longlong *param_1,undefined8 *param_2)

{
  ulonglong ***pppuVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong **ppuVar4;
  char cVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined *unaff_RBX;
  longlong lVar9;
  ulonglong ***pppuVar10;
  undefined *puVar11;
  longlong lVar12;
  bool bVar13;
  ulonglong ***local_98;
  undefined8 ****local_90;
  undefined1 *local_88;
  ulonglong ***local_80;
  ulonglong ****local_78;
  code *local_70;
  undefined8 ***local_68;
  code *local_60;
  ulonglong ****local_58;
  code *local_50;
  code *local_48;
  
  pppuVar1 = (ulonglong ***)*param_1;
  uVar2 = *param_2;
  lVar3 = param_2[1];
  uVar8 = (ulonglong)*pppuVar1 ^ 0x8000000000000000;
  uVar7 = 8;
  if ((longlong)*pppuVar1 < 0) {
    uVar7 = uVar8 >> 1 | (ulonglong)((uVar8 & 1) != 0) << 0x3f;
  }
  switch(uVar7) {
  case 1:
    local_80 = (ulonglong ***)pppuVar1[1];
    local_78 = &local_80;
    local_98 = (ulonglong ***)pppuVar1[2];
    local_68 = &local_98;
    local_90 = (undefined8 ****)(ulonglong ***)0x0;
    if (local_98 <= local_80) {
      local_90 = (undefined8 ****)((longlong)local_80 - (longlong)local_98);
    }
    local_58 = (ulonglong ****)&local_90;
    local_70 = FUN_140021740;
    local_60 = FUN_140021740;
    local_50 = FUN_140021740;
    puVar11 = &DAT_140554b6b;
    break;
  case 2:
    local_80 = (ulonglong ***)pppuVar1[1];
    local_78 = &local_80;
    local_98 = (ulonglong ***)pppuVar1[2];
    local_68 = &local_98;
    local_90 = (undefined8 ****)(ulonglong ***)0x0;
    if (local_80 <= local_98) {
      local_90 = (undefined8 ****)((longlong)local_98 - (longlong)local_80);
    }
    local_58 = (ulonglong ****)&local_90;
    local_70 = FUN_140021740;
    local_60 = FUN_140021740;
    local_50 = FUN_140021740;
    puVar11 = &DAT_140554bd5;
    break;
  default:
    local_70 = FUN_140301bb3;
    puVar11 = &DAT_140574e6c;
    local_90 = (undefined8 ****)pppuVar1;
    local_78 = (ulonglong ****)&local_90;
    break;
  case 5:
    local_80 = (ulonglong ***)pppuVar1[1];
    local_78 = &local_80;
    local_98 = (ulonglong ***)pppuVar1[2];
    local_68 = &local_98;
    local_90 = (undefined8 ****)(ulonglong ***)0x0;
    if (local_98 <= local_80) {
      local_90 = (undefined8 ****)((longlong)local_80 - (longlong)local_98);
    }
    local_58 = (ulonglong ****)&local_90;
    local_70 = FUN_140021740;
    local_60 = FUN_140021740;
    local_50 = FUN_140021740;
    puVar11 = &DAT_140554c4c;
    break;
  case 8:
    FUN_14034896f(&local_78,pppuVar1 + 3);
    local_88 = &LAB_140004f38;
    local_90 = &local_78;
    cVar5 = FUN_1400131a0(uVar2,lVar3,&DAT_140554cbe,&local_90);
    if (local_78 != (ulonglong ****)0xffffffffffffffff) {
      FUN_1400011d8(local_78,local_70,1,1);
    }
    uVar7 = CONCAT71((int7)((ulonglong)&local_78 >> 8),1);
    if (cVar5 != '\0') goto LAB_140305781;
    pppuVar10 = (ulonglong ***)pppuVar1[1];
    ppuVar4 = pppuVar1[2];
    if (ppuVar4 == (ulonglong **)0x1) {
      local_70 = (code *)&LAB_1403eea69;
      puVar11 = &DAT_140554d35;
      local_90 = (undefined8 ****)pppuVar10;
      local_78 = (ulonglong ****)&local_90;
      break;
    }
    if (ppuVar4 != (ulonglong **)0x0) {
      local_48 = *(code **)(lVar3 + 0x18);
      cVar5 = (*local_48)(uVar2,&DAT_140554d4a,0x12);
      if (cVar5 != '\0') goto LAB_140305781;
      local_98 = pppuVar10 + (longlong)ppuVar4 * 3 + -3;
      lVar9 = (longlong)ppuVar4 * 0x18 + -0x18;
      uVar8 = 0;
      do {
        local_70 = (code *)&LAB_1403eea69;
        local_90 = (undefined8 ****)pppuVar10;
        local_78 = (ulonglong ****)&local_90;
        cVar5 = FUN_1400131a0(uVar2,lVar3,&DAT_140574e6c,&local_78);
        if ((cVar5 != '\0') ||
           ((uVar8 < (longlong)ppuVar4 - 2U &&
            (cVar5 = (*local_48)(uVar2,
                                 ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                                 ,2), cVar5 != '\0')))) goto LAB_140305781;
        pppuVar10 = pppuVar10 + 3;
        uVar8 = uVar8 + 1;
        lVar9 = lVar9 + -0x18;
      } while (lVar9 != 0);
      local_70 = (code *)&LAB_1403eea69;
      puVar11 = &DAT_140554d5c;
      local_78 = &local_98;
      break;
    }
    uVar6 = (**(code **)(lVar3 + 0x18))(uVar2,&DAT_140554cef,0x46);
    goto LAB_14030577f;
  case 9:
    local_98 = pppuVar1 + 4;
    local_78 = &local_98;
    local_70 = FUN_140305a24;
    cVar5 = FUN_1400131a0(uVar2,lVar3,&DAT_140554d63);
    if (cVar5 == '\0') {
      if (pppuVar1[3] != (ulonglong **)0x0) {
        pppuVar10 = (ulonglong ***)pppuVar1[2];
        lVar9 = (longlong)pppuVar1[3] * 0x18;
        lVar12 = 0;
        unaff_RBX = &DAT_140574e6c;
        do {
          bVar13 = lVar12 != 0;
          lVar12 = lVar12 + -1;
          local_90 = (undefined8 ****)pppuVar10;
          if ((bVar13) &&
             (cVar5 = (**(code **)(lVar3 + 0x18))
                                (uVar2,
                                 ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                                 ,2), cVar5 != '\0')) goto LAB_14030585d;
          local_78 = (ulonglong ****)&local_90;
          local_70 = FUN_140305a24;
          cVar5 = FUN_1400131a0(uVar2,lVar3,&DAT_140574e6c,&local_78);
          if (cVar5 != '\0') goto LAB_14030585d;
          pppuVar10 = pppuVar10 + 3;
          lVar9 = lVar9 + -0x18;
        } while (lVar9 != 0);
      }
      uVar7 = 0;
    }
    else {
LAB_14030585d:
      uVar7 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
    }
    goto LAB_140305781;
  }
  uVar6 = FUN_1400131a0(uVar2,lVar3,puVar11);
LAB_14030577f:
  uVar7 = (ulonglong)uVar6;
LAB_140305781:
  return uVar7 & 0xffffffff;
}


