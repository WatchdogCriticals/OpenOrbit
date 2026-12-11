// FUN_1400486da @ 1400486da size=321

ulonglong FUN_1400486da(longlong param_1,ushort *param_2,ulonglong param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ushort *puVar9;
  undefined **ppuVar10;
  
  uVar8 = 0;
  puVar9 = param_2;
  do {
    uVar1 = *(undefined8 *)(param_1 + 0x10);
    if (uVar8 < param_3 - 1) {
      if (uVar8 == 0) {
        uVar7 = FUN_1400482d4(param_1);
        if ((uVar7 & 1) != 0) {
          uVar3 = (ushort)(uVar7 >> 8);
          *param_2 = uVar3 << 8 | uVar3 >> 8;
          uVar3 = (ushort)(uVar7 >> 0x10);
          uVar4 = (ushort)(uVar7 >> 0x20);
          uVar8 = 0;
LAB_1400487c2:
          param_2[uVar8 + 1] = uVar4 & 0xff | uVar3 & 0xff00;
          return uVar8 + 2;
        }
LAB_140048728:
        *(undefined8 *)(param_1 + 0x10) = uVar1;
        goto LAB_14004872c;
      }
      iVar5 = FUN_140048346();
      if ((iVar5 != 0x3a) || (uVar7 = FUN_1400482d4(param_1), (uVar7 & 1) == 0)) goto LAB_140048728;
      if (7 < uVar8) {
        ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404df640;
        goto LAB_1400487fa;
      }
      uVar3 = (ushort)(uVar7 >> 8);
      param_2[uVar8] = uVar3 << 8 | uVar3 >> 8;
      if (uVar8 != 7) {
        uVar3 = (ushort)(uVar7 >> 0x10);
        uVar4 = (ushort)(uVar7 >> 0x20);
        goto LAB_1400487c2;
      }
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404df658;
LAB_1400487f0:
      uVar8 = 8;
LAB_1400487fa:
      FUN_14046c139(uVar8,8,ppuVar10);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
LAB_14004872c:
    if ((uVar8 == 0) || (iVar5 = FUN_140048346(param_1), iVar5 == 0x3a)) {
      puVar9 = (ushort *)CONCAT71((int7)((ulonglong)puVar9 >> 8),0x10);
      uVar6 = FUN_140048382(param_1,puVar9,4,0x10000);
      if (uVar6 == 0) goto LAB_14004875c;
    }
    else {
      uVar6 = 0;
LAB_14004875c:
      *(undefined8 *)(param_1 + 0x10) = uVar1;
    }
    if ((uVar6 & 1) == 0) {
      return uVar8;
    }
    if (uVar8 == 8) {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404df670;
      goto LAB_1400487f0;
    }
    param_2[uVar8] = (ushort)puVar9;
    uVar8 = uVar8 + 1;
    if (param_3 == uVar8) {
      return param_3;
    }
  } while( true );
}


