// FUN_140004a82 @ 140004a82 size=496

undefined8 FUN_140004a82(longlong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 local_88;
  undefined8 local_80;
  longlong *local_78;
  ulonglong local_70;
  longlong local_68;
  char *local_60;
  char *local_58;
  undefined8 local_50;
  longlong local_48;
  ulonglong local_40;
  
  local_68 = param_1[2];
  if (local_68 == 0) {
    local_88 = 0;
    local_80 = 1;
    local_78 = (longlong *)0x1;
    FUN_14046c180(&local_88,0,&PTR_s____cargo_registry_src_index_crat_14048f000);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if ((local_68 != 1) && (*(char *)(param_1[1] + 1) < -0x40)) {
    FUN_14046bfb0("end of range should be a character boundary",0x57,
                  &PTR_s____cargo_registry_src_index_crat_14048f000);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  param_1[2] = 0;
  local_70 = 1;
  local_68 = local_68 + -1;
  local_60 = "S";
  local_58 = "U";
  local_88 = 1;
  local_80 = 1;
  local_78 = param_1;
  if (local_68 == 0) {
    FUN_140004c72();
  }
  else {
    *(undefined1 *)param_1[1] = 0x53;
    param_1[2] = param_1[2] + 1;
    local_60 = "U";
    local_50 = 0;
    local_48 = 1;
    local_40 = 0;
    FUN_140004c72(&local_50);
    uVar8 = local_40;
    lVar7 = local_48;
    uVar6 = local_50;
    lVar5 = local_68;
    uVar2 = local_70;
    plVar4 = local_78;
    if (local_40 != 0) {
      if (*local_78 - (local_68 + local_70) < local_40) {
        FUN_140479af6(local_78,local_68 + local_70,local_40);
      }
      uVar9 = uVar2 + uVar8;
      FUN_140469a10(plVar4[1] + uVar9,plVar4[1] + uVar2,lVar5);
      uVar1 = plVar4[2];
      local_70 = uVar9;
      if (uVar1 < uVar9) {
        uVar9 = 0;
        do {
          if (uVar9 == uVar8) break;
          *(undefined1 *)(uVar9 + plVar4[1] + uVar1) = *(undefined1 *)(lVar7 + uVar9);
          plVar4[2] = plVar4[2] + 1;
          uVar9 = uVar9 + 1;
        } while (((uVar1 - uVar2) - uVar8) + uVar9 != 0);
      }
    }
    FUN_1400011d8(uVar6,lVar7,1,1);
  }
  lVar5 = local_68;
  plVar4 = local_78;
  if (local_68 != 0) {
    uVar2 = local_78[2];
    if (local_70 != uVar2) {
      local_80 = FUN_140469a10(local_78[1] + uVar2,local_70 + local_78[1],local_68);
    }
    plVar4[2] = uVar2 + lVar5;
  }
  return local_80;
}


