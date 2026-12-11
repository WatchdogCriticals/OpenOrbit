// FUN_14022c703 @ 14022c703 size=809

void FUN_14022c703(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong *plVar17;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  longlong local_278;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 local_258;
  longlong local_250;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined1 local_238;
  undefined7 uStack_237;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  longlong local_200;
  undefined1 local_1f8 [144];
  longlong *local_168 [18];
  undefined1 local_d8 [152];
  
  FUN_140083ac5(local_d8);
  FUN_140057fc4(&local_268,param_3,param_4);
  lVar15 = FUN_140361f10(0,param_6);
  if (lVar15 == 0) {
    FUN_14046a627(1,param_6);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar15,param_5,param_6);
  FUN_14010341b(&local_238);
  ppuVar5 = uStack_228;
  lVar4 = local_230;
  uVar2 = CONCAT71(uStack_237,local_238);
  uVar3 = CONCAT44(uStack_21c,local_220);
  lVar16 = FUN_140361f10(0,0xe0);
  if (lVar16 == 0) {
LAB_14022ca0c:
    FUN_14046a644(8,0xe0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar16,local_d8,0x98);
  *(undefined8 *)(lVar16 + 0x98) = uVar2;
  *(longlong *)(lVar16 + 0xa0) = lVar4;
  *(undefined4 *)(lVar16 + 0xa8) = local_268;
  *(undefined4 *)(lVar16 + 0xac) = uStack_264;
  *(undefined4 *)(lVar16 + 0xb0) = uStack_260;
  *(undefined4 *)(lVar16 + 0xb4) = uStack_25c;
  *(undefined8 *)(lVar16 + 0xb8) = local_258;
  *(undefined8 *)(lVar16 + 0xc0) = param_6;
  *(longlong *)(lVar16 + 200) = lVar15;
  *(undefined8 *)(lVar16 + 0xd0) = param_6;
  *(undefined1 *)(lVar16 + 0xd8) = 1;
  uStack_228 = &PTR_FUN_1404f19d8;
  local_238 = 0x1d;
  local_230 = lVar16;
  FUN_1403b46cb(&local_250,param_2);
  if (local_250 == -1) {
    FUN_140229fb6(&local_238,ppuVar5,uVar3);
    uVar14 = uStack_204;
    uVar13 = uStack_208;
    uVar12 = uStack_20c;
    uVar11 = local_210;
    uVar10 = uStack_214;
    uVar9 = uStack_218;
    uVar8 = uStack_21c;
    uVar7 = local_220;
    ppuVar6 = uStack_228;
    lVar4 = local_230;
    lVar15 = CONCAT71(uStack_237,local_238);
    if (lVar15 != -1) {
      FUN_140469a10(local_168,local_1f8,0x90);
      FUN_14022aaf6(ppuVar5,uVar3);
      plVar17 = (longlong *)FUN_140361f10(0,0xe0);
      if (plVar17 != (longlong *)0x0) {
        *plVar17 = 1;
        plVar17[1] = 1;
        plVar17[2] = lVar15;
        plVar17[3] = lVar4;
        plVar17[4] = (longlong)ppuVar6;
        *(undefined4 *)(plVar17 + 5) = uVar7;
        *(undefined4 *)((longlong)plVar17 + 0x2c) = uVar8;
        *(undefined4 *)(plVar17 + 6) = uVar9;
        *(undefined4 *)((longlong)plVar17 + 0x34) = uVar10;
        *(undefined4 *)(plVar17 + 7) = uVar11;
        *(undefined4 *)((longlong)plVar17 + 0x3c) = uVar12;
        *(undefined4 *)(plVar17 + 8) = uVar13;
        *(undefined4 *)((longlong)plVar17 + 0x44) = uVar14;
        plVar17[9] = local_200;
        FUN_140469a10(plVar17 + 10,local_168,0x90);
        local_168[0] = plVar17;
        FUN_140229b87(&local_238,plVar17,param_7,param_8);
        if (CONCAT71(uStack_237,local_238) == -1) {
          param_1[1] = (longlong)plVar17;
          *param_1 = -1;
          return;
        }
        *(undefined4 *)(param_1 + 5) = local_210;
        *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_20c;
        *(undefined4 *)(param_1 + 6) = uStack_208;
        *(undefined4 *)((longlong)param_1 + 0x34) = uStack_204;
        *(undefined4 *)(param_1 + 3) = local_220;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_21c;
        *(undefined4 *)(param_1 + 4) = uStack_218;
        *(undefined4 *)((longlong)param_1 + 0x24) = uStack_214;
        *(undefined4 *)(param_1 + 1) = (undefined4)local_230;
        *(undefined4 *)((longlong)param_1 + 0xc) = local_230._4_4_;
        *(undefined4 *)(param_1 + 2) = (undefined4)uStack_228;
        *(undefined4 *)((longlong)param_1 + 0x14) = uStack_228._4_4_;
        *param_1 = CONCAT71(uStack_237,local_238);
        LOCK();
        *plVar17 = *plVar17 + -1;
        UNLOCK();
        if (*plVar17 == 0) {
          FUN_1403b7d8b(local_168);
          return;
        }
        return;
      }
      goto LAB_14022ca0c;
    }
    lVar15 = -0x7ffffffffffffff0;
  }
  else {
    local_298 = CONCAT44(uStack_244,local_248);
    uStack_290 = CONCAT44(uStack_23c,uStack_240);
    lVar15 = -0x8000000000000000;
  }
  FUN_14022aaf6(ppuVar5,uVar3);
  param_1[6] = local_278;
  param_1[4] = CONCAT44(uStack_284,local_288);
  param_1[5] = CONCAT44(uStack_27c,uStack_280);
  param_1[2] = local_298;
  param_1[3] = uStack_290;
  *param_1 = lVar15;
  param_1[1] = local_250;
  return;
}


