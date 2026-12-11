// FUN_140226081 @ 140226081 size=653

void FUN_140226081(longlong *param_1,undefined8 param_2,undefined8 *param_3,longlong param_4)

{
  code *pcVar1;
  longlong lVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  longlong lVar13;
  longlong *plVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  longlong local_268;
  longlong local_260;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  longlong local_210;
  undefined1 local_208 [144];
  longlong *local_178 [19];
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 local_d0 [144];
  
  FUN_140083ac5(local_178);
  FUN_14010341b(&local_248);
  ppuVar3 = local_238;
  uVar15 = CONCAT44(uStack_22c,local_230);
  local_e0 = local_248;
  uStack_dc = uStack_244;
  uStack_d8 = (undefined4)uStack_240;
  uStack_d4 = uStack_240._4_4_;
  lVar13 = FUN_140361f10(0,0xa8);
  if (lVar13 == 0) {
    uVar15 = 0xa8;
LAB_1402262fb:
    FUN_14046a644(8,uVar15);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar13,local_178,0xa8);
  local_238 = &PTR_FUN_1404f18b8;
  local_248 = CONCAT31(local_248._1_3_,0x1d);
  uStack_240 = lVar13;
  FUN_1403b46cb(&local_260,param_2);
  if (local_260 == -1) {
    FUN_140226979(&local_248,ppuVar3,uVar15);
    uVar12 = uStack_214;
    uVar11 = uStack_218;
    uVar10 = uStack_21c;
    uVar9 = local_220;
    uVar8 = uStack_224;
    uVar7 = uStack_228;
    uVar6 = uStack_22c;
    uVar5 = local_230;
    ppuVar4 = local_238;
    lVar2 = uStack_240;
    lVar13 = CONCAT44(uStack_244,local_248);
    if (lVar13 != -1) {
      FUN_140469a10(local_d0,local_208,0x90);
      FUN_1402274b9(ppuVar3,uVar15);
      plVar14 = (longlong *)FUN_140361f10(0,0xe0);
      if (plVar14 != (longlong *)0x0) {
        *plVar14 = 1;
        plVar14[1] = 1;
        plVar14[2] = lVar13;
        plVar14[3] = lVar2;
        plVar14[4] = (longlong)ppuVar4;
        *(undefined4 *)(plVar14 + 5) = uVar5;
        *(undefined4 *)((longlong)plVar14 + 0x2c) = uVar6;
        *(undefined4 *)(plVar14 + 6) = uVar7;
        *(undefined4 *)((longlong)plVar14 + 0x34) = uVar8;
        *(undefined4 *)(plVar14 + 7) = uVar9;
        *(undefined4 *)((longlong)plVar14 + 0x3c) = uVar10;
        *(undefined4 *)(plVar14 + 8) = uVar11;
        *(undefined4 *)((longlong)plVar14 + 0x44) = uVar12;
        plVar14[9] = local_210;
        FUN_140469a10(plVar14 + 10,local_d0,0x90);
        puVar16 = param_3 + param_4 * 2;
        local_178[0] = plVar14;
        do {
          FUN_14022630e(&local_248,plVar14,*param_3,*(undefined8 *)(param_3[1] + 0x20));
          if (CONCAT44(uStack_244,local_248) != -1) {
            *(undefined4 *)(param_1 + 5) = local_220;
            *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_21c;
            *(undefined4 *)(param_1 + 6) = uStack_218;
            *(undefined4 *)((longlong)param_1 + 0x34) = uStack_214;
            *(undefined4 *)(param_1 + 3) = local_230;
            *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_22c;
            *(undefined4 *)(param_1 + 4) = uStack_228;
            *(undefined4 *)((longlong)param_1 + 0x24) = uStack_224;
            *(undefined4 *)(param_1 + 1) = (undefined4)uStack_240;
            *(undefined4 *)((longlong)param_1 + 0xc) = uStack_240._4_4_;
            *(undefined4 *)(param_1 + 2) = (undefined4)local_238;
            *(undefined4 *)((longlong)param_1 + 0x14) = local_238._4_4_;
            *param_1 = CONCAT44(uStack_244,local_248);
            LOCK();
            *plVar14 = *plVar14 + -1;
            UNLOCK();
            if (*plVar14 == 0) {
              FUN_1403b7b0d(local_178);
              return;
            }
            return;
          }
          param_3 = param_3 + 2;
        } while (param_3 != puVar16);
        param_1[1] = (longlong)plVar14;
        *param_1 = -1;
        return;
      }
      uVar15 = 0xe0;
      goto LAB_1402262fb;
    }
    lVar13 = -0x7ffffffffffffff0;
  }
  else {
    local_288 = CONCAT44(uStack_254,local_258);
    uStack_280 = CONCAT44(uStack_24c,uStack_250);
    lVar13 = -0x8000000000000000;
  }
  FUN_1402274b9(ppuVar3,uVar15);
  param_1[6] = local_268;
  param_1[4] = CONCAT44(uStack_274,local_278);
  param_1[5] = CONCAT44(uStack_26c,uStack_270);
  param_1[2] = local_288;
  param_1[3] = uStack_280;
  *param_1 = lVar13;
  param_1[1] = local_260;
  return;
}


