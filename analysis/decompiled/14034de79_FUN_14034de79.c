// FUN_14034de79 @ 14034de79 size=343

ulonglong FUN_14034de79(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 unaff_RSI;
  ulonglong uVar7;
  undefined *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  bool bVar12;
  longlong local_68;
  longlong *local_60;
  undefined1 *local_58;
  longlong *local_50;
  undefined1 *local_48;
  
  lVar10 = param_1[1];
  if (lVar10 == 1) {
    local_60 = (longlong *)*param_1;
    uVar5 = *param_2;
    uVar6 = param_2[1];
    puVar8 = &DAT_1405655db;
  }
  else {
    if (lVar10 != 2) {
      if (lVar10 == 0) {
        FUN_14046c120("explicit panic",0xe,&PTR_s____cargo_registry_src_index_crat_140557cd0);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar5 = *param_2;
      lVar1 = param_2[1];
      pcVar2 = *(code **)(lVar1 + 0x18);
      cVar3 = (*pcVar2)(uVar5,"one of ",7);
      uVar7 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
      if (cVar3 == '\0') {
        lVar9 = *param_1;
        lVar10 = lVar10 << 4;
        lVar11 = 0;
        do {
          bVar12 = lVar11 != 0;
          lVar11 = lVar11 + -1;
          local_68 = lVar9;
          if (bVar12) {
            cVar3 = (*pcVar2)(uVar5,
                              ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                              ,2);
            if (cVar3 != '\0') goto LAB_14034dfa3;
          }
          local_60 = &local_68;
          local_58 = &LAB_14041c875;
          cVar3 = FUN_1400131a0(uVar5,lVar1,&DAT_1405655db,&local_60);
          if (cVar3 != '\0') goto LAB_14034dfa3;
          lVar9 = lVar9 + 0x10;
          lVar10 = lVar10 + -0x10;
        } while (lVar10 != 0);
        uVar7 = 0;
      }
      goto LAB_14034dfa3;
    }
    local_60 = (longlong *)*param_1;
    local_50 = local_60 + 2;
    local_48 = &LAB_1402fc805;
    uVar5 = *param_2;
    uVar6 = param_2[1];
    puVar8 = &DAT_140557ce8;
  }
  local_58 = &LAB_1402fc805;
  uVar4 = FUN_1400131a0(uVar5,uVar6,puVar8);
  uVar7 = (ulonglong)uVar4;
LAB_14034dfa3:
  return uVar7 & 0xffffffff;
}


