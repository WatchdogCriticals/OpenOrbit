// FUN_14006ee66 @ 14006ee66 size=444

void FUN_14006ee66(longlong param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 unaff_RBP;
  ulonglong uVar6;
  undefined **ppuVar7;
  ulonglong uVar8;
  undefined **ppuVar9;
  int local_1a0;
  undefined4 uStack_19c;
  undefined8 uStack_198;
  undefined1 local_190;
  undefined7 uStack_18f;
  undefined4 local_f8;
  undefined4 local_f4;
  longlong local_f0;
  undefined1 local_e8;
  
  FUN_140193de0(&local_1a0,*(longlong *)(param_1 + 0x30) + 0x10);
  lVar4 = uStack_198;
  if (local_1a0 == 1) {
    local_f0 = uStack_198;
    local_e8 = local_190;
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f24e0;
    ppuVar7 = &PTR_LAB_14053eaa8;
LAB_14006f016:
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_f0,ppuVar7,ppuVar9);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar6 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_190);
  lVar1 = uStack_198 + 8;
  iVar2 = *(int *)(uStack_198 + 8);
  FUN_140004610(&local_1a0,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  FUN_1403df668(lVar1);
  *(undefined8 *)(lVar4 + 8) = 1;
  *(int *)(lVar4 + 0x10) = local_1a0;
  *(undefined4 *)(lVar4 + 0x14) = uStack_19c;
  *(undefined4 *)(lVar4 + 0x18) = (undefined4)uStack_198;
  *(undefined4 *)(lVar4 + 0x1c) = uStack_198._4_4_;
  *(ulonglong *)(lVar4 + 0x20) = CONCAT71(uStack_18f,local_190);
  if (iVar2 == 2) {
    FUN_140193de0(&local_1a0,*(longlong *)(param_1 + 0x38) + 0x10);
    lVar5 = uStack_198;
    if (local_1a0 == 1) {
      local_f0 = uStack_198;
      local_e8 = local_190;
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f24f8;
      ppuVar7 = &PTR_LAB_14053eac8;
      goto LAB_14006f016;
    }
    uVar8 = CONCAT71((int7)((ulonglong)lVar1 >> 8),local_190);
    local_f8 = *(undefined4 *)(uStack_198 + 4);
    local_f4 = *(undefined4 *)(param_1 + 0x40);
    local_1a0 = CONCAT31(local_1a0._1_3_,8);
    uStack_198 = -1;
    local_190 = 1;
    FUN_1403b47c3(&local_f0,param_1);
    if ((char)local_f0 != -1) {
      FUN_14006e800(&local_f0);
    }
    FUN_1400246e3(lVar5,uVar8 & 0xffffffff);
  }
  FUN_1400246e3(lVar4,uVar6 & 0xffffffff);
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x10))(param_3);
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return;
}


