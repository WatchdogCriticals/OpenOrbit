// FUN_14018dfbe @ 14018dfbe size=540

undefined8
FUN_14018dfbe(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
             longlong param_5)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  longlong local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (*param_1 == -2) {
    local_90 = 10;
    uStack_88 = FUN_14047d22a(&local_90,0,0);
  }
  else {
    FUN_14018e3fa();
    lVar1 = *param_1;
    if (lVar1 == -2) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s____cargo_registry_src_index_crat_1404f0668);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    *param_1 = -1;
    if (lVar1 == -1) {
      FUN_14046c280("serialize_value called before serialize_key",0x2b,
                    &PTR_s____cargo_registry_src_index_crat_1404f0650);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    local_68 = (undefined4)param_1[1];
    uStack_64 = *(undefined4 *)((longlong)param_1 + 0xc);
    uStack_60 = (undefined4)param_1[2];
    uStack_5c = *(undefined4 *)((longlong)param_1 + 0x14);
    puVar6 = &local_90;
    local_70 = lVar1;
    FUN_140353f9e(puVar6,param_5);
    if (local_90 == -1) {
      FUN_1400011d8(lVar1,CONCAT44(uStack_64,local_68),1,1);
    }
    else {
      local_a8 = CONCAT44(uStack_7c,local_80);
      local_b8 = (undefined4)local_90;
      uStack_b4 = local_90._4_4_;
      uStack_b0 = (undefined4)uStack_88;
      uStack_ac = uStack_88._4_4_;
      uVar8 = 0;
      for (param_5 = param_5 * 0x18; param_5 != 0; param_5 = param_5 + -0x18) {
        puVar2 = *(undefined8 **)(param_4 + 0x10);
        if ((longlong)puVar2 < 0) {
LAB_14018e1cd:
          FUN_14046a627(uVar8,puVar6);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        if (puVar2 == (undefined8 *)0x0) {
          puVar6 = (undefined8 *)0x1;
          puVar9 = (undefined8 *)0x0;
        }
        else {
          uVar3 = *(undefined8 *)(param_4 + 8);
          puVar6 = (undefined8 *)FUN_140361f10(0,puVar2);
          if (puVar6 == (undefined8 *)0x0) {
            uVar8 = 1;
            puVar6 = puVar2;
            goto LAB_14018e1cd;
          }
          FUN_140469a10(puVar6,uVar3,puVar2);
          puVar9 = puVar2;
        }
        lVar1 = local_a8;
        if (local_a8 == CONCAT44(uStack_b4,local_b8)) {
          FUN_140023bcf(&local_b8);
        }
        param_4 = param_4 + 0x18;
        lVar5 = CONCAT44(uStack_ac,uStack_b0);
        lVar7 = lVar1 * 0x20;
        *(undefined1 *)(lVar5 + lVar7) = 3;
        *(undefined8 **)(lVar5 + 8 + lVar7) = puVar9;
        *(undefined8 **)(lVar5 + 0x10 + lVar7) = puVar6;
        *(undefined8 **)(lVar5 + 0x18 + lVar7) = puVar2;
        local_a8 = lVar1 + 1;
      }
      uStack_88 = CONCAT44(uStack_b4,local_b8);
      local_58 = uStack_b0;
      uStack_54 = uStack_ac;
      uStack_50 = (undefined4)local_a8;
      uStack_4c = local_a8._4_4_;
      local_90 = CONCAT71(local_90._1_7_,4);
      local_80 = uStack_b0;
      uStack_7c = uStack_ac;
      uStack_78 = (undefined4)local_a8;
      uStack_74 = local_a8._4_4_;
      FUN_140350ddf(&local_b8,param_1 + 3,&local_70);
      if ((char)local_b8 != -1) {
        FUN_1403d16d4(&local_b8);
      }
      uStack_88 = 0;
    }
  }
  return uStack_88;
}


