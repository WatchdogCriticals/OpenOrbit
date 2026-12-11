// FUN_140289ab8 @ 140289ab8 size=1001

void FUN_140289ab8(longlong param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  code *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined3 uVar9;
  char cVar10;
  undefined1 **ppuVar11;
  undefined1 **ppuVar12;
  ulonglong uVar13;
  undefined1 ***pppuVar14;
  undefined1 *puVar15;
  undefined8 unaff_R12;
  undefined1 **ppuVar16;
  undefined1 **ppuVar17;
  undefined1 **ppuVar18;
  undefined8 in_stack_fffffffffffffaf8;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined1 local_4f1;
  char **local_4f0;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined1 local_4e0;
  undefined4 uStack_4df;
  undefined4 uStack_4db;
  undefined7 uStack_4d7;
  undefined1 **local_4d0;
  undefined4 local_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined8 local_4b8;
  undefined4 local_4b0;
  undefined1 local_4ac;
  undefined1 local_4ab;
  undefined1 local_4aa;
  undefined8 local_4a8;
  undefined4 local_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined3 local_490;
  undefined4 uStack_48d;
  undefined1 uStack_489;
  undefined7 uStack_488;
  undefined1 **local_480;
  undefined1 **local_478;
  undefined8 uStack_470;
  undefined1 **local_468;
  undefined1 **ppuStack_460;
  undefined4 *local_458;
  undefined8 local_450;
  undefined8 local_440;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined8 local_430;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined8 local_418;
  undefined1 local_408 [360];
  undefined1 local_2a0 [24];
  undefined8 local_288;
  undefined4 local_280;
  undefined4 local_27c;
  undefined1 *local_278 [71];
  
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffaf8 >> 0x20);
  FUN_140469a10(local_278,param_1,0x200);
  FUN_140469a10(local_408,param_1 + 0x200,400);
  local_418 = *(undefined8 *)(param_1 + 0x3a0);
  local_458 = &local_428;
  local_428 = *(undefined4 *)(param_1 + 0x390);
  uStack_424 = *(undefined4 *)(param_1 + 0x394);
  uStack_420 = *(undefined4 *)(param_1 + 0x398);
  uStack_41c = *(undefined4 *)(param_1 + 0x39c);
  local_450 = 0;
  local_480 = (undefined1 **)0x1404f4c33;
  local_478 = (undefined1 **)0xc;
  uStack_470 = "audio";
  local_468 = (undefined1 **)&DAT_00000005;
  ppuStack_460 = local_278;
  FUN_14028d813(&local_4f0);
  if ((char)local_4f0 != -1) {
    local_468 = (undefined1 **)CONCAT35((undefined3)uStack_4db,CONCAT41(uStack_4df,local_4e0));
    ppuStack_460 = (undefined1 **)CONCAT71(uStack_4d7,uStack_4db._3_1_);
    pppuVar14 = &local_480;
    local_478 = local_4f0;
    uStack_470 = (char *)CONCAT44(uStack_4e4,uStack_4e8);
    puVar15 = local_2a0;
    local_480 = (undefined1 **)0x1;
    uVar19 = CONCAT44(uVar20,local_280);
    goto LAB_140289e2a;
  }
  FUN_140193de0(&local_480,CONCAT44(uStack_4e4,uStack_4e8) + 0x18);
  ppuVar11 = local_478;
  uVar13 = CONCAT71((int7)((ulonglong)&local_4f0 >> 8),(undefined1)uStack_470);
  uVar2 = *(undefined1 *)((longlong)local_478 + 0x24);
  uVar1 = *(undefined4 *)((longlong)local_478 + 0x20);
  uVar3 = *(undefined1 *)((longlong)local_478 + 0x25);
  ppuVar16 = (undefined1 **)CONCAT71((int7)((ulonglong)unaff_R12 >> 8),uVar3);
  if (*(longlong *)((longlong)local_478 + 8) == -1) {
    local_440 = 0xffffffffffffffff;
  }
  else {
    FUN_140004610(&local_440,*(undefined8 *)((longlong)local_478 + 0x10),
                  *(undefined8 *)((longlong)local_478 + 0x18));
  }
  uVar4 = *(undefined1 *)((longlong)ppuVar11 + 0x26);
  FUN_1400246e3(ppuVar11,uVar13 & 0xffffffff);
  local_4a8 = *(undefined8 *)(param_1 + 0x380);
  local_4b8 = local_430;
  local_4c8 = (undefined4)local_440;
  uStack_4c4 = local_440._4_4_;
  uStack_4c0 = uStack_438;
  uStack_4bc = uStack_434;
  local_4b0 = uVar1;
  local_4ac = uVar2;
  local_4ab = uVar3;
  local_4aa = uVar4;
  ppuVar11 = (undefined1 **)FUN_140361f10(0,0x80);
  if (ppuVar11 == (undefined1 **)0x0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  local_480 = (undefined1 **)&DAT_00000080;
  uStack_470 = (char *)0x0;
  local_4f0 = (char **)&local_480;
  local_478 = ppuVar11;
  ppuVar12 = (undefined1 **)FUN_1401edef6(&local_4c8);
  ppuVar11 = local_480;
  if (ppuVar12 == (undefined1 **)0x0) {
    ppuVar12 = local_478;
    if (local_480 == (undefined1 **)0xffffffffffffffff) goto LAB_140289cdd;
    ppuVar17 = (undefined1 **)0xffffffffffffffff;
    bVar6 = true;
    ppuVar12 = (undefined1 **)0x0;
    ppuVar16 = (undefined1 **)uStack_470;
    ppuVar18 = local_478;
  }
  else {
    FUN_1400011d8(local_480,local_478,1,1);
    ppuVar16 = ppuVar12;
LAB_140289cdd:
    ppuVar17 = (undefined1 **)0x8000000000000005;
    bVar6 = false;
    ppuVar18 = ppuVar12;
  }
  if (CONCAT44(uStack_4c4,local_4c8) != -1) {
    FUN_1400011d8(CONCAT44(uStack_4c4,local_4c8),CONCAT44(uStack_4bc,uStack_4c0),1,1);
  }
  if (bVar6) {
    uStack_4e8 = SUB84(ppuVar12,0);
    uStack_4e4 = (undefined4)((ulonglong)ppuVar12 >> 0x20);
    local_4e0 = SUB81(ppuVar11,0);
    uStack_4df = (undefined4)((ulonglong)ppuVar11 >> 8);
    uStack_4db._0_3_ = (undefined3)((ulonglong)ppuVar11 >> 0x28);
    uStack_4db._3_1_ = (byte)ppuVar18;
    uStack_4d7 = (undefined7)((ulonglong)ppuVar18 >> 8);
    local_4f0 = (undefined1 **)0x0;
    local_4d0 = ppuVar16;
  }
  else {
    uStack_470 = (char *)ppuVar11;
    local_4f0 = (char **)&local_4a0;
    local_4a0 = 0;
    uStack_49c = 0;
    uStack_498 = 1;
    uStack_494 = 0;
    local_490 = 0;
    uStack_48d = 0;
    uStack_489 = 0;
    local_4e0 = 0x20;
    uStack_4df = 0x600000;
    uStack_4db = (uint)uStack_4db._3_1_ << 0x18;
    uStack_4e8 = 0x40542088;
    uStack_4e4 = 1;
    local_480 = ppuVar17;
    local_478 = ppuVar12;
    local_468 = ppuVar18;
    ppuStack_460 = ppuVar16;
    cVar10 = FUN_1403be485();
    uVar9 = local_490;
    uVar8 = uStack_494;
    uVar7 = uStack_498;
    uVar1 = uStack_49c;
    if (cVar10 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_4f1,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    uVar19 = CONCAT17(uStack_489,CONCAT43(uStack_48d,local_490));
    uStack_49c._3_1_ = (undefined1)local_4a0;
    uStack_498._3_1_ = (undefined1)uVar1;
    uStack_498 = CONCAT13(uStack_498._3_1_,(int3)((uint)local_4a0 >> 8));
    uStack_494._3_1_ = (undefined1)uVar7;
    uStack_494 = CONCAT13(uStack_494._3_1_,(int3)((uint)uVar1 >> 8));
    local_490 = (undefined3)((uint)uVar7 >> 8);
    uStack_48d = uVar8;
    uStack_489 = (undefined1)uVar9;
    uStack_488 = (undefined7)((ulonglong)uVar19 >> 8);
    FUN_1400827b6(&local_480);
    uStack_4d7 = CONCAT43(uStack_48d,local_490);
    local_4d0 = (undefined1 **)CONCAT71(uStack_488,uStack_489);
    uStack_4e8 = CONCAT31((int3)local_4a0,3);
    uStack_4e4._1_3_ = (undefined3)uStack_49c;
    uStack_4e4 = CONCAT31(uStack_4e4._1_3_,(char)((uint)local_4a0 >> 0x18));
    local_4e0 = (undefined1)((uint)uStack_49c >> 0x18);
    uStack_4df = uStack_498;
    uStack_4db = uStack_494;
    local_4f0 = (undefined1 **)0x1;
  }
  puVar15 = (undefined1 *)(param_1 + 0x368);
  local_27c = *(undefined4 *)(param_1 + 0x38c);
  uVar19 = CONCAT44(uVar20,*(undefined4 *)(param_1 + 0x388));
  pppuVar14 = &local_4f0;
  local_288 = local_4a8;
LAB_140289e2a:
  FUN_14009f6b9(param_1 + 0x200,local_288,pppuVar14,puVar15,uVar19,local_27c);
  FUN_1400855b0(&local_428);
  FUN_140085521(local_278);
  return;
}


