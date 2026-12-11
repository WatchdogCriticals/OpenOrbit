// FUN_14031ef91 @ 14031ef91 size=534

undefined8 FUN_14031ef91(longlong param_1,undefined8 param_2,code *param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint *puVar12;
  longlong *plVar13;
  uint *local_488;
  uint *local_480;
  undefined1 local_478 [24];
  uint **local_460;
  code *local_458;
  uint **local_450;
  code *local_448;
  uint local_440 [2];
  longlong local_438 [127];
  
  uVar2 = *(ulonglong *)(param_1 + 0x28);
  if (uVar2 != 0) {
    uVar3 = *(ulonglong *)(param_1 + 0x30);
    lVar7 = 0;
    do {
      *(undefined4 *)((longlong)local_440 + lVar7) = 0;
      *(undefined8 *)((longlong)local_438 + lVar7) = 1;
      lVar7 = lVar7 + 0x10;
    } while (lVar7 != 0x400);
    uVar8 = *(ulonglong *)(param_1 + 0x10);
    uVar5 = uVar8;
    if (*(ulonglong *)(param_1 + 0x20) < uVar8) {
      uVar5 = 0;
    }
    lVar7 = *(ulonglong *)(param_1 + 0x20) - uVar5;
    uVar6 = uVar8 - lVar7;
    uVar5 = lVar7 + uVar2;
    if (uVar6 < uVar2) {
      uVar5 = uVar8;
    }
    lVar10 = uVar2 - uVar6;
    if (uVar2 < uVar6) {
      lVar10 = 0;
    }
    uVar6 = (uVar5 - lVar7) * 0x18 >> 3;
    uVar5 = uVar6 * -0x5555555555555555;
    uVar11 = lVar10 + uVar5;
    uVar8 = 0x40;
    if (uVar11 < 0x40) {
      uVar8 = uVar11;
    }
    if (uVar11 != 0) {
      lVar7 = *(longlong *)(param_1 + 0x18) + lVar7 * 0x18;
      lVar10 = *(longlong *)(param_1 + 0x18) + uVar6 * -8;
      plVar13 = local_438;
      uVar6 = 0;
      do {
        lVar9 = lVar10;
        if (uVar6 < uVar5) {
          lVar9 = lVar7;
        }
        uVar11 = *(ulonglong *)(lVar9 + 0x10);
        if (uVar11 < uVar3) {
          FUN_14046c060(uVar3,uVar11,uVar11,&PTR_s____cargo_registry_src_index_crat_1405522d8);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        if (uVar11 - uVar3 >> 0x20 != 0) {
          FUN_14046c120("assertion failed: buf.len() <= u32::MAX as usize",0x30,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140550d10);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        lVar9 = *(longlong *)(lVar9 + 8);
        uVar6 = uVar6 + 1;
        *(int *)(plVar13 + -1) = (int)(uVar11 - uVar3);
        *plVar13 = uVar3 + lVar9;
        lVar10 = lVar10 + 0x18;
        lVar7 = lVar7 + 0x18;
        plVar13 = plVar13 + 2;
        uVar3 = 0;
      } while (uVar8 != uVar6);
    }
    uVar3 = 0x40;
    if (uVar2 < 0x40) {
      uVar3 = uVar2;
    }
    puVar12 = local_440;
    puVar4 = puVar12;
    uVar2 = (*param_3)(param_2,puVar12,uVar3);
    if ((uVar2 & 1) != 0) {
      return 1;
    }
    local_480 = (uint *)0x0;
    do {
      local_480 = (uint *)((longlong)local_480 + (ulonglong)*puVar12);
      puVar12 = puVar12 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    local_488 = puVar4;
    if (local_480 < puVar4) {
      FUN_14031f1a7(param_1);
      local_460 = &local_488;
      local_458 = FUN_140021740;
      local_450 = &local_480;
      local_448 = FUN_140021740;
      FUN_140004220(local_478,&DAT_1405522a8);
      FUN_140362c40(0x2a,local_478);
      return 1;
    }
    FUN_14031f1a7(param_1,puVar4);
  }
  return 0;
}


