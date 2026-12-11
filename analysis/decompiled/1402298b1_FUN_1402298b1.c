// FUN_1402298b1 @ 1402298b1 size=726

void FUN_1402298b1(longlong *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  code *pcVar1;
  undefined8 uVar2;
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
  undefined4 *puVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  longlong local_268;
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
  puVar13 = (undefined4 *)FUN_140361f10(0,4);
  if (puVar13 == (undefined4 *)0x0) {
    FUN_14046a627(1,4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar13 = param_3;
  FUN_14010341b(&local_238);
  ppuVar3 = uStack_228;
  lVar17 = local_230;
  uVar16 = CONCAT71(uStack_237,local_238);
  uVar2 = CONCAT44(uStack_21c,local_220);
  lVar14 = FUN_140361f10(0,200);
  if (lVar14 == 0) {
    uVar16 = 200;
LAB_140229b63:
    FUN_14046a644(8,uVar16);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar14,local_d8,0x98);
  *(undefined8 *)(lVar14 + 0x98) = uVar16;
  *(longlong *)(lVar14 + 0xa0) = lVar17;
  *(undefined8 *)(lVar14 + 0xa8) = 4;
  *(undefined4 **)(lVar14 + 0xb0) = puVar13;
  *(undefined8 *)(lVar14 + 0xb8) = 4;
  *(undefined1 *)(lVar14 + 0xc0) = 1;
  uStack_228 = &PTR_FUN_1404f1998;
  local_238 = 0x1d;
  local_230 = lVar14;
  FUN_1403b46cb(&local_250,param_2);
  if (local_250 == -1) {
    FUN_140229fb6(&local_238,ppuVar3,uVar2);
    uVar12 = uStack_204;
    uVar11 = uStack_208;
    uVar10 = uStack_20c;
    uVar9 = local_210;
    uVar8 = uStack_214;
    uVar7 = uStack_218;
    uVar6 = uStack_21c;
    uVar5 = local_220;
    ppuVar4 = uStack_228;
    lVar14 = local_230;
    lVar17 = CONCAT71(uStack_237,local_238);
    if (lVar17 != -1) {
      FUN_140469a10(local_168,local_1f8,0x90);
      FUN_14022aaf6(ppuVar3,uVar2);
      plVar15 = (longlong *)FUN_140361f10(0,0xe0);
      if (plVar15 != (longlong *)0x0) {
        *plVar15 = 1;
        plVar15[1] = 1;
        plVar15[2] = lVar17;
        plVar15[3] = lVar14;
        plVar15[4] = (longlong)ppuVar4;
        *(undefined4 *)(plVar15 + 5) = uVar5;
        *(undefined4 *)((longlong)plVar15 + 0x2c) = uVar6;
        *(undefined4 *)(plVar15 + 6) = uVar7;
        *(undefined4 *)((longlong)plVar15 + 0x34) = uVar8;
        *(undefined4 *)(plVar15 + 7) = uVar9;
        *(undefined4 *)((longlong)plVar15 + 0x3c) = uVar10;
        *(undefined4 *)(plVar15 + 8) = uVar11;
        *(undefined4 *)((longlong)plVar15 + 0x44) = uVar12;
        plVar15[9] = local_200;
        FUN_140469a10(plVar15 + 10,local_168,0x90);
        local_168[0] = plVar15;
        FUN_140229b87(&local_238,plVar15,param_4,param_5);
        if (CONCAT71(uStack_237,local_238) == -1) {
          param_1[1] = (longlong)plVar15;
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
        *plVar15 = *plVar15 + -1;
        UNLOCK();
        if (*plVar15 == 0) {
          FUN_1403b7d8b(local_168);
          return;
        }
        return;
      }
      uVar16 = 0xe0;
      goto LAB_140229b63;
    }
    lVar17 = -0x7ffffffffffffff0;
  }
  else {
    local_288 = CONCAT44(uStack_244,local_248);
    uStack_280 = CONCAT44(uStack_23c,uStack_240);
    lVar17 = -0x8000000000000000;
  }
  FUN_14022aaf6(ppuVar3,uVar2);
  param_1[6] = local_268;
  param_1[4] = CONCAT44(uStack_274,local_278);
  param_1[5] = CONCAT44(uStack_26c,uStack_270);
  param_1[2] = local_288;
  param_1[3] = uStack_280;
  *param_1 = lVar17;
  param_1[1] = local_250;
  return;
}


