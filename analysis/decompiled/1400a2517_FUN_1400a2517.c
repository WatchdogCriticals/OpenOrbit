// FUN_1400a2517 @ 1400a2517 size=648

void FUN_1400a2517(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  undefined1 uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong local_100;
  longlong *plStack_f8;
  longlong local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined1 local_d0;
  undefined7 uStack_cf;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined1 local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong local_68;
  longlong local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48;
  undefined7 uStack_47;
  
  do {
    if (param_2 == param_3) goto LAB_1400a2756;
    puVar7 = param_2 + 2;
    (**(code **)(param_2[1] + 0x30))(&local_e8,*param_2);
    local_48 = local_d0;
    param_2 = puVar7;
  } while (CONCAT44(uStack_e4,local_e8) == -1);
  local_98 = CONCAT44(uStack_d4,local_d8);
  local_c8 = &local_a8;
  local_a8 = local_e8;
  uStack_a4 = uStack_e4;
  uStack_a0 = uStack_e0;
  uStack_9c = uStack_dc;
  uStack_c0 = &DAT_1400058a5;
  FUN_140004220(&local_60,&DAT_1404f77ce,&local_c8);
  FUN_1400011d8(CONCAT44(uStack_a4,local_a8),CONCAT44(uStack_9c,uStack_a0),1,1);
  if (local_60 == -1) {
LAB_1400a2756:
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
  }
  else {
    plVar6 = (longlong *)FUN_140361f10(0,0x80);
    if (plVar6 == (longlong *)0x0) {
      FUN_14046a627(8,0x80);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    *plVar6 = local_60;
    *(undefined4 *)(plVar6 + 1) = local_58;
    *(undefined4 *)((longlong)plVar6 + 0xc) = uStack_54;
    *(undefined4 *)(plVar6 + 2) = uStack_50;
    *(undefined4 *)((longlong)plVar6 + 0x14) = uStack_4c;
    plVar6[3] = CONCAT71(uStack_47,local_48);
    local_100 = 4;
    local_f0 = 1;
    lVar8 = 1;
    plStack_f8 = plVar6;
    while (puVar7 != param_3) {
      puVar1 = puVar7 + 2;
      (**(code **)(puVar7[1] + 0x30))(&local_a8,*puVar7);
      uVar5 = local_90;
      puVar7 = puVar1;
      if (CONCAT44(uStack_a4,local_a8) != -1) {
        local_b8 = local_98;
        local_c8 = (undefined4 *)CONCAT44(uStack_a4,local_a8);
        uStack_c0 = (undefined8 *)CONCAT44(uStack_9c,uStack_a0);
        local_80 = &DAT_1400058a5;
        local_88 = &local_c8;
        FUN_140004220(&local_e8,&DAT_1404f77ce,&local_88);
        local_d0 = uVar5;
        FUN_1400011d8(local_c8,uStack_c0,1,1);
        lVar4 = CONCAT44(uStack_e4,local_e8);
        local_78 = uStack_e0;
        uStack_74 = uStack_dc;
        uStack_70 = local_d8;
        uStack_6c = uStack_d4;
        local_68 = CONCAT71(uStack_cf,local_d0);
        if (lVar4 == -1) break;
        if (lVar8 == local_100) {
          FUN_14046c962(&local_100,lVar8,1,8,0x20);
          plVar6 = plStack_f8;
        }
        plVar6[lVar8 * 4] = lVar4;
        plVar2 = plVar6 + lVar8 * 4 + 1;
        *(undefined4 *)plVar2 = local_78;
        *(undefined4 *)((longlong)plVar2 + 4) = uStack_74;
        *(undefined4 *)(plVar2 + 1) = uStack_70;
        *(undefined4 *)((longlong)plVar2 + 0xc) = uStack_6c;
        plVar6[lVar8 * 4 + 3] = local_68;
        lVar8 = lVar8 + 1;
        local_f0 = lVar8;
      }
    }
    param_1[2] = local_f0;
    *param_1 = local_100;
    param_1[1] = (longlong)plStack_f8;
  }
  return;
}


