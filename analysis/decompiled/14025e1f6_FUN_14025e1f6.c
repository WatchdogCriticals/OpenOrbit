// FUN_14025e1f6 @ 14025e1f6 size=441

void FUN_14025e1f6(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  char cVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined1 local_d9;
  undefined7 local_d8;
  undefined4 local_d1;
  undefined4 uStack_cd;
  undefined4 uStack_c9;
  undefined4 uStack_c5;
  undefined8 local_c1;
  undefined8 *local_b8;
  undefined **ppuStack_b0;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 *local_80;
  char *local_78;
  undefined8 *local_70;
  undefined1 *puStack_68;
  undefined8 local_60;
  char *local_58;
  
  uVar7 = *param_2;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  if (*(char *)(param_2[4] + 0x1e0) == -1) {
    local_70 = param_2 + 2;
    local_78 = &LAB_1402fc805;
    puStack_68 = &LAB_1402fc805;
    local_80 = param_2;
    FUN_140004220(&local_d8,&DAT_1404efe8f);
    local_78 = (char *)FUN_140487876(&local_d8);
LAB_14025e2dd:
    local_80 = (undefined8 *)0x8000000000000008;
    local_b8 = &local_98;
    local_98 = 0;
    uStack_90 = 1;
    local_88 = 0;
    local_a8 = 0x60000020;
    ppuStack_b0 = &PTR_DAT_140542088;
    local_58 = local_78;
    local_78 = (char *)uVar7;
    local_70 = (undefined8 *)uVar1;
    puStack_68 = (undefined1 *)uVar2;
    local_60 = uVar3;
    cVar5 = FUN_1403be485();
    if (cVar5 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_d9,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    local_d1 = (undefined4)local_98;
    uStack_cd = local_98._4_4_;
    uStack_c9 = (undefined4)uStack_90;
    uStack_c5 = uStack_90._4_4_;
    local_c1 = local_88;
    FUN_1400827b6(&local_80);
    *(undefined1 *)(param_1 + 1) = 3;
    *(ulonglong *)((longlong)param_1 + 9) = CONCAT17((undefined1)local_d1,local_d8);
    *(ulonglong *)((longlong)param_1 + 0x11) =
         CONCAT17((undefined1)uStack_c9,CONCAT43(uStack_cd,local_d1._1_3_));
    param_1[3] = CONCAT44(uStack_c5,uStack_c9);
    param_1[4] = local_c1;
    uVar7 = 1;
  }
  else {
    pcVar6 = (char *)FUN_140354015(uVar2,uVar3,param_2[4] + 0x1e0);
    puVar8 = (undefined8 *)0xffffffffffffffff;
    if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
      FUN_1400b06a4(&local_80,pcVar6);
      if (local_80 == (undefined8 *)0xffffffffffffffff) goto LAB_14025e2dd;
      local_b8 = local_70;
      ppuStack_b0 = (undefined **)puStack_68;
      pcVar6 = local_78;
      puVar8 = local_80;
    }
    param_1[1] = puVar8;
    param_1[2] = pcVar6;
    param_1[3] = local_b8;
    param_1[4] = ppuStack_b0;
    uVar7 = 0;
  }
  *param_1 = uVar7;
  return;
}


