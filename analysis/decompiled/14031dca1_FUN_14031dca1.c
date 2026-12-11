// FUN_14031dca1 @ 14031dca1 size=479

void FUN_14031dca1(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined8 local_128 [4];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined1 local_f0 [24];
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined1 local_c0;
  undefined8 local_b0;
  undefined1 local_a8 [24];
  undefined4 local_90;
  
  if (param_3 == 0) {
    lVar4 = 8;
    lVar9 = 0;
  }
  else {
    lVar9 = param_3 * 0x70;
    lVar4 = FUN_140361f10(0,lVar9);
    if (lVar4 == 0) {
      FUN_14046a627(8,lVar9);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    lVar6 = 0;
    do {
      if (lVar9 == lVar6) break;
      if (*(longlong *)(param_2 + lVar6) == -1) {
        uVar2 = *(undefined4 *)(param_2 + 0x20 + lVar6);
        FUN_1403de402(local_a8,*(undefined8 *)(param_2 + 0x10 + lVar6),
                      *(undefined8 *)(param_2 + 0x18 + lVar6));
        local_90 = uVar2;
        local_b0 = 0xffffffffffffffff;
      }
      else {
        uVar1 = *(undefined1 *)(param_2 + 0x34 + lVar6);
        uVar2 = *(undefined4 *)(param_2 + 0x30 + lVar6);
        FUN_1403de402(&local_160,*(undefined8 *)(param_2 + 8 + lVar6),
                      *(undefined8 *)(param_2 + 0x10 + lVar6));
        FUN_14031e282(&uStack_148,*(undefined8 *)(param_2 + 0x20 + lVar6),
                      *(undefined8 *)(param_2 + 0x28 + lVar6));
        uStack_12c = CONCAT31(uStack_12c._1_3_,uVar1);
        uVar1 = *(undefined1 *)(param_2 + 0x68 + lVar6);
        local_130 = uVar2;
        if (*(longlong *)(param_2 + 0x50 + lVar6) == -1) {
          local_178 = 0xffffffffffffffff;
          uStack_170 = *(undefined8 *)(param_2 + 0x58 + lVar6);
          local_168 = *(undefined8 *)(param_2 + 0x60 + lVar6);
        }
        else {
          FUN_140004610(&local_178);
        }
        FUN_14031e31b(local_f0,*(undefined8 *)(param_2 + 0x40 + lVar6),
                      *(undefined8 *)(param_2 + 0x48 + lVar6));
        local_f8 = CONCAT44(uStack_12c,local_130);
        local_108 = local_140;
        uStack_100 = uStack_138;
        local_128[2] = local_150;
        local_128[3] = uStack_148;
        local_128[0] = local_160;
        local_128[1] = uStack_158;
        local_c0 = uVar1;
        local_c8 = local_168;
        local_d8 = (undefined4)local_178;
        uStack_d4 = local_178._4_4_;
        uStack_d0 = (undefined4)uStack_170;
        uStack_cc = uStack_170._4_4_;
        puVar7 = local_128;
        puVar8 = &local_b0;
        for (lVar5 = 0xe; lVar5 != 0; lVar5 = lVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
      }
      puVar7 = &local_b0;
      puVar8 = (undefined8 *)(lVar4 + lVar6);
      for (lVar5 = 0xe; lVar5 != 0; lVar5 = lVar5 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      lVar6 = lVar6 + 0x70;
    } while (lVar9 != lVar6);
    lVar9 = param_3;
  }
  *param_1 = lVar9;
  param_1[1] = lVar4;
  param_1[2] = param_3;
  return;
}


