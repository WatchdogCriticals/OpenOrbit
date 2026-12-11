// FUN_14028a23a @ 14028a23a size=725

void FUN_14028a23a(longlong param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  char cVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 in_stack_fffffffffffffb68;
  undefined4 uVar11;
  undefined1 local_481;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined8 local_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined4 *local_438;
  undefined8 local_430;
  ulonglong local_420;
  char *local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined8 local_3d8;
  longlong local_3d0;
  undefined4 local_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined1 local_3b8 [360];
  undefined1 local_250 [24];
  undefined8 local_238;
  undefined4 local_230;
  undefined4 local_22c;
  undefined1 local_228 [512];
  
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffffb68 >> 0x20);
  FUN_140469a10(local_228,param_1,0x200);
  FUN_140469a10(local_3b8,param_1 + 0x200,400);
  local_3d8 = *(undefined8 *)(param_1 + 0x3a0);
  local_3e8 = *(undefined4 *)(param_1 + 0x390);
  uStack_3e4 = *(undefined4 *)(param_1 + 0x394);
  uStack_3e0 = *(undefined4 *)(param_1 + 0x398);
  uStack_3dc = *(undefined4 *)(param_1 + 0x39c);
  local_430 = 0;
  local_460 = "volume_set_mute";
  local_458 = (undefined **)0xf;
  uStack_450 = "audio";
  local_448 = 5;
  uStack_440 = local_228;
  local_438 = &local_3e8;
  FUN_14028d813(&local_408);
  if ((char)local_408 == -1) {
    uVar2 = CONCAT44(uStack_3fc,uStack_400);
    local_430 = 0;
    local_460 = "volume_set_mute";
    local_458 = (undefined **)0xf;
    uStack_450 = "mute";
    local_448 = 5;
    uStack_440 = local_228;
    local_438 = &local_3e8;
    FUN_1400e7956(&local_480);
    if ((char)local_480 == -1) {
      FUN_14028d862(&local_3d0,uVar2,(local_480 >> 8 & 0xff) * 0x100 + 1);
      if (local_3d0 == -1) {
        local_460 = (char *)CONCAT71(local_460._1_7_,0xff);
      }
      else {
        local_408 = local_3d0;
        uStack_400 = local_3c8;
        uStack_3fc = uStack_3c4;
        local_3f8 = uStack_3c0;
        uStack_3f4 = uStack_3bc;
        FUN_14009f58d(&local_460);
        if ((char)local_460 == -1) {
          local_420 = (ulonglong)local_458;
          local_480 = 0;
          uStack_478 = (char *)0x1;
          local_470 = 0;
          uStack_450 = (char *)0x60000020;
          local_458 = &PTR_DAT_140542088;
          local_460 = (char *)&local_480;
          cVar3 = FUN_14034e2be();
          uVar4 = local_480;
          if (cVar3 != '\0') {
            FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_481,
                          &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          local_418 = uStack_478;
          uStack_410 = local_470;
          FUN_140068999(&local_420);
          local_460._0_1_ = '\x03';
        }
        else {
          uVar11 = local_460._1_4_;
          local_480._4_4_ = (undefined4)(CONCAT14(local_480._7_1_,local_460._4_4_) >> 8);
          local_480 = CONCAT44(local_480._4_4_,uVar11);
          local_418 = uStack_450;
          uStack_410 = local_448;
          uVar4 = (ulonglong)local_458;
        }
        uVar11 = (undefined4)local_480;
        local_460._0_5_ = CONCAT41(uVar11,(char)local_460);
        local_460 = (char *)CONCAT44(local_480._3_4_,(undefined4)local_460);
        uStack_450 = local_418;
        local_448 = uStack_410;
        local_458 = (undefined **)uVar4;
      }
      FUN_14022f3fe(local_3b8,&local_460);
      goto LAB_14028a391;
    }
    uVar5 = (undefined4)local_480;
    uVar6 = local_480._4_4_;
    uVar7 = (undefined4)uStack_478;
    uVar8 = uStack_478._4_4_;
    uVar9 = (undefined4)local_470;
    uVar10 = local_470._4_4_;
    uStack_3f0 = uStack_468;
    uStack_3ec = uStack_464;
  }
  else {
    uVar5 = (undefined4)local_408;
    uVar6 = local_408._4_4_;
    uVar7 = uStack_400;
    uVar8 = uStack_3fc;
    uVar9 = local_3f8;
    uVar10 = uStack_3f4;
  }
  local_448 = CONCAT44(uVar10,uVar9);
  uStack_440 = (undefined1 *)CONCAT44(uStack_3ec,uStack_3f0);
  local_458 = (undefined **)CONCAT44(uVar6,uVar5);
  uStack_450 = (char *)CONCAT44(uVar8,uVar7);
  local_460 = (char *)0x1;
  FUN_14009f6b9(param_1 + 0x200,local_238,&local_460,local_250,CONCAT44(uVar11,local_230),local_22c)
  ;
LAB_14028a391:
  FUN_1400855b0(&local_3e8);
  FUN_140085521(local_228);
  return;
}


