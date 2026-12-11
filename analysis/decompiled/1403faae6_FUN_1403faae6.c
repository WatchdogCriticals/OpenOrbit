// FUN_1403faae6 @ 1403faae6 size=573

void FUN_1403faae6(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  code *pcVar5;
  uint uVar6;
  char *pcVar7;
  ulonglong uVar8;
  undefined **ppuVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  bool bVar15;
  char *local_30;
  undefined4 local_28;
  
  LOCK();
  cVar2 = *param_1;
  if (cVar2 == '\0') {
    *param_1 = '\x01';
  }
  UNLOCK();
  if (cVar2 != '\0') {
    FUN_14047e5e0(param_1);
  }
  if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_14047e470();
    uVar6 = uVar6 ^ 1;
  }
  if (param_1[1] != '\0') {
    local_28 = CONCAT31(local_28._1_3_,(char)uVar6);
    local_30 = param_1;
    FUN_14046c2c0("generation lock",0xf,&local_30,&PTR_LAB_14056afa8,
                  &PTR_s____cargo_registry_src_index_crat_14056b0c0);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  pcVar7 = (char *)FUN_1403646e0();
  uVar10 = *(ulonglong *)(param_1 + 0x10);
  local_30 = pcVar7;
  local_28 = param_2;
  uVar8 = FUN_140364570();
  uVar14 = uVar10 & 0xffffffff;
  if ((int)uVar10 == -1) {
    uVar14 = 0;
    uVar8 = 0;
  }
  bVar15 = uVar8 < *(ulonglong *)(param_1 + 0x50);
  if (uVar8 == *(ulonglong *)(param_1 + 0x50)) {
    bVar15 = (uint)uVar14 < *(uint *)(param_1 + 0x58);
  }
  if (!bVar15) {
    LOCK();
    pcVar1 = param_1 + 0x38;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
    UNLOCK();
    uVar10 = *(ulonglong *)(param_1 + 8);
    uVar12 = *(ulonglong *)(param_1 + 0x28);
    if (uVar12 <= uVar10) {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14056b0d8;
LAB_1403facfc:
      FUN_14046c139(uVar10,uVar12,ppuVar9);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    LOCK();
    *(undefined8 *)(*(longlong *)(param_1 + 0x20) + uVar10 * 8) = *(undefined8 *)pcVar1;
    UNLOCK();
    uVar12 = *(ulonglong *)(param_1 + 0x28);
    if (uVar12 == 0) {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14056b0f0;
LAB_1403fad0a:
      FUN_14046c3e0(ppuVar9);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    uVar10 = (*(longlong *)(param_1 + 8) + 1U) % uVar12;
    bVar15 = *(ulonglong *)(param_1 + 0x50) < uVar8;
    if (uVar8 == *(ulonglong *)(param_1 + 0x50)) {
      bVar15 = *(uint *)(param_1 + 0x58) < (uint)uVar14;
    }
    if (bVar15) {
      do {
        uVar13 = (uint)uVar14;
        if (uVar12 <= uVar10) {
          ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14056b108;
          goto LAB_1403facfc;
        }
        LOCK();
        *(undefined8 *)(*(longlong *)(param_1 + 0x20) + uVar10 * 8) = 0;
        UNLOCK();
        uVar4 = *(ulonglong *)(param_1 + 0x50);
        bVar15 = uVar8 < uVar4;
        uVar8 = uVar8 - uVar4;
        if (bVar15) {
LAB_1403facda:
          pcVar7 = "overflow when subtracting durations";
          ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_14056b160;
          uVar11 = 0x23;
LAB_1403fac84:
          FUN_14046c280(pcVar7,uVar11,ppuVar9);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        uVar3 = *(uint *)(param_1 + 0x58);
        if (uVar13 < uVar3) {
          if (uVar8 == 0) goto LAB_1403facda;
          uVar8 = uVar8 - 1;
          uVar13 = uVar13 + 1000000000;
        }
        uVar13 = uVar13 - uVar3;
        if (999999999 < uVar13) {
          if (uVar8 == 0xffffffffffffffff) {
            pcVar7 = "overflow in Duration::new";
            ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_14056af90;
            uVar11 = 0x19;
            goto LAB_1403fac84;
          }
          uVar8 = uVar8 + 1;
          uVar13 = uVar13 + 0xc4653600;
        }
        uVar14 = (ulonglong)uVar13;
        uVar12 = *(ulonglong *)(param_1 + 0x28);
        if (uVar12 == 0) {
          ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14056b120;
          goto LAB_1403fad0a;
        }
        uVar10 = (uVar10 + 1) % uVar12;
        bVar15 = uVar4 < uVar8;
        if (uVar8 == uVar4) {
          bVar15 = uVar3 < uVar13;
        }
      } while (bVar15);
    }
    *(ulonglong *)(param_1 + 8) = uVar10;
    *(char **)(param_1 + 0x10) = pcVar7;
    *(undefined4 *)(param_1 + 0x18) = param_2;
  }
  FUN_1400246e3(param_1,uVar6);
  return;
}


