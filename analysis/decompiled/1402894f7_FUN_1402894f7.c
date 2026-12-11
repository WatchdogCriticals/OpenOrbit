// FUN_1402894f7 @ 1402894f7 size=1473

void FUN_1402894f7(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  char *pcVar10;
  longlong lVar11;
  char **ppcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 in_stack_fffffffffffffaa8;
  undefined4 uVar18;
  undefined1 local_539;
  char *local_538;
  char *local_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  char *local_4f8;
  undefined8 uStack_4f0;
  undefined1 *local_4e8;
  undefined8 local_4e0;
  undefined8 local_4d8;
  undefined1 local_4d0;
  undefined1 uStack_4cf;
  undefined2 uStack_4ce;
  undefined2 uStack_4cc;
  undefined2 uStack_4ca;
  undefined1 uStack_4c8;
  undefined1 uStack_4c7;
  undefined2 uStack_4c6;
  undefined2 uStack_4c4;
  undefined2 uStack_4c2;
  byte local_4c0;
  undefined1 uStack_4bf;
  undefined2 uStack_4be;
  undefined4 uStack_4bc;
  undefined8 uStack_4b8;
  undefined4 *local_4b0;
  undefined8 local_4a8;
  char **local_498;
  undefined **local_490;
  undefined8 *puStack_488;
  undefined8 local_480;
  char *local_478;
  char *local_470;
  char *pcStack_468;
  undefined8 local_460;
  undefined8 *local_458;
  undefined8 local_448;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_426;
  undefined2 uStack_422;
  undefined2 local_420;
  undefined2 uStack_41e;
  undefined2 uStack_41c;
  undefined2 uStack_41a;
  undefined2 uStack_418;
  undefined2 uStack_416;
  undefined4 uStack_414;
  undefined1 *local_410;
  undefined4 local_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined8 local_3f8;
  undefined1 local_3e8 [360];
  undefined1 local_280 [24];
  undefined8 local_268;
  undefined4 local_260;
  undefined4 local_25c;
  undefined1 local_258 [536];
  
  uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffffaa8 >> 0x20);
  FUN_140469a10(local_258,param_1,0x200);
  lVar1 = param_1 + 0x200;
  FUN_140469a10(local_3e8,lVar1,400);
  local_3f8 = *(undefined8 *)(param_1 + 0x3a0);
  local_408 = *(undefined4 *)(param_1 + 0x390);
  uStack_404 = *(undefined4 *)(param_1 + 0x394);
  uStack_400 = *(undefined4 *)(param_1 + 0x398);
  uStack_3fc = *(undefined4 *)(param_1 + 0x39c);
  local_4a8 = 0;
  local_4d8 = "brightness_set";
  local_4d0 = 0xe;
  uStack_4cf = 0;
  uStack_4ce = 0;
  uStack_4cc = 0;
  uStack_4ca = 0;
  uStack_4c8 = 0x8b;
  uStack_4c7 = 0x6f;
  uStack_4c6 = 0x404f;
  uStack_4c4 = 1;
  uStack_4c2 = 0;
  local_4c0 = 1;
  uStack_4bf = 0;
  uStack_4be = 0;
  uStack_4bc = 0;
  uStack_4b8 = local_258;
  local_4b0 = &local_408;
  FUN_14028d911(&local_448);
  if ((char)local_448 == -1) {
    uVar4 = CONCAT44(uStack_43c,uStack_440);
    puVar8 = &local_4d8;
    local_4a8 = 0;
    local_4d8 = "brightness_set";
    local_4d0 = 0xe;
    uStack_4cf = 0;
    uStack_4ce = 0;
    uStack_4cc = 0;
    uStack_4ca = 0;
    uStack_4c8 = 0xd7;
    uStack_4c7 = 0x6a;
    uStack_4c6 = 0x4054;
    uStack_4c4 = 1;
    uStack_4c2 = 0;
    local_4c0 = 2;
    uStack_4bf = 0;
    uStack_4be = 0;
    uStack_4bc = 0;
    uStack_4b8 = local_258;
    local_4b0 = &local_408;
    FUN_1400b4016(&local_518);
    if ((char)local_518 == -1) {
      local_530 = uStack_510;
      local_538 = local_508;
      local_4a8 = 0;
      local_4d8 = "brightness_set";
      local_4d0 = 0xe;
      uStack_4cf = 0;
      uStack_4ce = 0;
      uStack_4cc = 0;
      uStack_4ca = 0;
      uStack_4c8 = 9;
      uStack_4c7 = 0xdb;
      uStack_4c6 = 0x404e;
      uStack_4c4 = 1;
      uStack_4c2 = 0;
      local_4c0 = 5;
      uStack_4bf = 0;
      uStack_4be = 0;
      uStack_4bc = 0;
      uStack_4b8 = local_258;
      local_4b0 = &local_408;
      lVar7 = FUN_1400b05d6();
      if (lVar7 == 1) {
        uStack_520 = puVar8;
      }
      else {
        FUN_1400e542d(&local_528);
        if ((char)local_528 != '\x01') {
          FUN_140193de0(&local_4d8,uVar4);
          uVar9 = CONCAT71(0x1404f47,uStack_4c8);
          lVar7 = CONCAT26(uStack_4ca,
                           CONCAT24(uStack_4cc,CONCAT22(uStack_4ce,CONCAT11(uStack_4cf,local_4d0))))
          ;
          lVar1 = *(longlong *)(lVar7 + 0x18);
          if (lVar1 != 0) {
            lVar2 = *(longlong *)(lVar7 + 0x10);
            lVar11 = 0;
            do {
              if (*(size_t *)(lVar2 + 0x10 + lVar11) == CONCAT44(uStack_4fc,uStack_500)) {
                iVar6 = memcmp(*(void **)(lVar2 + 8 + lVar11),local_538,
                               CONCAT44(uStack_4fc,uStack_500));
                if (iVar6 == 0) {
                  FUN_1400246e3(lVar7,uVar9 & 0xffffffff);
                  local_4d8 = local_530;
                  local_4d0 = SUB81(local_538,0);
                  uStack_4cf = (undefined1)((ulonglong)local_538 >> 8);
                  uStack_4ce = (undefined2)((ulonglong)local_538 >> 0x10);
                  uStack_4cc = (undefined2)((ulonglong)local_538 >> 0x20);
                  uStack_4ca = (undefined2)((ulonglong)local_538 >> 0x30);
                  uStack_4c8 = (undefined1)uStack_500;
                  uStack_4c7 = (undefined1)((uint)uStack_500 >> 8);
                  uStack_4c6 = (undefined2)((uint)uStack_500 >> 0x10);
                  uStack_4c4 = (undefined2)uStack_4fc;
                  uStack_4c2 = (undefined2)((uint)uStack_4fc >> 0x10);
                  local_4c0 = 100;
                  if (local_528._1_1_ < 100) {
                    local_4c0 = local_528._1_1_;
                  }
                  FUN_14028d960(&local_498,uVar4);
                  local_528 = local_490;
                  uStack_520 = puStack_488;
                  ppcVar12 = local_498;
                  if (local_498 != (char **)0xffffffffffffffff) goto LAB_1402898f4;
                  local_480 = CONCAT71(local_480._1_7_,0xff);
                  goto LAB_1402899f2;
                }
              }
              lVar11 = lVar11 + 0x38;
            } while (lVar1 * 0x38 != lVar11);
          }
          FUN_1400246e3(lVar7,uVar9 & 0xffffffff);
          local_490 = (undefined **)FUN_140361f10(0,0x18);
          if (local_490 == (undefined **)0x0) {
            FUN_14046a627(1,0x18);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          *(undefined4 *)local_490 = 0x65686353;
          *(undefined4 *)((longlong)local_490 + 4) = 0x206f6d72;
          *(undefined4 *)(local_490 + 1) = 0x206e6f6e;
          *(undefined4 *)((longlong)local_490 + 0xc) = 0x70736964;
          local_490[2] = (undefined *)0x2e656c6962696e6f;
          puStack_488 = (undefined8 *)&DAT_00000018;
          FUN_1400011d8(local_530,local_538,1,1);
          ppcVar12 = (char **)&DAT_00000018;
LAB_1402898f4:
          local_528._0_4_ = SUB84(local_490,0);
          local_528._4_4_ = (undefined4)((ulonglong)local_490 >> 0x20);
          uStack_520._0_4_ = SUB84(puStack_488,0);
          uStack_520._4_4_ = (undefined4)((ulonglong)puStack_488 >> 0x20);
          uStack_440 = (undefined4)local_528;
          uStack_43c = local_528._4_4_;
          local_438 = (undefined4)uStack_520;
          uStack_434 = uStack_520._4_4_;
          local_528 = local_490;
          uStack_520 = puStack_488;
          local_448 = ppcVar12;
          FUN_14009f58d(&local_4d8);
          if ((char)local_4d8 == -1) {
            local_4e0 = CONCAT26(uStack_4ca,
                                 CONCAT24(uStack_4cc,
                                          CONCAT22(uStack_4ce,CONCAT11(uStack_4cf,local_4d0))));
            local_518 = (char *)0x0;
            uStack_510 = (char *)0x1;
            local_508 = (char *)0x0;
            uStack_4c8 = 0x20;
            uStack_4c7 = 0;
            uStack_4c6 = 0x6000;
            uStack_4c4 = 0;
            uStack_4c2 = 0;
            local_4d0 = 0x88;
            uStack_4cf = 0x20;
            uStack_4ce = 0x4054;
            uStack_4cc = 1;
            uStack_4ca = 0;
            local_4d8 = (char *)&local_518;
            cVar5 = FUN_14034e2be();
            pcVar10 = local_518;
            if (cVar5 != '\0') goto LAB_140289a7c;
            local_4f8 = uStack_510;
            uStack_4f0 = local_508;
            FUN_140068999(&local_4e0);
            cVar5 = '\x03';
          }
          else {
            uVar18 = local_4d8._1_4_;
            local_518._4_4_ = (undefined4)(CONCAT14(local_518._7_1_,local_4d8._4_4_) >> 8);
            local_518 = (char *)CONCAT44(local_518._4_4_,uVar18);
            pcVar10 = (char *)CONCAT26(uStack_4ca,
                                       CONCAT24(uStack_4cc,
                                                CONCAT22(uStack_4ce,CONCAT11(uStack_4cf,local_4d0)))
                                      );
            local_4f8 = (char *)CONCAT26(uStack_4c2,
                                         CONCAT24(uStack_4c4,
                                                  CONCAT22(uStack_4c6,
                                                           CONCAT11(uStack_4c7,uStack_4c8))));
            uStack_4f0 = (char *)CONCAT44(uStack_4bc,
                                          CONCAT22(uStack_4be,CONCAT11(uStack_4bf,local_4c0)));
            cVar5 = (char)local_4d8;
          }
          uVar18 = (undefined4)local_518;
          local_480._0_5_ = CONCAT41(uVar18,cVar5);
          local_480 = CONCAT44(local_518._3_4_,(undefined4)local_480);
          local_470 = local_4f8;
          pcStack_468 = uStack_4f0;
          local_478 = pcVar10;
LAB_1402899f2:
          FUN_14022f3fe(local_3e8,&local_480);
          goto LAB_14028965b;
        }
      }
      local_478 = "brightness_set";
      local_470 = &DAT_0000000e;
      pcStack_468 = "valu";
      local_460 = 5;
      local_458 = uStack_520;
      local_480 = 0x8000000000000008;
      local_498 = &local_4f8;
      local_4f8 = (char *)0x0;
      uStack_4f0 = (char *)0x1;
      local_4e8 = (undefined1 *)0x0;
      puStack_488 = (undefined8 *)0x60000020;
      local_490 = &PTR_DAT_140542088;
      cVar5 = FUN_1403be485();
      if (cVar5 != '\0') {
LAB_140289a7c:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_539,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      local_420 = SUB82(local_4f8,0);
      uStack_41e = (undefined2)((ulonglong)local_4f8 >> 0x10);
      uStack_41c = (undefined2)((ulonglong)local_4f8 >> 0x20);
      uStack_41a = (undefined2)((ulonglong)local_4f8 >> 0x30);
      uStack_418 = SUB82(uStack_4f0,0);
      uStack_416 = (undefined2)((ulonglong)uStack_4f0 >> 0x10);
      uStack_414 = uStack_4f0._4_4_;
      local_410 = local_4e8;
      FUN_1400827b6(&local_480);
      local_4d0 = 3;
      uStack_4ce = (undefined2)uStack_426;
      uStack_4cc = (undefined2)((uint)uStack_426 >> 0x10);
      uStack_4ca = uStack_422;
      uStack_4c8 = (undefined1)local_420;
      uStack_4c7 = (undefined1)((ushort)local_420 >> 8);
      uStack_4c6 = uStack_41e;
      uStack_4c4 = uStack_41c;
      uStack_4c2 = uStack_41a;
      local_4c0 = (byte)uStack_418;
      uStack_4bf = (undefined1)((ushort)uStack_418 >> 8);
      uStack_4be = uStack_416;
      uStack_4bc = uStack_414;
      uStack_4b8 = local_410;
      local_4d8 = (char *)0x1;
      FUN_14009f6b9(lVar1,local_268,&local_4d8,local_280,CONCAT44(uVar18,local_260),local_25c);
      FUN_1400011d8(local_530,local_538,1,1);
      goto LAB_14028965b;
    }
    uVar13 = (undefined4)local_518;
    uVar14 = local_518._4_4_;
    uVar15 = (undefined4)uStack_510;
    uVar16 = uStack_510._4_4_;
    uVar17 = (undefined4)local_508;
    uStack_4bc = local_508._4_4_;
    uStack_430 = uStack_500;
    uStack_42c = uStack_4fc;
  }
  else {
    uVar13 = (undefined4)local_448;
    uVar14 = local_448._4_4_;
    uVar15 = uStack_440;
    uVar16 = uStack_43c;
    uVar17 = local_438;
    uStack_4bc = uStack_434;
  }
  local_4c0 = (byte)uVar17;
  uStack_4bf = (undefined1)((uint)uVar17 >> 8);
  uStack_4be = (undefined2)((uint)uVar17 >> 0x10);
  uStack_4b8 = (undefined1 *)CONCAT44(uStack_42c,uStack_430);
  local_4d0 = (undefined1)uVar13;
  uStack_4cf = (undefined1)((uint)uVar13 >> 8);
  uStack_4ce = (undefined2)((uint)uVar13 >> 0x10);
  uStack_4cc = (undefined2)uVar14;
  uStack_4ca = (undefined2)((uint)uVar14 >> 0x10);
  uStack_4c8 = (undefined1)uVar15;
  uStack_4c7 = (undefined1)((uint)uVar15 >> 8);
  uStack_4c6 = (undefined2)((uint)uVar15 >> 0x10);
  uStack_4c4 = (undefined2)uVar16;
  uStack_4c2 = (undefined2)((uint)uVar16 >> 0x10);
  local_4d8 = (char *)0x1;
  FUN_14009f6b9(lVar1,local_268,&local_4d8,local_280,CONCAT44(uVar18,local_260),local_25c);
LAB_14028965b:
  FUN_1400855b0(&local_408);
  FUN_140085521(local_258);
  return;
}


