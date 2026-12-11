// FUN_140198644 @ 140198644 size=1255

void FUN_140198644(longlong param_1)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  uint uVar4;
  undefined8 uVar5;
  double dVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  double dVar10;
  int local_6a8;
  undefined4 uStack_6a4;
  double dStack_6a0;
  double local_698;
  int local_690;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  double local_680;
  undefined8 local_678;
  undefined8 uStack_670;
  undefined8 local_668;
  double dStack_660;
  undefined8 local_658;
  undefined8 local_640;
  undefined8 local_638;
  undefined8 local_630;
  undefined2 local_618;
  undefined1 local_616;
  double local_610;
  uint local_608;
  uint uStack_604;
  double dStack_600;
  double dStack_5f8;
  double local_5f0;
  double dStack_5e8;
  undefined8 local_5e0;
  undefined8 local_5d8 [2];
  undefined4 local_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 local_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined8 local_5a8;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined8 local_3d8;
  undefined1 local_290 [592];
  
  param_1 = param_1 + 0x10;
  FUN_1400e95be(&local_610,param_1,"ai",2);
  if (local_610._0_4_ != -1) {
    FUN_140469a10(local_290,&local_610,0x218);
    FUN_1401059ec(&local_610,local_290);
    dVar2 = local_610;
    uVar4 = SUB84(local_610,0);
    if (local_610 == -NAN) {
      dVar10 = -NAN;
      uVar7 = uStack_604;
      uVar8 = local_608;
    }
    else {
      local_678 = CONCAT44(uStack_604,local_608);
      uStack_670 = dStack_600;
      dVar10 = -0.0;
      uVar7 = 0;
      uVar8 = uVar4;
    }
    FUN_1401093f9(&local_610,local_290);
    dVar6 = local_610;
    if (local_610 == -NAN) {
      local_5d8[0] = 0xffffffffffffffff;
      dVar3 = (double)CONCAT44(uStack_604,local_608);
    }
    else {
      local_3f8 = CONCAT44(uStack_604,local_608);
      uStack_3f0 = dStack_600;
      local_5d8[0] = 0x8000000000000000;
      dVar3 = local_610;
    }
    dStack_600 = (double)local_678;
    dStack_5f8 = uStack_670;
    local_5f0 = local_668;
    dStack_5e8 = dStack_660;
    local_5e0 = local_658;
    local_5c8 = (int)local_3f8;
    uStack_5c4 = local_3f8._4_4_;
    uStack_5c0 = (undefined4)uStack_3f0;
    uStack_5bc = uStack_3f0._4_4_;
    local_5b8 = local_3e8;
    uStack_5b4 = uStack_3e4;
    uStack_5b0 = uStack_3e0;
    uStack_5ac = uStack_3dc;
    local_5a8 = local_3d8;
    local_610 = dVar10;
    local_608 = uVar8;
    uStack_604 = uVar7;
    if (dVar2 != -NAN) {
      FUN_1400827b6(&local_610);
    }
    if (SUB84(dVar6,0) != 0xffffffff) {
      FUN_1400827b6(local_5d8);
    }
    if ((uVar4 & SUB84(dVar6,0)) == 0xffffffff) {
      if ((0x3fe < (uint)((ulonglong)((longlong)ABS(dVar3) + -0x10000000000000) >> 0x35)) ||
         ((longlong)dVar3 < 0)) {
        FUN_14046c120("assertion failed: validate_scale_factor(scale_factor)~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\dpi-0.1.2\\src\\lib.rs"
                      ,0x35,&DAT_14055f940);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_140087626(&local_3f8,param_1,"ai-bar",6);
      if ((int)local_3f8 != -1) {
        FUN_140469a10(&local_610,&local_3f8,0x168);
        uStack_670 = 0.0;
        local_668 = 0.0;
        local_678 = CONCAT44(local_678._4_4_,1);
        FUN_1401669b3(&local_6a8,&local_610);
        if (local_6a8 != -1) {
          dStack_660 = local_698;
          local_678 = 0x8000000000000000;
          FUN_1400827b6();
        }
        local_668 = 52.0;
        local_678 = CONCAT44(local_678._4_4_,1);
        uStack_670 = (double)uVar8 / dVar3;
        FUN_140168b7f(&local_6a8,&local_610);
        if (local_6a8 != -1) {
          dStack_660 = local_698;
          uStack_670 = (double)CONCAT44(uStack_6a4,local_6a8);
          local_668 = dStack_6a0;
          local_678 = 0x8000000000000000;
          FUN_1400827b6();
        }
        FUN_140084d02(&local_3f8);
      }
      local_616 = 2;
      local_618 = 0x100;
      dVar2 = (double)uVar7 / dVar3 + -52.0;
      if (dVar2 <= 0.0) {
        dVar2 = 0.0;
      }
      lVar9 = 0;
      do {
        FUN_1401939ed(&local_640,*(undefined1 *)((longlong)local_5d8 + lVar9 + -0x40));
        uVar5 = local_638;
        FUN_140087626(&local_3f8,param_1,local_638,local_630);
        if ((int)local_3f8 != -1) {
          FUN_140469a10(&local_610,&local_3f8,0x168);
          dStack_6a0 = 0.0;
          local_698 = 52.0;
          local_6a8 = 1;
          FUN_1401669b3(&local_690,&local_610,&local_6a8);
          if (local_690 != -1) {
            dStack_660 = local_680;
            uStack_670 = (double)CONCAT44(uStack_68c,local_690);
            local_668 = (double)CONCAT44(uStack_684,uStack_688);
            local_678 = 0x8000000000000000;
            FUN_1400827b6(&local_678);
          }
          local_6a8 = 1;
          dStack_6a0 = (double)uVar8 / dVar3;
          local_698 = dVar2;
          FUN_140168b7f(&local_690,&local_610,&local_6a8);
          if (local_690 != -1) {
            dStack_660 = local_680;
            uStack_670 = (double)CONCAT44(uStack_68c,local_690);
            local_668 = (double)CONCAT44(uStack_684,uStack_688);
            local_678 = 0x8000000000000000;
            FUN_1400827b6(&local_678);
          }
          FUN_140084d02(&local_3f8);
        }
        lVar9 = lVar9 + 1;
        FUN_1400011d8(local_640,uVar5,1,1);
      } while (lVar9 != 3);
    }
    FUN_1400849c3(local_290);
  }
  return;
}


