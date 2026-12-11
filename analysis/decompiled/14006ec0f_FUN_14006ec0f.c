// FUN_14006ec0f @ 14006ec0f size=484

void FUN_14006ec0f(longlong param_1,longlong *param_2,longlong *param_3)

{
  size_t _Size;
  void *_Buf2;
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined8 unaff_RBP;
  ulonglong uVar5;
  undefined **ppuVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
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
  lVar2 = uStack_198;
  if (local_1a0 == 1) {
    local_f0 = uStack_198;
    local_e8 = local_190;
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2510;
    ppuVar6 = &PTR_LAB_14053eaa8;
LAB_14006edb3:
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_f0,ppuVar6,ppuVar8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar5 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_190);
  if ((*(int *)(uStack_198 + 8) == 1) &&
     (_Size = *(size_t *)(uStack_198 + 0x20), _Size == *(size_t *)(param_1 + 0x28))) {
    _Buf2 = *(void **)(param_1 + 0x20);
    iVar4 = memcmp(*(void **)(uStack_198 + 0x18),_Buf2,_Size);
    if (iVar4 == 0) {
      FUN_140004610(&local_1a0,_Buf2,_Size);
      FUN_1403df668((undefined8 *)(lVar2 + 8));
      *(undefined8 *)(lVar2 + 8) = 2;
      *(ulonglong *)(lVar2 + 0x20) = CONCAT71(uStack_18f,local_190);
      *(int *)(lVar2 + 0x10) = local_1a0;
      *(undefined4 *)(lVar2 + 0x14) = uStack_19c;
      *(undefined4 *)(lVar2 + 0x18) = (undefined4)uStack_198;
      *(undefined4 *)(lVar2 + 0x1c) = uStack_198._4_4_;
      FUN_140193de0(&local_1a0,*(longlong *)(param_1 + 0x38) + 0x10);
      lVar3 = uStack_198;
      if (local_1a0 == 1) {
        local_f0 = uStack_198;
        local_e8 = local_190;
        ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2528;
        ppuVar6 = &PTR_LAB_14053eac8;
        goto LAB_14006edb3;
      }
      uVar7 = CONCAT71((int7)((ulonglong)_Buf2 >> 8),local_190);
      local_f8 = *(undefined4 *)(uStack_198 + 4);
      local_f4 = *(undefined4 *)(param_1 + 0x40);
      local_1a0 = CONCAT31(local_1a0._1_3_,8);
      uStack_198 = -1;
      local_190 = 0;
      FUN_1403b47c3(&local_f0,param_1);
      if ((char)local_f0 != -1) {
        FUN_14006e800(&local_f0);
      }
      FUN_1400246e3(lVar3,uVar7 & 0xffffffff);
    }
  }
  FUN_1400246e3(lVar2,uVar5 & 0xffffffff);
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x10))(param_3);
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return;
}


