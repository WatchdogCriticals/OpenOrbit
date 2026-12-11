// FUN_1402e992f @ 1402e992f size=613

undefined8 FUN_1402e992f(longlong *param_1,undefined8 param_2,longlong *param_3,undefined8 param_4)

{
  byte *pbVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined **ppuVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  char local_4c0 [16];
  ulonglong local_4b0;
  ulonglong local_4a8;
  ulonglong local_4a0;
  ulonglong local_498;
  byte local_490;
  longlong local_488;
  undefined1 local_480 [64];
  byte local_440 [1024];
  
  lVar3 = *param_1;
  FUN_1402e9b94(local_4c0,*(undefined1 *)(lVar3 + 0x59),param_4);
  if (local_4c0[0] != '\0') {
    return 1;
  }
  if (local_490 == 0xff) {
    uVar9 = param_3[1];
    uVar11 = param_3[2];
    if (uVar9 <= uVar11) {
      return 1;
    }
    uVar12 = uVar11 + 1;
    param_3[2] = uVar12;
    if (*(char *)(*param_3 + uVar11) != '\0') {
      return 1;
    }
  }
  else {
    uVar9 = param_3[1];
    uVar12 = param_3[2];
  }
  uVar11 = uVar12 + local_4b0;
  if (uVar11 <= uVar9 && !CARRY8(uVar12,local_4b0)) {
    lVar4 = *param_3;
    param_3[2] = uVar11;
    uVar8 = uVar11 + local_498;
    if (((uVar8 <= uVar9 && !CARRY8(uVar11,local_498)) && (param_3[2] = uVar8, uVar8 < uVar9)) &&
       (param_3[2] = uVar8 + 1, *(char *)(lVar4 + uVar8) == -0x44)) {
      FUN_14046a0b0(local_440,0,0x400);
      if (0x400 < local_4b0) {
        ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14054f240;
        uVar9 = 0x400;
        lVar7 = 0;
        local_4a8 = local_4b0;
LAB_1402e9b6d:
        FUN_14046c060(lVar7,local_4a8,uVar9,ppuVar10);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      FUN_1402e9c12(lVar3,(void *)(uVar11 + lVar4),local_498,local_440,local_4b0);
      if (local_4b0 != 0) {
        bVar2 = *(byte *)(lVar4 + uVar12);
        if ((bVar2 & ~local_490) == 0) {
          if (local_4b0 != 1) {
            uVar9 = 1;
            do {
              local_440[uVar9] = local_440[uVar9] ^ ((byte *)(lVar4 + uVar12))[uVar9];
              uVar9 = uVar9 + 1;
            } while (local_4b0 != uVar9);
          }
          local_440[0] = (bVar2 ^ local_440[0]) & local_490;
          if (local_4b0 < local_4a8) {
            ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14054f258;
            lVar7 = 0;
LAB_1402e9b6a:
            uVar9 = local_4b0;
            goto LAB_1402e9b6d;
          }
          uVar9 = 0;
          do {
            if (local_4a8 == uVar9) {
              if (local_4b0 <= local_4a8) {
                FUN_14046c139(local_4a8,local_4b0,&PTR_s____cargo_registry_src_index_crat_14054f270)
                ;
                    /* WARNING: Does not return */
                pcVar5 = (code *)invalidInstructionException();
                (*pcVar5)();
              }
              if (local_440[local_4a8] != 1) {
                return 1;
              }
              lVar7 = local_4b0 - local_4a0;
              if (local_4a0 <= local_4b0) {
                FUN_1402e9e4c(&local_488,lVar3,param_2,local_440 + lVar7,local_4a0);
                if ((local_498 == *(byte *)(local_488 + 0x59)) &&
                   (iVar6 = memcmp((void *)(uVar11 + lVar4),local_480,local_498), iVar6 == 0)) {
                  return 0;
                }
                return 1;
              }
              ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14054f288;
              local_4a8 = local_4b0;
              goto LAB_1402e9b6a;
            }
            pbVar1 = local_440 + uVar9;
            uVar9 = uVar9 + 1;
          } while (*pbVar1 == 0);
        }
      }
    }
  }
  return 1;
}


