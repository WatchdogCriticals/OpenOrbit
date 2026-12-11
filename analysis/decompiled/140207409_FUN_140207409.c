// FUN_140207409 @ 140207409 size=513

void FUN_140207409(longlong param_1)

{
  char cVar1;
  bool bVar2;
  longlong *plVar3;
  undefined *puVar4;
  undefined8 uVar5;
  bool bVar6;
  longlong lVar7;
  longlong **local_e8;
  code *local_e0;
  longlong *local_d8;
  int local_d0;
  longlong *local_c8;
  int local_c0;
  undefined *local_b8;
  undefined8 local_b0;
  undefined *local_a8;
  undefined8 local_a0;
  undefined **local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_70;
  char acStack_68 [4];
  undefined4 uStack_64;
  char local_60 [8];
  undefined *local_58;
  undefined8 local_50;
  undefined1 local_48;
  
  local_70 = &DAT_14053f108;
  _acStack_68 = 0x26;
  local_60[0] = '\0';
  local_58 = &DAT_14053f12e;
  local_50 = 0x26;
  local_48 = 1;
  bVar6 = false;
  lVar7 = 0;
  do {
    cVar1 = local_60[lVar7 * 0x18];
    if (cVar1 == '\x02') {
      return;
    }
    lVar7 = lVar7 * 0x18;
    local_90 = *(undefined4 *)(local_60 + lVar7 + -0x10);
    uStack_8c = *(undefined4 *)(local_60 + lVar7 + -0xc);
    uStack_88 = *(undefined4 *)(local_60 + lVar7 + -8);
    uStack_84 = *(undefined4 *)(local_60 + lVar7 + -4);
    local_e0 = (code *)&LAB_1402fc805;
    local_e8 = (longlong **)&local_90;
    FUN_140004220(&local_b8,&DAT_14053f209,&local_e8);
    uVar5 = local_b0;
    puVar4 = local_b8;
    FUN_14020811d(&local_d8,local_b0,local_a8,cVar1,1,*(undefined4 *)(param_1 + 0x98),
                  *(undefined4 *)(param_1 + 0xa0));
    plVar3 = local_d8;
    if (local_d0 == 0) {
      lVar7 = *(longlong *)(param_1 + 0xb8);
      if (lVar7 == *(longlong *)(param_1 + 0xa8)) {
        FUN_1400b7e17(param_1 + 0xa8);
      }
      *(longlong **)(*(longlong *)(param_1 + 0xb0) + lVar7 * 8) = plVar3;
      *(longlong *)(param_1 + 0xb8) = lVar7 + 1;
    }
    else {
      local_c8 = local_d8;
      local_c0 = local_d0;
      if (1 < DAT_1405cbcb8) {
        local_e8 = &local_c8;
        local_e0 = FUN_14041ffa0;
        local_b8 = &DAT_14053f1f0;
        local_b0 = 0x19;
        local_a8 = &DAT_14053f1f0;
        local_a0 = 0x19;
        local_98 = &PTR_s_src_bluetooth_rs_14053f290;
        FUN_1402ad541(&DAT_14053f277,&local_e8,2,&local_b8);
      }
      if (local_c8 != (longlong *)0x0) {
        (**(code **)(*local_c8 + 0x10))();
      }
    }
    lVar7 = 1;
    FUN_1400011d8(puVar4,uVar5,1,1);
    bVar2 = !bVar6;
    bVar6 = true;
  } while (bVar2);
  return;
}


