// FUN_140289ea1 @ 140289ea1 size=921

void FUN_140289ea1(longlong param_1)

{
  code *pcVar1;
  undefined5 uVar2;
  char cVar3;
  undefined **ppuVar4;
  longlong lVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  undefined8 in_stack_fffffffffffffb28;
  undefined4 uVar9;
  undefined1 local_4b9;
  undefined8 local_4b8;
  undefined **ppuStack_4b0;
  undefined8 local_4a8;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 local_498;
  float fStack_494;
  undefined **ppuStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  char *local_478;
  undefined8 uStack_470;
  undefined **local_468;
  longlong local_460;
  char *local_458;
  undefined8 uStack_450;
  undefined **local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined **local_430;
  undefined **ppuStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 *local_410;
  undefined8 local_408;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  longlong local_3d8;
  char *local_3d0;
  undefined8 local_3c8;
  undefined1 local_3c0 [360];
  undefined1 local_258 [24];
  undefined8 local_240;
  undefined4 local_238;
  undefined4 local_234;
  undefined1 local_230 [512];
  
  uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffffb28 >> 0x20);
  FUN_140469a10(local_230,param_1,0x200);
  FUN_140469a10(local_3c0,param_1 + 0x200,400);
  local_3e8 = *(undefined8 *)(param_1 + 0x3a0);
  local_3f8 = *(undefined8 *)(param_1 + 0x390);
  uStack_3f0 = *(undefined8 *)(param_1 + 0x398);
  local_408 = 0;
  local_438 = "volume_set";
  local_430 = (undefined **)0xa;
  ppuStack_428 = (undefined **)0x1404f6f86;
  local_420 = 5;
  uStack_418 = local_230;
  local_410 = &local_3f8;
  FUN_14028d813(&local_4b8);
  ppuVar4 = ppuStack_4b0;
  if ((char)local_4b8 == -1) {
    local_408 = 0;
    local_438 = "volume_set";
    local_430 = (undefined **)0xa;
    ppuStack_428 = (undefined **)0x1404ed736;
    local_420 = 5;
    uStack_418 = local_230;
    local_410 = &local_3f8;
    FUN_140174416(&local_498);
    if ((char)local_498 == -1) {
      if ((uint)((int)fStack_494 * 2) < 0xff000000) {
        fVar7 = 0.0;
        if (0.0 <= fStack_494) {
          fVar7 = fStack_494;
        }
        lVar5 = 0x3f80000000000000;
        if (fVar7 <= 1.0) {
          lVar5 = (ulonglong)(uint)fVar7 << 0x20;
        }
        FUN_14028d862(&local_460,ppuVar4,lVar5);
        local_478 = local_458;
        uStack_470 = uStack_450;
        if (local_460 != -1) goto LAB_14028a0e6;
        local_498 = CONCAT31(local_498._1_3_,0xff);
      }
      else {
        local_458 = (char *)FUN_140361f10(0,0x12);
        if (local_458 == (char *)0x0) {
          FUN_14046a627(1,0x12);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        builtin_strncpy(local_458,"Valore non valido.",0x12);
        uStack_450 = 0x12;
        local_460 = 0x12;
LAB_14028a0e6:
        local_3d0 = local_458;
        local_3c8 = uStack_450;
        local_478 = local_458;
        uStack_470 = uStack_450;
        local_3d8 = local_460;
        FUN_14009f58d(&local_438);
        if ((char)local_438 == -1) {
          local_468 = local_430;
          local_4b8 = (undefined **)0x0;
          ppuStack_4b0 = (undefined **)0x1;
          local_4a8 = 0;
          ppuStack_428 = (undefined **)0x60000020;
          local_430 = &PTR_DAT_140542088;
          local_438 = (char *)&local_4b8;
          cVar3 = FUN_14034e2be();
          ppuVar4 = local_4b8;
          if (cVar3 != '\0') {
            FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_4b9,
                          &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          local_448 = ppuStack_4b0;
          uStack_440 = local_4a8;
          FUN_140068999(&local_468);
          cVar3 = '\x03';
        }
        else {
          uVar9 = local_438._1_4_;
          uVar2 = CONCAT14(local_4b8._7_1_,local_438._4_4_);
          local_4b8 = (undefined **)CONCAT44((int)((uint5)uVar2 >> 8),uVar9);
          local_448 = ppuStack_428;
          uStack_440 = local_420;
          ppuVar4 = local_430;
          cVar3 = (char)local_438;
        }
        local_498._1_3_ = SUB83(local_4b8,0);
        local_498 = CONCAT31(local_498._1_3_,cVar3);
        fStack_494 = local_4b8._3_4_;
        local_488 = local_448;
        uStack_480 = uStack_440;
        ppuStack_490 = ppuVar4;
      }
      FUN_14022f3fe(local_3c0,&local_498);
      goto LAB_140289ff7;
    }
    local_430 = (undefined **)CONCAT44(fStack_494,local_498);
    uVar6 = (undefined4)local_488;
    uVar8 = local_488._4_4_;
    uStack_4a0 = (undefined4)uStack_480;
    uStack_49c = uStack_480._4_4_;
    ppuStack_428 = ppuStack_490;
  }
  else {
    uVar6 = (undefined4)local_4a8;
    uVar8 = local_4a8._4_4_;
    local_430 = local_4b8;
    ppuStack_428 = ppuStack_4b0;
  }
  local_420 = CONCAT44(uVar8,uVar6);
  uStack_418 = (undefined1 *)CONCAT44(uStack_49c,uStack_4a0);
  local_438 = (char *)0x1;
  FUN_14009f6b9(param_1 + 0x200,local_240,&local_438,local_258,CONCAT44(uVar9,local_238),local_234);
LAB_140289ff7:
  FUN_1400855b0(&local_3f8);
  FUN_140085521(local_230);
  return;
}


