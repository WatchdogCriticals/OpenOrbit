// FUN_1400ef740 @ 1400ef740 size=1952

undefined8 FUN_1400ef740(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  code *pcVar6;
  char cVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined **ppuVar10;
  char **ppcVar11;
  longlong lVar12;
  byte bVar13;
  char *pcVar14;
  undefined8 in_stack_fffffffffffffaa8;
  undefined4 uVar15;
  undefined2 local_53c;
  undefined1 local_53a;
  undefined1 local_539;
  char **local_538;
  undefined8 local_528;
  ulonglong local_520;
  longlong local_518;
  char **local_510;
  undefined **local_508;
  undefined8 local_500;
  undefined8 local_4f0;
  undefined8 local_4d0;
  char **local_4c8;
  undefined4 local_4b8;
  char **local_4b0;
  undefined8 ***local_4a8;
  char *local_498;
  undefined8 uStack_490;
  char *local_488;
  undefined8 local_480;
  longlong local_478;
  longlong local_470;
  undefined8 local_468;
  undefined8 local_448;
  char **local_440;
  undefined8 local_438;
  char *local_430;
  undefined8 local_428;
  char **local_420;
  char **local_3f0;
  undefined8 local_3e8;
  char *local_3e0;
  int local_3d0 [2];
  byte local_3c8;
  undefined1 local_3c7 [3];
  uint local_3c4;
  char **local_3c0;
  undefined8 local_3b8;
  char *local_3b0;
  longlong local_370;
  byte local_368;
  undefined2 local_367;
  undefined1 local_365;
  uint local_364;
  char **local_360;
  undefined8 uStack_358;
  char *local_350;
  undefined1 local_348 [296];
  longlong local_220;
  undefined8 local_208;
  byte local_200;
  undefined2 local_1ff;
  undefined1 local_1fd;
  undefined4 local_1fc;
  char **local_1f8;
  undefined8 local_1f0;
  char *local_1e8;
  longlong local_1e0;
  byte local_1d8;
  undefined2 local_1d7;
  undefined1 local_1d5;
  uint local_1d4;
  char **local_1d0;
  undefined8 uStack_1c8;
  char *local_1c0;
  undefined1 local_1b8 [376];
  
  uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffffaa8 >> 0x20);
  if (*(char *)(param_1 + 0xfd0) == '\0') {
    FUN_140469a10(param_1 + 0x8a8,param_1 + 0x188,0x720);
  }
  else if (*(char *)(param_1 + 0xfd0) != '\x03') {
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1400f0def;
  }
  lVar2 = param_1 + 0x8a8;
  if (*(char *)(param_1 + 0xfc0) != '\0') {
    if (*(char *)(param_1 + 0xfc0) != '\x03') {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f6ee0;
      goto LAB_1400f0def;
    }
    if (*(char *)(param_1 + 0xfb8) == '\0') {
LAB_1400efc7a:
      FUN_140469a10(param_1 + 0xe10,param_1 + 0xc68,0x1a8);
    }
    else if (*(char *)(param_1 + 0xfb8) != '\x03') {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1400f0def;
    }
    if ((*(byte *)(param_1 + 0xfb4) & 1) == 0) {
      FUN_140469a10(&local_370,param_1 + 0xe10,0x168);
      uVar9 = *(undefined8 *)(param_1 + 0xf98);
      local_520 = *(undefined8 *)(param_1 + 4000);
      lVar2 = *(longlong *)(param_1 + 0xf78);
      local_4d0 = *(undefined8 *)(param_1 + 0xf80);
      local_538 = *(char ***)(param_1 + 0xf88);
      local_528 = *(undefined8 *)(param_1 + 0xf90);
      local_4b8 = *(undefined4 *)(param_1 + 0xfb0);
      LOCK();
      piVar1 = (int *)(*(longlong *)(*(longlong *)(local_220 + 0x14b0) + 0x30) + 0x10);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      local_4c8 = (char **)CONCAT44(local_4c8._4_4_,iVar4);
      uVar5 = *(undefined8 *)(*(longlong *)(local_220 + 0x14b0) + 0x28);
      local_508 = (undefined **)FUN_140361f10(0,0x80);
      if (local_508 == (undefined **)0x0) {
        FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      local_4a8 = (undefined8 ***)&local_510;
      local_510 = (char **)0x80;
      local_500 = 0;
      local_518 = lVar2;
      local_4f0 = uVar5;
      local_4b0 = (char **)uVar9;
                    /* WARNING: Could not recover jumptable at 0x0001400efd9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar9 = (*(code *)(&DAT_14057ea90 + *(int *)(&DAT_14057ea90 + lVar2 * 4)))
                        (&DAT_14057ea90 + *(int *)(&DAT_14057ea90 + lVar2 * 4));
      return uVar9;
    }
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f33f8;
LAB_1400f0def:
    FUN_14046c400(ppuVar10);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  FUN_140084eba(&local_1e0,lVar2);
  local_520 = (ulonglong)local_1d4;
  if (local_1e0 == -1) {
    local_53a = local_1d5;
    local_53c = local_1d7;
    local_538 = local_1d0;
    local_1f0 = uStack_1c8;
    local_1e8 = local_1c0;
    local_200 = local_1d8;
    goto LAB_1400efbbe;
  }
  FUN_140469a10(local_348,local_1b8,0x140);
  local_367 = local_1d7;
  local_365 = local_1d5;
  local_360 = local_1d0;
  uStack_358 = uStack_1c8;
  lVar3 = param_1 + 0xaa8;
  local_350 = local_1c0;
  local_370 = local_1e0;
  local_368 = local_1d8;
  local_364 = local_1d4;
  local_468 = 0;
  local_498 = "listen";
  uStack_490 = 6;
  local_488 = &DAT_1404e7ef4;
  local_480 = 5;
  local_478 = lVar2;
  local_470 = lVar3;
  FUN_1400f0e00(&local_448);
  pcVar14 = local_430;
  lVar12 = local_438;
  if ((byte)local_448 == 0xff) {
    local_4b0 = local_440;
    ppcVar11 = &local_498;
    local_468 = 0;
    local_498 = "listen";
    uStack_490 = 6;
    local_488 = "targetsrc\\logging.rs";
    local_480 = 6;
    local_478 = lVar2;
    local_470 = lVar3;
    FUN_1400f0f6a(local_3d0);
    local_520 = (ulonglong)local_3c4;
    if (local_3d0[0] == 1) {
      local_53a = local_3c7[2];
      local_53c = local_3c7._0_2_;
      local_538 = local_3c0;
      uVar9 = local_3b8;
      pcVar14 = local_3b0;
      bVar13 = local_3c8;
    }
    else {
      local_518 = lVar12;
      local_4c8 = local_3c0;
      local_528 = local_3b8;
      local_468 = 0;
      local_498 = "listen";
      uStack_490 = 6;
      local_488 = "handler";
      local_480 = 7;
      local_478 = lVar2;
      local_470 = lVar3;
      uVar8 = FUN_1400b05d6();
      local_420 = ppcVar11;
      if ((uVar8 & 1) == 0) {
        FUN_1400d2d87(&local_448);
        if ((int)local_448 != 1) {
          FUN_140469a10(param_1 + 0xac0,&local_370,0x168);
          *(char ***)(param_1 + 0xc48) = local_4b0;
          *(longlong *)(param_1 + 0xc50) = local_518;
          *(char **)(param_1 + 0xc58) = pcVar14;
          *(ulonglong *)(param_1 + 0xc28) =
               (ulonglong)(uint3)local_3c7 << 8 | local_520 << 0x20 | (ulonglong)local_3c8;
          *(char ***)(param_1 + 0xc30) = local_4c8;
          *(undefined8 *)(param_1 + 0xc38) = local_528;
          *(char **)(param_1 + 0xc40) = local_3b0;
          *(undefined4 *)(param_1 + 0xc60) = local_448._4_4_;
          *(undefined1 *)(param_1 + 0xc64) = 0;
          FUN_140469a10(param_1 + 0xc68,param_1 + 0xac0,0x1a8);
          *(undefined1 *)(param_1 + 0xfb8) = 0;
          goto LAB_1400efc7a;
        }
        local_420 = local_440;
      }
      local_440 = (char **)0x1404f33d8;
      local_438 = 6;
      local_430 = "handler";
      local_428 = 7;
      local_448 = 0x8000000000000008;
      local_510 = (char **)&local_3f0;
      local_3f0 = (char **)0x0;
      local_3e8 = 1;
      local_3e0 = (char *)0x0;
      local_500 = 0x60000020;
      local_508 = &PTR_DAT_140542088;
      cVar7 = FUN_1403be485();
      pcVar14 = local_3e0;
      uVar9 = local_3e8;
      if (cVar7 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_539,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      local_538 = local_3f0;
      FUN_1400827b6(&local_448);
      uVar8 = local_520 << 0x20;
      bVar13 = 3;
      if ((local_3c7 != (undefined1  [3])0x0 || uVar8 != 0) || (local_3c8 & 0xfd) != 0) {
        uVar8 = FUN_1400011d8(local_4c8,local_528,1,1);
      }
      lVar12 = local_518;
      local_520 = uVar8;
    }
    FUN_1400011d8(local_4b0,lVar12,1,1);
  }
  else {
    local_53a = local_448._3_1_;
    local_53c = local_448._1_2_;
    local_520 = local_448 >> 0x20;
    local_538 = local_440;
    uVar9 = local_438;
    bVar13 = (byte)local_448;
  }
  FUN_140084d02(&local_370);
  local_1f0 = uVar9;
  local_1e8 = pcVar14;
  local_200 = bVar13;
LAB_1400efbbe:
  FUN_140085521(param_1 + 0x8a8);
  FUN_1400855b0(param_1 + 0xaa8);
  *(undefined1 *)(param_1 + 0xfc0) = 1;
  FUN_1400f10ec(param_1 + 0x8a8);
  local_1fd = local_53a;
  local_1ff = local_53c;
  local_1f8 = local_538;
  local_1fc = (undefined4)local_520;
  local_208 = 1;
  FUN_140469a10(&local_370,param_1,0x168);
  local_488 = *(char **)(param_1 + 0x178);
  local_498 = *(char **)(param_1 + 0x168);
  uStack_490 = *(undefined8 *)(param_1 + 0x170);
  FUN_14009f6b9(&local_370,*(undefined8 *)(param_1 + 0x180),&local_208,&local_498,
                CONCAT44(uVar15,*(undefined4 *)(param_1 + 0xfc8)),*(undefined4 *)(param_1 + 0xfcc));
  *(undefined1 *)(param_1 + 0xfd0) = 1;
  return 0;
}


