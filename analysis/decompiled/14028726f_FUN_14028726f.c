// FUN_14028726f @ 14028726f size=813

void FUN_14028726f(longlong param_1)

{
  byte bVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined3 uVar7;
  char cVar8;
  longlong lVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char **ppcVar13;
  undefined1 *puVar14;
  undefined8 in_stack_fffffffffffffb78;
  undefined4 uVar16;
  undefined8 uVar15;
  undefined1 local_471;
  char *local_470;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined1 local_460;
  undefined4 uStack_45f;
  undefined4 uStack_45b;
  undefined7 uStack_457;
  undefined8 uStack_450;
  char *local_448;
  char *local_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined1 *puStack_428;
  undefined4 *local_420;
  undefined8 local_418;
  char local_408 [8];
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined3 local_3f8;
  undefined4 uStack_3f5;
  undefined1 uStack_3f1;
  undefined7 uStack_3f0;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined8 local_3d8;
  undefined1 local_3c8 [360];
  undefined1 local_260 [24];
  undefined8 local_248;
  undefined4 local_240;
  undefined4 local_23c;
  undefined1 local_238 [336];
  longlong local_e8;
  
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffb78 >> 0x20);
  FUN_140469a10(local_238,param_1,0x200);
  FUN_140469a10(local_3c8,param_1 + 0x200,400);
  local_3d8 = *(undefined8 *)(param_1 + 0x3a0);
  local_420 = &local_3e8;
  local_3e8 = *(undefined4 *)(param_1 + 0x390);
  uStack_3e4 = *(undefined4 *)(param_1 + 0x394);
  uStack_3e0 = *(undefined4 *)(param_1 + 0x398);
  uStack_3dc = *(undefined4 *)(param_1 + 0x39c);
  local_418 = 0;
  local_448 = "shortcut_status";
  local_440 = (char *)0xf;
  uStack_438 = "state";
  local_430 = 5;
  puStack_428 = local_238;
  lVar9 = FUN_14018ac56(*(longlong *)(local_e8 + 0x14b8) + 0x10);
  if (lVar9 == 0) {
    FUN_140478bc1(&local_470,&local_448,&uStack_438);
    if ((char)local_470 != -1) {
      local_430 = CONCAT35((undefined3)uStack_45b,CONCAT41(uStack_45f,local_460));
      puStack_428 = (undefined1 *)CONCAT71(uStack_457,uStack_45b._3_1_);
      ppcVar13 = &local_448;
      local_440 = local_470;
      uStack_438 = (char *)CONCAT44(uStack_464,uStack_468);
      puVar14 = local_260;
      local_448 = (char *)0x1;
      uVar15 = CONCAT44(uVar16,local_240);
      goto LAB_1402874ca;
    }
    lVar9 = CONCAT44(uStack_464,uStack_468);
  }
  FUN_140193de0(&local_448,lVar9);
  bVar1 = *(byte *)((longlong)local_440 + 2);
  FUN_1400246e3(local_440,(ulonglong)uStack_438 & 0xff);
  uVar2 = *(undefined8 *)(param_1 + 0x380);
  pcVar10 = (char *)FUN_140361f10(0,0x80);
  if (pcVar10 == (char *)0x0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  local_448 = (char *)0x80;
  uStack_438 = (char *)0x0;
  if (bVar1 == 2) {
    pcVar11 = "null";
    pcVar12 = "{";
  }
  else {
    pcVar11 = "false";
    if ((bVar1 & 1) != 0) {
      pcVar11 = "true";
    }
    pcVar12 = pcVar11 + ((ulonglong)bVar1 ^ 5);
  }
  local_440 = pcVar10;
  FUN_14004d488(&local_448,pcVar11,pcVar12);
  if (local_448 == (char *)0xffffffffffffffff) {
    local_448 = (char *)0x8000000000000005;
    local_470 = local_408;
    local_408[0] = '\0';
    local_408[1] = '\0';
    local_408[2] = '\0';
    local_408[3] = '\0';
    local_408[4] = '\0';
    local_408[5] = '\0';
    local_408[6] = '\0';
    local_408[7] = '\0';
    uStack_400 = 1;
    uStack_3fc = 0;
    local_3f8 = 0;
    uStack_3f5 = 0;
    uStack_3f1 = 0;
    local_460 = 0x20;
    uStack_45f = 0x600000;
    uStack_45b = (uint)uStack_45b._3_1_ << 0x18;
    uStack_468 = 0x40542088;
    uStack_464 = 1;
    cVar8 = FUN_1403be485();
    uVar7 = local_3f8;
    uVar6 = uStack_3fc;
    uVar5 = uStack_400;
    uVar4 = local_408._4_4_;
    if (cVar8 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_471,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar15 = CONCAT17(uStack_3f1,CONCAT43(uStack_3f5,local_3f8));
    local_408[7] = local_408[0];
    uStack_400._3_1_ = (undefined1)uVar4;
    uStack_400 = CONCAT13(uStack_400._3_1_,local_408._1_3_);
    uStack_3fc._3_1_ = (undefined1)uVar5;
    uStack_3fc = CONCAT13(uStack_3fc._3_1_,SUB43(uVar4,1));
    local_3f8 = (undefined3)((uint)uVar5 >> 8);
    uStack_3f5 = uVar6;
    uStack_3f1 = (undefined1)uVar7;
    uStack_3f0 = (undefined7)((ulonglong)uVar15 >> 8);
    FUN_1400827b6(&local_448);
    uStack_457 = CONCAT43(uStack_3f5,local_3f8);
    uStack_450 = CONCAT71(uStack_3f0,uStack_3f1);
    uStack_468 = CONCAT31(local_408._0_3_,3);
    uStack_464._1_3_ = local_408._4_3_;
    uStack_464 = CONCAT31(uStack_464._1_3_,local_408[3]);
    local_460 = local_408[7];
    uStack_45f = uStack_400;
    uStack_45b = uStack_3fc;
    local_470 = (char *)0x1;
  }
  else {
    local_460 = SUB81(local_448,0);
    uStack_45f = (undefined4)((ulonglong)local_448 >> 8);
    uStack_45b._0_3_ = (undefined3)((ulonglong)local_448 >> 0x28);
    uStack_45b._3_1_ = (byte)local_440;
    uStack_457 = (undefined7)((ulonglong)local_440 >> 8);
    uStack_450 = uStack_438;
    local_470 = (char *)0x0;
    uStack_468 = 0;
    uStack_464 = 0;
  }
  puVar14 = (undefined1 *)(param_1 + 0x368);
  local_23c = *(undefined4 *)(param_1 + 0x38c);
  uVar15 = CONCAT44(uVar16,*(undefined4 *)(param_1 + 0x388));
  ppcVar13 = &local_470;
  local_248 = uVar2;
LAB_1402874ca:
  FUN_14009f6b9(param_1 + 0x200,local_248,ppcVar13,puVar14,uVar15,local_23c);
  FUN_1400855b0(&local_3e8);
  FUN_140085521(local_238);
  return;
}


