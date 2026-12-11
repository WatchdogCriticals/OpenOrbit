// FUN_140276865 @ 140276865 size=1300

undefined8 FUN_140276865(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  uint uVar2;
  char cVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 *puVar6;
  char *pcVar7;
  undefined8 in_stack_fffffffffffff2e8;
  undefined4 uVar8;
  undefined1 local_d01;
  undefined8 local_d00;
  undefined8 uStack_cf8;
  longlong local_cf0;
  undefined4 local_ce8;
  undefined4 uStack_ce4;
  undefined4 uStack_ce0;
  undefined4 uStack_cdc;
  undefined8 local_cd8;
  undefined8 local_cd0;
  undefined **ppuStack_cc8;
  longlong local_cc0;
  undefined4 uStack_cb8;
  undefined4 uStack_cb4;
  undefined8 local_cb0;
  undefined8 *local_ca8;
  undefined4 uStack_ca0;
  undefined4 uStack_c9c;
  undefined4 local_c98;
  undefined4 uStack_c94;
  undefined4 uStack_c90;
  undefined4 uStack_c8c;
  undefined4 local_c88;
  undefined4 uStack_c84;
  undefined4 uStack_c80;
  undefined4 uStack_c7c;
  undefined1 local_c78 [4];
  undefined4 uStack_c74;
  undefined4 uStack_c70;
  undefined4 uStack_c6c;
  undefined3 uStack_c68;
  undefined4 uStack_c65;
  longlong lStack_c61;
  longlong local_b40;
  undefined8 local_b30;
  undefined8 local_b20;
  int local_b10;
  undefined1 uStack_b0c;
  undefined4 uStack_b0b;
  undefined4 uStack_b07;
  undefined4 uStack_b03;
  undefined3 uStack_aff;
  undefined4 uStack_afc;
  longlong lStack_af8;
  undefined4 uStack_af0;
  undefined4 uStack_aec;
  char *local_9a8;
  undefined8 local_9a0;
  undefined8 uStack_998;
  undefined8 local_990;
  undefined8 uStack_988;
  undefined8 local_980;
  undefined8 uStack_978;
  undefined8 local_798;
  undefined1 local_790 [360];
  undefined1 local_628 [24];
  undefined8 local_610;
  undefined4 local_608;
  undefined4 local_604;
  undefined1 local_600 [512];
  undefined1 local_400 [512];
  undefined1 auStack_200 [400];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffff2e8 >> 0x20);
  if ((*(longlong *)(param_2 + 0x1d8) != 5) ||
     ((char)(*(int **)(param_2 + 0x1d0))[1] != 'e' || **(int **)(param_2 + 0x1d0) != 0x736f6c63)) {
    FUN_140085521(param_2);
    FUN_14008556d(param_2 + 0x200);
    FUN_1400855b0(param_2 + 0x390);
    return 0;
  }
  FUN_140469a10(local_400,param_2,0x200);
  FUN_140469a10(auStack_200,param_2 + 0x200,400);
  local_70 = *(undefined4 *)(param_2 + 0x390);
  uStack_6c = *(undefined4 *)(param_2 + 0x394);
  uStack_68 = *(undefined4 *)(param_2 + 0x398);
  uStack_64 = *(undefined4 *)(param_2 + 0x39c);
  local_60 = *(undefined8 *)(param_2 + 0x3a0);
  FUN_140469a10(local_600,param_2,0x200);
  FUN_140469a10(local_790,param_2 + 0x200,400);
  local_cd8 = *(undefined8 *)(param_2 + 0x3a0);
  local_ce8 = *(undefined4 *)(param_2 + 0x390);
  uStack_ce4 = *(undefined4 *)(param_2 + 0x394);
  uStack_ce0 = *(undefined4 *)(param_2 + 0x398);
  uStack_cdc = *(undefined4 *)(param_2 + 0x39c);
  FUN_140084eba(&local_b10,param_2);
  if (local_b10 == -1) {
    local_990 = lStack_af8;
    uStack_988 = (undefined1 *)CONCAT44(uStack_aec,uStack_af0);
    local_9a0 = (undefined8 *)
                CONCAT44(CONCAT31((undefined3)uStack_b03,uStack_b07._3_1_),
                         CONCAT31((undefined3)uStack_b07,uStack_b0b._3_1_));
    uStack_998 = (char *)CONCAT44(uStack_afc,CONCAT31(uStack_aff,uStack_b03._3_1_));
    local_9a8 = (char *)0x1;
    FUN_14009f6b9(auStack_200,local_610,&local_9a8,local_628,CONCAT44(uVar8,local_608),local_604);
    goto LAB_140276bc7;
  }
  FUN_140469a10(local_c78,&local_b10,0x168);
  uVar5 = (uint)&local_9a8;
  uStack_978 = 0;
  local_9a8 = "c";
  local_9a0 = (undefined8 *)&DAT_00000005;
  uStack_998 = "r";
  local_990 = 3;
  local_980 = &local_ce8;
  uStack_988 = local_600;
  FUN_1400cf3d2(&local_cd0);
  uVar2 = local_cd0._4_4_;
  if ((char)local_cd0 != -1) {
    local_990 = local_cc0;
    uStack_988 = (undefined1 *)CONCAT44(uStack_cb4,uStack_cb8);
    local_9a0 = local_cd0;
    uStack_998 = (char *)ppuStack_cc8;
    local_9a8 = (char *)0x1;
    FUN_14009f6b9(auStack_200,local_610,&local_9a8,local_628,CONCAT44(uVar8,local_608),local_604);
    FUN_140084d02(&local_b10);
    goto LAB_140276bc7;
  }
  puVar6 = (undefined8 *)(ulonglong)local_cd0._4_4_;
  lVar4 = FUN_140084c9d(local_b20);
  FUN_1403bab03(&local_9a8,lVar4 + 8,uVar2);
  if (local_9a0 == (undefined8 *)0x0) {
    pcVar7 = (char *)0x800000000000001d;
    local_cb0 = 0x800000000000001d;
    local_ca8 = puVar6;
    FUN_1400246e3(lVar4,uVar5 & 0xffffff01);
    FUN_1400aea2f(&local_9a8,local_b30);
    uVar5 = (uint)local_b30;
    lVar4 = FUN_1400848f3(local_798);
    uVar5 = uVar5 & 0xffffff01;
    FUN_1403bab03(&local_d00,lVar4 + 8,uVar2);
    if (uStack_cf8 != 0) {
      (**(code **)(local_cf0 + 0x28))();
      FUN_1400827b6(&local_cb0);
      local_cb0 = 0xffffffffffffffff;
      local_ca8 = puVar6;
      FUN_1400246e3(lVar4,uVar5);
      FUN_1400849c3(&local_9a8);
      goto LAB_140276ba2;
    }
    FUN_1400827b6(&local_cb0);
    local_cb0 = 0x800000000000001d;
    local_ca8 = puVar6;
    FUN_1400246e3(lVar4,uVar5);
    FUN_1400849c3(&local_9a8);
    lVar4 = FUN_140082a92(*(undefined8 *)(local_b40 + 0x14e0));
    FUN_1403bab03(&local_9a8,lVar4 + 8,uVar2);
    if (local_9a0 != (undefined8 *)0x0) {
      (**(code **)((longlong)uStack_998 + 0x28))();
      pcVar7 = (char *)0xffffffffffffffff;
    }
    FUN_1400827b6(&local_cb0);
    local_ca8 = puVar6;
    FUN_1400246e3(lVar4,uVar5 & 0xffffff01);
    FUN_140084d02(local_c78);
    if (pcVar7 == (char *)0xffffffffffffffff) goto LAB_140276baf;
    local_9a0 = local_ca8;
    uStack_998 = (char *)CONCAT44(uStack_c9c,uStack_ca0);
    local_990 = CONCAT44(uStack_c94,local_c98);
    uStack_988 = (undefined1 *)CONCAT44(uStack_c8c,uStack_c90);
    local_980 = (undefined4 *)CONCAT44(uStack_c84,local_c88);
    uStack_978 = CONCAT44(uStack_c7c,uStack_c80);
    local_d00 = 0;
    uStack_cf8 = 1;
    local_cf0 = 0;
    local_cc0 = 0x60000020;
    ppuStack_cc8 = &PTR_DAT_140542088;
    local_cd0 = &local_d00;
    local_9a8 = pcVar7;
    cVar3 = FUN_1403be485();
    if (cVar3 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_d01,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uStack_c74._3_1_ = (undefined1)local_d00;
    uStack_c70 = (undefined4)((ulonglong)local_d00 >> 8);
    uStack_c6c._0_3_ = (undefined3)((ulonglong)local_d00 >> 0x28);
    uStack_c6c._3_1_ = (undefined1)uStack_cf8;
    uStack_c68 = (undefined3)((ulonglong)uStack_cf8 >> 8);
    uStack_c65 = uStack_cf8._4_4_;
    lStack_c61 = local_cf0;
    FUN_1400827b6(&local_9a8);
    local_b10._1_3_ = local_c78._0_3_;
    local_b10 = CONCAT31(local_b10._1_3_,3);
    uStack_b0c = local_c78[3];
    uStack_b0b = uStack_c74;
    uStack_b07 = uStack_c70;
    uStack_b03 = uStack_c6c;
    uStack_aff = uStack_c68;
    uStack_afc = uStack_c65;
    lStack_af8 = lStack_c61;
  }
  else {
    (**(code **)((longlong)uStack_998 + 0x28))();
    FUN_1400246e3(lVar4,uVar5 & 0xffffff01);
LAB_140276ba2:
    FUN_140084d02(local_c78);
LAB_140276baf:
    local_b10 = CONCAT31(local_b10._1_3_,0xff);
  }
  FUN_14022f3fe(auStack_200,&local_b10);
LAB_140276bc7:
  FUN_1400855b0(&local_ce8);
  FUN_140085521(local_600);
  return 1;
}


