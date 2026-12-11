// FUN_140284b10 @ 140284b10 size=935

void FUN_140284b10(longlong param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **ppuVar3;
  char cVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined **ppuVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 in_stack_fffffffffffffb58;
  undefined4 uVar15;
  undefined1 local_491;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 local_470;
  undefined4 uStack_46c;
  undefined8 uStack_468;
  undefined4 local_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined **local_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined4 *local_410;
  undefined8 local_408;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined8 local_3e8;
  undefined8 local_3d8;
  char *local_3d0;
  undefined8 local_3c8;
  undefined1 local_3c0 [360];
  undefined1 local_258 [24];
  undefined8 local_240;
  undefined4 local_238;
  undefined4 local_234;
  undefined1 local_230 [512];
  
  uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffffb58 >> 0x20);
  FUN_140469a10(local_230,param_1,0x200);
  FUN_140469a10(local_3c0,param_1 + 0x200,400);
  local_3e8 = *(undefined8 *)(param_1 + 0x3a0);
  local_3f8 = *(undefined4 *)(param_1 + 0x390);
  uStack_3f4 = *(undefined4 *)(param_1 + 0x394);
  uStack_3f0 = *(undefined4 *)(param_1 + 0x398);
  uStack_3ec = *(undefined4 *)(param_1 + 0x39c);
  local_408 = 0;
  local_438 = "media_seek";
  local_430 = (undefined **)0xa;
  uStack_428 = s_m_1404f6f6c;
  local_420 = 5;
  uStack_418 = local_230;
  local_410 = &local_3f8;
  FUN_14028f1ae(&local_490);
  pcVar2 = uStack_488;
  if ((char)local_490 == -1) {
    local_408 = 0;
    local_438 = "media_seek";
    local_430 = (undefined **)0xa;
    uStack_428 = "positionMs";
    local_420 = 10;
    uStack_418 = local_230;
    local_410 = &local_3f8;
    FUN_1401913a7(&local_470);
    ppuVar7 = uStack_468;
    if ((char)local_470 == -1) {
      if (uStack_468 < (undefined **)0x5265c01) {
        FUN_140193de0(&local_438,pcVar2);
        ppuVar3 = local_430;
        uVar6 = CONCAT71((int7)((ulonglong)&local_470 >> 8),(undefined1)uStack_428);
        if (local_430[1] == (undefined *)0xffffffffffffffff) {
LAB_140284d18:
          uVar8 = 0x27;
          local_3d0 = (char *)FUN_140361f10(0,0x27);
          if (local_3d0 == (char *)0x0) {
            uVar8 = 0x27;
LAB_140284eb0:
            FUN_14046a627(1,uVar8);
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          builtin_strncpy(local_3d0,"Controlli multimediali non disponibili.",0x27);
          FUN_1400246e3(ppuVar3,uVar6 & 0xffffffff);
          goto LAB_140284d63;
        }
        lVar5 = FUN_1401f64b0(local_430[1],local_430[2],6,ppuVar7);
        if (lVar5 != -1) goto LAB_140284d18;
        FUN_1400246e3(ppuVar3,uVar6 & 0xffffffff);
        local_470 = CONCAT31(local_470._1_3_,0xff);
      }
      else {
        uVar8 = 0x15;
        local_3d0 = (char *)FUN_140361f10(0,0x15);
        if (local_3d0 == (char *)0x0) {
          uVar8 = 0x15;
          goto LAB_140284eb0;
        }
        builtin_strncpy(local_3d0,"Posizione non valida.",0x15);
LAB_140284d63:
        local_3d8 = uVar8;
        local_3c8 = uVar8;
        FUN_14009f58d(&local_438);
        if ((char)local_438 == -1) {
          local_450 = local_430;
          local_490 = (undefined **)0x0;
          uStack_488 = (char *)0x1;
          local_480 = 0;
          uStack_428 = (char *)0x60000020;
          local_430 = &PTR_DAT_140542088;
          local_438 = (char *)&local_490;
          cVar4 = FUN_14034e2be();
          ppuVar7 = local_490;
          if (cVar4 != '\0') {
            FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_491,
                          &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          local_448 = uStack_488;
          uStack_440 = local_480;
          FUN_140068999(&local_450);
          cVar4 = '\x03';
        }
        else {
          uVar15 = local_438._1_4_;
          local_490._4_4_ = (undefined4)(CONCAT14(local_490._7_1_,local_438._4_4_) >> 8);
          local_490 = (undefined **)CONCAT44(local_490._4_4_,uVar15);
          local_448 = uStack_428;
          uStack_440 = local_420;
          ppuVar7 = local_430;
          cVar4 = (char)local_438;
        }
        local_470._1_3_ = SUB83(local_490,0);
        local_470 = CONCAT31(local_470._1_3_,cVar4);
        uStack_46c = local_490._3_4_;
        local_460 = (undefined4)local_448;
        uStack_45c = local_448._4_4_;
        uStack_458 = (undefined4)uStack_440;
        uStack_454 = uStack_440._4_4_;
        uStack_468 = ppuVar7;
      }
      FUN_14022f3fe(local_3c0,&local_470);
      goto LAB_140284c63;
    }
    uVar9 = local_470;
    uVar10 = uStack_46c;
    uVar11 = (undefined4)uStack_468;
    uVar12 = uStack_468._4_4_;
    uVar13 = local_460;
    uVar14 = uStack_45c;
    uStack_478 = uStack_458;
    uStack_474 = uStack_454;
  }
  else {
    uVar9 = (undefined4)local_490;
    uVar10 = local_490._4_4_;
    uVar11 = (undefined4)uStack_488;
    uVar12 = uStack_488._4_4_;
    uVar13 = (undefined4)local_480;
    uVar14 = local_480._4_4_;
  }
  local_420 = CONCAT44(uVar14,uVar13);
  uStack_418 = (undefined1 *)CONCAT44(uStack_474,uStack_478);
  local_430 = (undefined **)CONCAT44(uVar10,uVar9);
  uStack_428 = (char *)CONCAT44(uVar12,uVar11);
  local_438 = (char *)0x1;
  FUN_14009f6b9(param_1 + 0x200,local_240,&local_438,local_258,CONCAT44(uVar15,local_238),local_234)
  ;
LAB_140284c63:
  FUN_1400855b0(&local_3f8);
  FUN_140085521(local_230);
  return;
}


