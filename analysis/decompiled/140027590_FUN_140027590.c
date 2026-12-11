// FUN_140027590 @ 140027590 size=415

undefined8 FUN_140027590(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined *puVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  undefined *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint local_64;
  undefined8 local_60;
  uint *local_58;
  uint **local_50;
  code *local_48;
  
  uVar10 = *(uint *)*param_1;
  if (uVar10 == 0) {
    local_50 = (uint **)&DAT_140576238;
    local_48 = FUN_140021be0;
    uVar7 = *param_2;
    lVar8 = param_2[1];
    puVar11 = &DAT_14055abe6;
LAB_14002770d:
    uVar7 = FUN_1400131a0(uVar7,lVar8,puVar11);
  }
  else {
    local_60 = *param_2;
    lVar8 = param_2[1];
    bVar4 = true;
    uVar9 = ~uVar10;
    uVar12 = 0;
    do {
      if (0xd < uVar12) {
LAB_140027667:
        if (uVar10 == 0) {
          return 0;
        }
        pcVar3 = *(code **)(lVar8 + 0x18);
        local_64 = uVar10;
        if ((!bVar4) && (cVar5 = (*pcVar3)(local_60," | ",3), cVar5 != '\0')) {
          return 1;
        }
        cVar5 = (*pcVar3)(local_60,&DAT_140571b40,2);
        if (cVar5 != '\0') {
          return 1;
        }
        local_58 = &local_64;
        local_50 = &local_58;
        local_48 = (code *)&LAB_1400490f4;
        puVar11 = &DAT_140574e6c;
        uVar7 = local_60;
        goto LAB_14002770d;
      }
      if (uVar10 == 0) {
        return 0;
      }
      uVar13 = uVar12 + 1;
      ppuVar6 = &PTR_s_ALTCONTROL_1404df720 + uVar12 * 3;
      while (uVar1 = *(uint *)(ppuVar6 + 2), (uVar1 & uVar10) == 0 || (uVar9 & uVar1) != 0) {
        uVar13 = uVar13 + 1;
        ppuVar6 = ppuVar6 + 3;
        if (uVar13 == 0xf) goto LAB_140027667;
      }
      puVar11 = *ppuVar6;
      puVar2 = ppuVar6[1];
      pcVar3 = *(code **)(lVar8 + 0x18);
      if ((!bVar4) && (cVar5 = (*pcVar3)(local_60," | ",3), cVar5 != '\0')) break;
      uVar10 = uVar10 & ~uVar1;
      cVar5 = (*pcVar3)(local_60,puVar11,puVar2);
      bVar4 = false;
      uVar12 = uVar13;
    } while (cVar5 == '\0');
    uVar7 = 1;
  }
  return uVar7;
}


