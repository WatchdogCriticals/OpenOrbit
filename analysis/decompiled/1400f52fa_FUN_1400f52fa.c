// FUN_1400f52fa @ 1400f52fa size=467

void FUN_1400f52fa(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  char cVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined1 local_d9;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined7 local_c0;
  undefined4 local_b9;
  undefined4 uStack_b5;
  undefined4 uStack_b1;
  undefined4 uStack_ad;
  undefined8 local_a9;
  undefined8 local_a0;
  char *local_98;
  undefined8 *local_90;
  undefined1 *puStack_88;
  undefined8 local_80;
  char *local_78;
  undefined8 *local_68;
  undefined **ppuStack_60;
  undefined8 local_58;
  
  uVar8 = *param_2;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  if (*(char *)(param_2[4] + 0x1e0) == -1) {
    local_90 = param_2 + 2;
    local_98 = &LAB_1402fc805;
    puStack_88 = &LAB_1402fc805;
    local_a0 = param_2;
    FUN_140004220(&local_c0,&DAT_1404efe8f);
    local_98 = (char *)FUN_140487876(&local_c0);
LAB_1400f5401:
    local_a0 = (undefined8 *)0x8000000000000008;
    local_68 = &local_d8;
    local_d8 = 0;
    uStack_d0 = 1;
    local_c8 = 0;
    local_58 = 0x60000020;
    ppuStack_60 = &PTR_DAT_140542088;
    local_78 = local_98;
    local_98 = (char *)uVar8;
    local_90 = (undefined8 *)uVar1;
    puStack_88 = (undefined1 *)uVar2;
    local_80 = uVar3;
    cVar6 = FUN_1403be485();
    if (cVar6 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_d9,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    local_b9 = (undefined4)local_d8;
    uStack_b5 = local_d8._4_4_;
    uStack_b1 = (undefined4)uStack_d0;
    uStack_ad = uStack_d0._4_4_;
    local_a9 = local_c8;
    FUN_1400827b6(&local_a0);
    *(undefined1 *)(param_1 + 1) = 3;
    *(ulonglong *)((longlong)param_1 + 9) = CONCAT17((undefined1)local_b9,local_c0);
    *(ulonglong *)((longlong)param_1 + 0x11) =
         CONCAT17((undefined1)uStack_b1,CONCAT43(uStack_b5,local_b9._1_3_));
    param_1[3] = CONCAT44(uStack_ad,uStack_b1);
    param_1[4] = local_a9;
    uVar8 = 1;
  }
  else {
    pcVar7 = (char *)FUN_140354015(uVar2,uVar3,param_2[4] + 0x1e0);
    cVar6 = -1;
    if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
      FUN_1400f586b(&local_a0,pcVar7);
      if ((char)local_a0 == -1) goto LAB_1400f5401;
      local_d8 = CONCAT44((uint)((ulonglong)local_a0 >> 0x28),local_a0._1_4_);
      local_68 = local_90;
      ppuStack_60 = (undefined **)puStack_88;
      pcVar7 = local_98;
      cVar6 = (char)local_a0;
    }
    *(char *)(param_1 + 1) = cVar6;
    uVar5 = (undefined4)local_d8;
    *(undefined4 *)((longlong)param_1 + 9) = uVar5;
    *(undefined4 *)((longlong)param_1 + 0xc) = local_d8._3_4_;
    param_1[2] = pcVar7;
    param_1[3] = local_68;
    param_1[4] = ppuStack_60;
    uVar8 = 0;
  }
  *param_1 = uVar8;
  return;
}


