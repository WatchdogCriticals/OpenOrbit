// FUN_140011686 @ 140011686 size=623

void FUN_140011686(ulonglong *param_1,ulonglong param_2)

{
  ulonglong *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong local_50;
  ulonglong local_48;
  longlong local_40;
  
  uVar7 = param_1[1];
  puVar1 = (ulonglong *)param_1[3];
  if (((ulonglong)puVar1 & 1) != 0) {
    uVar6 = (ulonglong)puVar1 >> 5;
    uVar3 = param_1[2] + uVar6;
    if (uVar6 < uVar7 || uVar3 - uVar7 < param_2) {
      local_48 = *param_1 - uVar6;
      local_40 = uVar6 + uVar7;
      local_50 = uVar3;
      if (param_1[2] - uVar7 < param_2) {
        FUN_140479af6(&local_50,local_40,param_2);
      }
      *param_1 = local_48 + uVar6;
      uVar3 = local_50 - uVar6;
    }
    else {
      uVar7 = *param_1;
      FUN_140469a10(uVar7 - uVar6);
      *param_1 = uVar7 - uVar6;
      param_1[3] = (ulonglong)((uint)puVar1 & 0x1f);
    }
    param_1[2] = uVar3;
    return;
  }
  uVar3 = param_2 + uVar7;
  if (CARRY8(param_2,uVar7)) {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404b29c8;
LAB_1400118df:
    FUN_14046bfb0(&DAT_14054a530,0x11,ppuVar8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (puVar1[4] == 1) {
    uVar6 = puVar1[1];
    uVar10 = *param_1 - uVar6;
    uVar9 = uVar10 + uVar3;
    if (!CARRY8(uVar10,uVar3)) {
      uVar4 = *puVar1;
      if (uVar4 < uVar9) {
        if (uVar4 < uVar3 || uVar10 < uVar7) {
          if (uVar9 < uVar4 * 2) {
            uVar9 = uVar4 * 2;
          }
          uVar7 = uVar7 + uVar10;
          puVar1[2] = uVar7;
          if (uVar4 - uVar7 < uVar9 - uVar7) {
            FUN_140479af6(puVar1,uVar7,uVar9 - uVar7);
            uVar4 = *puVar1;
            uVar6 = puVar1[1];
          }
          *param_1 = uVar6 + uVar10;
          param_1[2] = uVar4 - uVar10;
          return;
        }
        FUN_140469a10(uVar6);
        *param_1 = uVar6;
        uVar3 = *puVar1;
      }
      param_1[2] = uVar3;
      return;
    }
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404b29e0;
    goto LAB_1400118df;
  }
  uVar7 = puVar1[3];
  uVar9 = 1;
  uVar6 = 1L << ((char)uVar7 + 9U & 0x3f);
  if (uVar6 < uVar3) {
    uVar6 = uVar3;
  }
  if (uVar7 == 0) {
    uVar6 = uVar3;
  }
  if ((longlong)uVar6 < 0) {
    uVar5 = 0;
LAB_1400117bc:
    FUN_14046a627(uVar5,uVar6);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar6 == 0) {
    uVar6 = 0;
  }
  else {
    uVar9 = FUN_140361f10(0,uVar6);
    if (uVar9 == 0) {
      uVar5 = 1;
      goto LAB_1400117bc;
    }
  }
  local_40 = 0;
  uVar3 = *param_1;
  uVar10 = param_1[1];
  local_50 = uVar6;
  local_48 = uVar9;
  if (uVar6 < uVar10) {
    FUN_140479af6(&local_50,0,uVar10);
  }
  else if (uVar10 == 0) goto LAB_14001184c;
  uVar9 = local_48;
  uVar6 = local_50;
  FUN_140469a10(local_40 + local_48,uVar3,uVar10);
LAB_14001184c:
  FUN_1400110ce(puVar1);
  param_1[3] = uVar7 * 4 + 1;
  *param_1 = uVar9;
  param_1[2] = uVar6;
  return;
}


