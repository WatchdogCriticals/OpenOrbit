// FUN_1402152dc @ 1402152dc size=727

void FUN_1402152dc(int *param_1,undefined8 param_2,longlong *param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined **ppuVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  int local_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428 [14];
  int local_3b8;
  int iStack_3b4;
  int iStack_3b0;
  int iStack_3ac;
  int local_3a8;
  int iStack_3a4;
  int iStack_3a0;
  int iStack_39c;
  int local_398;
  int iStack_394;
  int iStack_390;
  int iStack_38c;
  undefined8 local_388;
  undefined1 local_2c0;
  undefined7 uStack_2bf;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  int local_2a8;
  int iStack_2a4;
  int iStack_2a0;
  int iStack_29c;
  int local_298;
  int iStack_294;
  int iStack_290;
  int iStack_28c;
  undefined8 local_288;
  undefined1 local_1c8 [152];
  undefined1 local_130 [240];
  
  FUN_140083ac5(local_1c8);
  lVar10 = -2;
  if (*param_3 != -2) {
    FUN_1403c02c8(&local_2c0,param_3);
    lVar10 = CONCAT71(uStack_2bf,local_2c0);
    if (lVar10 == -2) {
      local_388 = local_288;
      local_398 = local_298;
      iStack_394 = iStack_294;
      iStack_390 = iStack_290;
      iStack_38c = iStack_28c;
      local_3a8 = local_2a8;
      iStack_3a4 = iStack_2a4;
      iStack_3a0 = iStack_2a0;
      iStack_39c = iStack_29c;
      local_3b8 = (int)local_2b8;
      iStack_3b4 = local_2b8._4_4_;
      iStack_3b0 = (int)uStack_2b0;
      iStack_3ac = uStack_2b0._4_4_;
      *(undefined8 *)(param_1 + 0xc) = local_288;
      param_1[8] = local_298;
      param_1[9] = iStack_294;
      param_1[10] = iStack_290;
      param_1[0xb] = iStack_28c;
      param_1[4] = local_2a8;
      param_1[5] = iStack_2a4;
      param_1[6] = iStack_2a0;
      param_1[7] = iStack_29c;
      *param_1 = (int)local_2b8;
      param_1[1] = local_2b8._4_4_;
      param_1[2] = (int)uStack_2b0;
      param_1[3] = uStack_2b0._4_4_;
      FUN_14007ea27(local_1c8);
      return;
    }
    FUN_140469a10(&local_3b8,&local_2b8,0xf0);
    FUN_140469a10(local_130,&local_3b8,0xf0);
  }
  FUN_14010341b(&local_2c0);
  ppuVar4 = uStack_2b0;
  lVar3 = local_2b8;
  uVar7 = CONCAT71(uStack_2bf,local_2c0);
  uVar2 = CONCAT44(iStack_2a4,local_2a8);
  lVar5 = FUN_140361f10(0,0x1b8);
  if (lVar5 == 0) {
    uVar7 = 0x1b8;
LAB_1402155a0:
    FUN_14046a644(8,uVar7);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar5,local_1c8,0x98);
  *(undefined8 *)(lVar5 + 0x98) = uVar7;
  *(longlong *)(lVar5 + 0xa0) = lVar3;
  *(undefined8 *)(lVar5 + 0xa8) = 0xffffffffffffffff;
  *(longlong *)(lVar5 + 0xc0) = lVar10;
  FUN_140469a10(lVar5 + 200,local_130,0xf0);
  uStack_2b0 = &PTR_FUN_1404f1538;
  local_2c0 = 0x1d;
  local_2b8 = lVar5;
  FUN_1403b46cb(&local_3b8,param_2);
  if (local_3b8 == -1) {
    FUN_1402118c8(&local_2c0,ppuVar4,uVar2);
    lVar3 = local_2b8;
    lVar10 = CONCAT71(uStack_2bf,local_2c0);
    if (lVar10 != -1) {
      FUN_140469a10(&local_458,&uStack_2b0,0xa0);
      FUN_140212410(ppuVar4,uVar2);
      puVar6 = (undefined8 *)FUN_140361f10(0,0xc0);
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = 1;
        puVar6[1] = 1;
        puVar6[2] = lVar10;
        puVar6[3] = lVar3;
        puVar6[4] = CONCAT44(uStack_454,local_458);
        puVar6[5] = CONCAT44(uStack_44c,uStack_450);
        puVar6[6] = local_448;
        puVar6[7] = uStack_440;
        puVar6[8] = local_438;
        puVar6[9] = uStack_430;
        puVar8 = local_428;
        puVar9 = puVar6 + 10;
        for (lVar10 = 0xe; lVar10 != 0; lVar10 = lVar10 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        *(undefined8 **)(param_1 + 2) = puVar6;
        param_1[0] = -1;
        param_1[1] = -1;
        return;
      }
      uVar7 = 0xc0;
      goto LAB_1402155a0;
    }
    uVar7 = 0x8000000000000010;
  }
  else {
    local_448 = CONCAT44(iStack_3a4,local_3a8);
    local_458 = local_3b8;
    uStack_454 = iStack_3b4;
    uStack_450 = iStack_3b0;
    uStack_44c = iStack_3ac;
    uVar7 = 0x8000000000000000;
  }
  FUN_140212410(ppuVar4,uVar2);
  *(undefined8 *)(param_1 + 10) = local_438;
  *(undefined8 *)(param_1 + 0xc) = uStack_430;
  *(undefined8 *)(param_1 + 6) = local_448;
  *(undefined8 *)(param_1 + 8) = uStack_440;
  *(ulonglong *)(param_1 + 2) = CONCAT44(uStack_454,local_458);
  *(ulonglong *)(param_1 + 4) = CONCAT44(uStack_44c,uStack_450);
  *(undefined8 *)param_1 = uVar7;
  return;
}


