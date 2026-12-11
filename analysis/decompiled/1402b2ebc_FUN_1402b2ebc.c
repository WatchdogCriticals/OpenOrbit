// FUN_1402b2ebc @ 1402b2ebc size=530

longlong FUN_1402b2ebc(longlong param_1,undefined8 param_2,longlong *param_3)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **ppuVar8;
  int *piVar9;
  int *piVar10;
  ulonglong uVar11;
  int local_68 [2];
  longlong local_60;
  int *local_58;
  longlong *local_50;
  undefined8 local_48;
  
  piVar6 = (int *)param_3[1];
  piVar5 = (int *)param_3[2];
  piVar7 = (int *)((longlong)piVar6 - (longlong)piVar5);
  if (piVar6 < piVar5) {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14054a518;
    piVar7 = piVar6;
LAB_1402b30ad:
    FUN_14046c060(piVar5,piVar6,piVar7,ppuVar8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar3 = *param_3;
  lVar1 = *(longlong *)(param_1 + 0x448);
  *(undefined8 *)(param_1 + 0x448) = 0;
  if (lVar1 != 0) {
    return 0;
  }
  FUN_1402b30ce(local_68,param_1,param_2);
  piVar6 = local_58;
  if ((char)local_68[0] == '\0') {
    if (local_60 != 0) {
      piVar10 = piVar7;
      if (local_58 < piVar7) {
        piVar10 = local_58;
      }
      local_48 = param_2;
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        FUN_140469a10(lVar3 + (longlong)piVar5,local_60,piVar10);
        FUN_1403487e4(param_1 + 0x78,piVar10);
        if (piVar6 < piVar7) {
          local_50 = param_3;
          do {
            param_3 = local_50;
            FUN_1402b30ce(local_68,param_1,local_48);
            if (local_68[0] == 1) goto LAB_1402b301a;
            if (local_60 == 0) {
              uVar11 = *(ulonglong *)(param_1 + 0x448);
              if (((uVar11 != 0) && (1 < ((uint)uVar11 & 3) - 2)) && ((uVar11 & 3) != 0)) {
                (**(code **)(uVar11 + 0x17))(uVar11 - 1);
              }
              *(int **)(param_1 + 0x448) = local_58;
              goto LAB_1402b301a;
            }
            if (local_58 == (int *)0x0) goto LAB_1402b301a;
            piVar9 = (int *)((longlong)piVar7 - (longlong)piVar10);
            if (local_58 < (int *)((longlong)piVar7 - (longlong)piVar10)) {
              piVar9 = local_58;
            }
            piVar6 = (int *)((longlong)piVar9 + (longlong)piVar10);
            if ((CARRY8((ulonglong)piVar9,(ulonglong)piVar10)) || (piVar7 < piVar6)) {
              ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14054c008;
              piVar5 = piVar10;
              goto LAB_1402b30ad;
            }
            FUN_140469a10((longlong)piVar10 + lVar3 + (longlong)piVar5,local_60,piVar9);
            FUN_1403487e4(param_1 + 0x78,piVar9);
            param_3 = local_50;
            piVar10 = piVar6;
          } while (piVar7 != piVar6);
        }
        piVar10 = piVar7;
      }
LAB_1402b301a:
      local_58 = (int *)0x0;
      lVar3 = 0;
      goto LAB_1402b301c;
    }
    lVar3 = 0;
  }
  else {
    lVar3 = 1;
    local_58 = local_68;
  }
  piVar10 = (int *)0x0;
LAB_1402b301c:
  if ((lVar3 == 0) && (local_58 == (int *)0x0)) {
    uVar11 = (longlong)piVar10 + (longlong)piVar5;
    if (CARRY8((ulonglong)piVar10,(ulonglong)piVar5)) {
      FUN_14046c280(&DAT_14054a530,8,&PTR_s____cargo_registry_src_index_crat_14054a538);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    param_3[2] = uVar11;
    uVar4 = param_3[3];
    if ((ulonglong)param_3[3] < uVar11) {
      uVar4 = uVar11;
    }
    param_3[3] = uVar4;
    lVar3 = 0;
  }
  return lVar3;
}


