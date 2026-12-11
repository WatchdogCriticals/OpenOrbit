// FUN_140033012 @ 140033012 size=289

char * FUN_140033012(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  char *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  undefined **ppuVar9;
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    uVar5 = param_1[5];
    uVar7 = *(ulonglong *)(param_1[4] + 0x28);
    if (uVar5 < uVar7) {
      pcVar3 = (char *)(uVar5 * 0x68 + *(longlong *)(param_1[4] + 0x20));
      if (param_1[2] == 0) {
        *param_1 = 2;
        param_1[2] = 2;
      }
      else {
        if (*pcVar3 == '\0') {
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s____cargo_registry_src_index_crat_1404c1ae8);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        lVar1 = *(longlong *)(pcVar3 + 8);
        *param_1 = 1;
        param_1[1] = lVar1;
      }
      return pcVar3 + 0x18;
    }
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404c1ad0;
LAB_14003312c:
    FUN_14046c139(uVar5,uVar7,ppuVar9);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  iVar8 = (int)lVar1;
  if (iVar8 == 2) {
    return (char *)0x0;
  }
  uVar5 = param_1[1];
  uVar7 = *(ulonglong *)(param_1[4] + 0x40);
  if (uVar7 <= uVar5) {
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404c1b00;
    goto LAB_14003312c;
  }
  lVar4 = uVar5 * 0x48 + *(longlong *)(param_1[4] + 0x38);
  if ((iVar8 == 2) || (iVar6 = (int)param_1[2], iVar6 == 2)) {
    if (lVar1 == 2 && param_1[2] == 2) goto LAB_1400330a8;
  }
  else if ((iVar8 == iVar6) && (uVar5 == param_1[3])) {
LAB_1400330a8:
    *param_1 = 2;
    param_1[2] = 2;
    goto LAB_1400330f3;
  }
  if (*(char *)(lVar4 + 0x10) == '\0') {
    *param_1 = 2;
  }
  else {
    lVar1 = *(longlong *)(lVar4 + 0x18);
    *param_1 = 1;
    param_1[1] = lVar1;
  }
LAB_1400330f3:
  return (char *)(lVar4 + 0x20);
}


