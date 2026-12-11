// FUN_1402e16ef @ 1402e16ef size=564

void FUN_1402e16ef(longlong *param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong local_168;
  longlong local_160;
  undefined4 *local_158;
  longlong local_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 local_120;
  longlong local_118 [5];
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 local_c8;
  undefined8 local_c0;
  undefined1 local_b8;
  longlong *local_b0;
  longlong local_a8 [14];
  
  uVar3 = FUN_1402dba36();
  lVar4 = FUN_140361f10(0,0x50);
  if (lVar4 == 0) {
    uVar3 = 1;
    uVar7 = 0x50;
  }
  else {
    lVar5 = FUN_140361f10(0,0x400);
    if (lVar5 != 0) {
      local_b0 = &local_168;
      local_168 = 0;
      local_118[0] = 0x50;
      local_118[2] = 0;
      local_118[3] = 0x400;
      local_f0 = 0;
      local_e0 = 0x2000;
      local_d8 = 0;
      uStack_d0 = 0;
      local_c8 = 0;
      local_b8 = 0;
      local_118[1] = lVar4;
      local_118[4] = lVar5;
      local_e8 = uVar3;
      local_c0 = param_2;
      FUN_1402daaec(&local_130);
      if (CONCAT44(uStack_12c,local_130) == -1) {
        FUN_1402db8a9(local_118);
        puVar6 = (undefined4 *)&DAT_00000008;
        lVar5 = 0;
        lVar4 = 0;
      }
      else {
        puVar6 = (undefined4 *)FUN_140361f10(0,0x60);
        if (puVar6 == (undefined4 *)0x0) {
          uVar3 = 8;
          uVar7 = 0x60;
          goto LAB_1402e191c;
        }
        *(undefined8 *)(puVar6 + 4) = local_120;
        *puVar6 = local_130;
        puVar6[1] = uStack_12c;
        puVar6[2] = uStack_128;
        puVar6[3] = uStack_124;
        local_160 = 4;
        local_150 = 1;
        plVar8 = local_118;
        plVar9 = local_a8;
        for (lVar4 = 0xe; lVar4 != 0; lVar4 = lVar4 + -1) {
          *plVar9 = *plVar8;
          plVar8 = plVar8 + 1;
          plVar9 = plVar9 + 1;
        }
        lVar5 = 0;
        local_158 = puVar6;
        while( true ) {
          lVar4 = local_150;
          FUN_1402daaec(&local_148,local_a8);
          if (CONCAT44(uStack_144,local_148) == -1) break;
          if (lVar4 == local_160) {
            FUN_14046c962(&local_160,lVar4,1,8,0x18);
            puVar6 = local_158;
          }
          *(undefined8 *)(lVar5 + 0x28 + (longlong)puVar6) = local_138;
          puVar1 = (undefined4 *)(lVar5 + 0x18 + (longlong)puVar6);
          *puVar1 = local_148;
          puVar1[1] = uStack_144;
          puVar1[2] = uStack_140;
          puVar1[3] = uStack_13c;
          local_150 = lVar4 + 1;
          lVar5 = lVar5 + 0x18;
        }
        FUN_1402db8a9(local_a8);
        puVar6 = local_158;
        lVar5 = local_160;
      }
      if (local_168 == 0) {
        *param_1 = lVar5;
        param_1[1] = (longlong)puVar6;
        param_1[2] = lVar4;
      }
      else {
        param_1[1] = local_168;
        *param_1 = -1;
        FUN_14030c7ac(puVar6,lVar4);
        FUN_1400011d8(lVar5,puVar6,8,0x18);
      }
      return;
    }
    uVar3 = 1;
    uVar7 = 0x400;
  }
LAB_1402e191c:
  FUN_14046a627(uVar3,uVar7);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


