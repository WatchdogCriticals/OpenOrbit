// FUN_14011baf9 @ 14011baf9 size=467

void FUN_14011baf9(int *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 local_d9;
  undefined8 *local_d8;
  undefined **ppuStack_d0;
  undefined8 local_c8;
  undefined7 local_b8;
  undefined4 local_b1;
  undefined4 uStack_ad;
  undefined4 uStack_a9;
  undefined4 uStack_a5;
  undefined8 local_a1;
  undefined8 local_98;
  char *local_90;
  undefined8 *local_88;
  undefined1 *puStack_80;
  undefined8 local_78;
  char *local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  if (*(char *)(param_2[4] + 0x1e0) == -1) {
    local_88 = param_2 + 2;
    local_90 = &LAB_1402fc805;
    puStack_80 = &LAB_1402fc805;
    local_98 = param_2;
    FUN_140004220(&local_b8,&DAT_1404efe8f);
    local_90 = (char *)FUN_140487876(&local_b8);
LAB_14011bbf9:
    local_98 = (undefined8 *)0x8000000000000008;
    local_d8 = &local_60;
    local_60 = 0;
    uStack_58 = 1;
    local_50 = 0;
    local_c8 = 0x60000020;
    ppuStack_d0 = &PTR_DAT_140542088;
    local_70 = local_90;
    local_90 = (char *)uVar1;
    local_88 = (undefined8 *)uVar2;
    puStack_80 = (undefined1 *)uVar3;
    local_78 = uVar4;
    cVar6 = FUN_1403be485();
    if (cVar6 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_d9,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    local_b1 = (undefined4)local_60;
    uStack_ad = local_60._4_4_;
    uStack_a9 = (undefined4)uStack_58;
    uStack_a5 = uStack_58._4_4_;
    local_a1 = local_50;
    FUN_1400827b6(&local_98);
    *(undefined1 *)(param_1 + 2) = 3;
    *(ulonglong *)((longlong)param_1 + 9) = CONCAT17((undefined1)local_b1,local_b8);
    *(ulonglong *)((longlong)param_1 + 0x11) =
         CONCAT17((undefined1)uStack_a9,CONCAT43(uStack_ad,local_b1._1_3_));
    *(ulonglong *)(param_1 + 6) = CONCAT44(uStack_a5,uStack_a9);
    *(undefined8 *)(param_1 + 8) = local_a1;
    *param_1 = -2;
  }
  else {
    uVar10 = uVar4;
    pcVar7 = (char *)FUN_140354015(uVar3,uVar4,param_2[4] + 0x1e0);
    iVar8 = -1;
    iVar9 = (int)uVar10;
    if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
      FUN_14011bd95(&local_98,pcVar7);
      if ((int)local_98 == -1) goto LAB_14011bbf9;
      local_d8 = local_88;
      ppuStack_d0 = (undefined **)puStack_80;
      local_c8 = local_78;
      pcVar7 = local_90;
      iVar8 = (int)local_98;
      iVar9 = local_98._4_4_;
    }
    *param_1 = iVar8;
    param_1[1] = iVar9;
    *(char **)(param_1 + 2) = pcVar7;
    *(undefined8 **)(param_1 + 4) = local_d8;
    *(undefined ***)(param_1 + 6) = ppuStack_d0;
    *(undefined8 *)(param_1 + 8) = local_c8;
  }
  return;
}


