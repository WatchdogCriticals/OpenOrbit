// FUN_1402c5f5f @ 1402c5f5f size=1061

void FUN_1402c5f5f(undefined8 param_1,ulonglong *param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  char *pcVar7;
  undefined7 uVar8;
  ulonglong unaff_R12;
  undefined1 local_4b1;
  undefined4 local_4b0;
  undefined2 local_4ac;
  undefined7 local_4a8;
  undefined1 uStack_4a1;
  undefined7 uStack_4a0;
  ulonglong local_498;
  ulonglong local_490;
  ulonglong local_478;
  ulonglong uStack_470;
  ulonglong local_468;
  ulonglong uStack_460;
  undefined1 local_458;
  undefined4 local_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined3 uStack_418;
  undefined4 uStack_415;
  undefined8 local_411;
  undefined8 local_408;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  char local_3a8;
  undefined1 uStack_3a7;
  undefined6 uStack_3a6;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined1 local_380;
  undefined7 local_37f;
  undefined1 uStack_378;
  undefined7 uStack_377;
  undefined8 local_328 [11];
  ulonglong local_2d0;
  ulonglong local_2c8;
  ulonglong local_2c0;
  ulonglong uStack_2b8;
  ulonglong local_2b0;
  ulonglong uStack_2a8;
  undefined1 local_2a0;
  undefined1 local_29f;
  undefined4 local_29e;
  undefined2 local_29a;
  undefined1 local_298;
  undefined4 local_297;
  undefined4 uStack_293;
  undefined4 uStack_28f;
  undefined4 uStack_28b;
  undefined7 uStack_287;
  undefined8 local_280 [16];
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  ulonglong local_1d0;
  ulonglong local_1c8;
  ulonglong local_1c0;
  undefined1 local_1b8;
  undefined1 local_1b7;
  undefined1 local_1b0 [88];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 local_11f [7];
  undefined1 local_118 [216];
  
  uVar5 = *param_2;
  uVar8 = (undefined7)((ulonglong)param_4 >> 8);
  if (uVar5 == 6 || (longlong)uVar5 < 5) {
    FUN_1402c6384(param_1,param_2);
    return;
  }
  if (uVar5 == 5) {
    local_2d0 = param_2[1];
    *param_2 = 7;
    if (local_2d0 < 2) {
      FUN_140469a10(&local_2c8,param_2 + 2,0x118);
      FUN_1402c7bdb(&local_3a8,&local_1c0,&local_200,CONCAT71(uVar8,local_1b8));
      cVar2 = local_3a8;
      if (local_3a8 == -1) {
        FUN_1402c586a(&local_2d0);
        uVar5 = 0xffffffffffffffff;
        local_380 = 2;
        local_298 = 0;
        local_29f = 2;
        local_2c8 = 0;
      }
      else {
        local_411 = local_388;
        uStack_424._3_1_ = (undefined1)local_398;
        uStack_420 = (undefined4)((ulonglong)local_398 >> 8);
        uStack_41c._0_3_ = (undefined3)((ulonglong)local_398 >> 0x28);
        uStack_41c._3_1_ = (undefined1)uStack_390;
        uStack_418 = (undefined3)((ulonglong)uStack_390 >> 8);
        uStack_415 = (undefined4)((ulonglong)uStack_390 >> 0x20);
        uStack_430 = (undefined4)(CONCAT62(uStack_3a6,CONCAT11(uStack_3a7,local_3a8)) >> 8);
        uStack_42c._0_3_ = (undefined3)((uint6)uStack_3a6 >> 0x18);
        uStack_42c._3_1_ = (undefined1)uStack_3a0;
        uStack_428 = (undefined4)((ulonglong)uStack_3a0 >> 8);
        uStack_424._0_3_ = (undefined3)((ulonglong)uStack_3a0 >> 0x28);
        local_4a8 = local_37f;
        uStack_4a1 = uStack_378;
        uStack_4a0 = uStack_377;
        local_138 = local_1e0;
        uStack_134 = uStack_1dc;
        uStack_130 = uStack_1d8;
        uStack_12c = uStack_1d4;
        local_158 = local_200;
        uStack_150 = uStack_1f8;
        local_3f8 = local_1e0;
        uStack_3f4 = uStack_1dc;
        uStack_3f0 = uStack_1d8;
        uStack_3ec = uStack_1d4;
        local_408._0_4_ = local_1f0;
        local_408._4_4_ = uStack_1ec;
        uStack_400 = uStack_1e8;
        uStack_3fc = uStack_1e4;
        local_3a8 = -1;
        local_398 = 0;
        uStack_378 = 0;
        uStack_377 = 0;
        FUN_140036462(local_1b0);
        FUN_140036546(&local_3a8,local_1b0,&local_408);
        FUN_1400361ef(local_1b0,&local_3a8);
        FUN_14002b018(&local_408,local_1b0);
        if ((char)local_408 == -1) {
          local_3a8 = (char)((uint)(undefined4)local_408 >> 8);
          uStack_3a7 = (undefined1)((uint)(undefined4)local_408 >> 0x10);
          FUN_14046c2c0("domain is valid Uri",0x13,&local_3a8,&DAT_140549428,
                        &PTR_s____cargo_registry_src_index_crat_1404c2468);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        puVar4 = &local_408;
        puVar6 = local_328;
        for (lVar3 = 0xb; lVar3 != 0; lVar3 = lVar3 + -1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar4 = local_280;
        pcVar7 = &local_3a8;
        for (lVar3 = 0x10; uVar5 = local_2d0, lVar3 != 0; lVar3 = lVar3 + -1) {
          *(undefined8 *)pcVar7 = *puVar4;
          puVar4 = puVar4 + 1;
          pcVar7 = pcVar7 + 8;
        }
        local_4b1 = local_1b7;
        local_490 = local_1c0;
        local_478 = local_2c0;
        uStack_470 = uStack_2b8;
        local_468 = local_2b0;
        uStack_460 = uStack_2a8;
        local_458 = local_2a0;
        local_4b0 = local_29e;
        local_4ac = local_29a;
        local_448 = local_297;
        uStack_444 = uStack_293;
        uStack_440 = uStack_28f;
        uStack_43c = uStack_28b;
        uStack_438 = (undefined4)uStack_287;
        uStack_434 = CONCAT13(cVar2,(int3)((uint7)uStack_287 >> 0x20));
        local_498 = local_1c8;
        FUN_140469a10(local_118,&local_3a8,0xd8);
        unaff_R12 = local_1d0;
      }
      FUN_1402c2da5(param_2);
      *param_2 = uVar5;
      param_2[1] = local_2c8;
      *(undefined1 *)(param_2 + 6) = local_458;
      param_2[4] = local_468;
      param_2[5] = uStack_460;
      param_2[2] = local_478;
      param_2[3] = uStack_470;
      *(undefined1 *)((longlong)param_2 + 0x31) = local_29f;
      *(undefined4 *)((longlong)param_2 + 0x32) = local_4b0;
      *(undefined2 *)((longlong)param_2 + 0x36) = local_4ac;
      *(undefined1 *)(param_2 + 7) = local_298;
      *(ulonglong *)((longlong)param_2 + 0x39) = CONCAT44(uStack_444,local_448);
      *(ulonglong *)((longlong)param_2 + 0x41) = CONCAT44(uStack_43c,uStack_440);
      *(undefined4 *)((longlong)param_2 + 0x49) = uStack_438;
      *(undefined4 *)((longlong)param_2 + 0x4d) = uStack_434;
      *(undefined4 *)((longlong)param_2 + 0x51) = uStack_430;
      *(undefined4 *)((longlong)param_2 + 0x55) = uStack_42c;
      *(undefined4 *)((longlong)param_2 + 0x59) = uStack_428;
      *(undefined4 *)((longlong)param_2 + 0x5d) = uStack_424;
      *(undefined4 *)((longlong)param_2 + 0x61) = uStack_420;
      *(undefined4 *)((longlong)param_2 + 0x65) = uStack_41c;
      *(uint *)(param_2 + 0xd) = CONCAT31(uStack_418,uStack_41c._3_1_);
      *(undefined4 *)((longlong)param_2 + 0x6c) = uStack_415;
      *(undefined4 *)(param_2 + 0xe) = (undefined4)local_411;
      *(undefined4 *)((longlong)param_2 + 0x74) = local_411._4_4_;
      *(undefined1 *)(param_2 + 0xf) = local_380;
      *(ulonglong *)((longlong)param_2 + 0x79) = CONCAT17(uStack_4a1,local_4a8);
      param_2[0x10] = CONCAT71(uStack_4a0,uStack_4a1);
      param_2[0x11] = unaff_R12;
      param_2[0x12] = local_498;
      param_2[0x13] = local_490;
      *(undefined1 *)(param_2 + 0x14) = local_4b1;
      FUN_140469a10((longlong)param_2 + 0xa1,local_11f,0xdf);
      if ((4 < (longlong)uVar5) && (uVar5 != 6)) {
        FUN_14046c120("internal error: entered unreachable code",0x28,
                      &PTR_s____cargo_registry_src_index_crat_14054c6f8);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_1402c6384(param_1,param_2,param_3);
      return;
    }
  }
  else {
    *param_2 = 7;
  }
  FUN_14046bfb0("internal error: entered unreachable code: lazy state wrong",0x75,
                &PTR_s____cargo_registry_src_index_crat_14054c750);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


