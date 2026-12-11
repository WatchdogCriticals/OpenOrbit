// FUN_14006e6ac @ 14006e6ac size=340

IErrorInfo * FUN_14006e6ac(longlong param_1,longlong *param_2,longlong *param_3)

{
  code *pcVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  ulonglong unaff_RBP;
  IErrorInfo *unaff_R14;
  int local_194;
  IErrorInfo *local_190;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined1 local_180;
  undefined4 local_148;
  IErrorInfo local_e0;
  undefined1 local_d8;
  
  local_194 = 0;
  if (param_2 == (longlong *)0x0) {
    unaff_R14 = (IErrorInfo *)0x0;
  }
  else {
    uVar3 = (**(code **)(*param_2 + 0x1b0))(param_2,&local_194);
    uVar4 = 0;
    if ((int)uVar3 < 0) {
      unaff_RBP = (ulonglong)uVar3;
      local_190 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_190);
      unaff_R14 = local_190;
      uVar4 = uVar3;
    }
    (**(code **)(*param_2 + 0x10))(param_2);
    if (uVar4 == 0) {
      FUN_140193de0(&local_190,*(longlong *)(param_1 + 0x18) + 0x10);
      if ((int)local_190 == 1) {
        local_d8 = local_180;
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_e0,
                      &PTR_LAB_14053eac8,&PTR_s____cargo_registry_src_index_crat_1404f2488);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      lVar2 = CONCAT44(uStack_184,local_188);
      local_148 = *(undefined4 *)(lVar2 + 4);
      local_188 = 0x37;
      uStack_184 = CONCAT31(uStack_184._1_3_,local_194 != 0);
      local_190 = (IErrorInfo *)CONCAT71(local_190._1_7_,0x20);
      unaff_R14 = &local_e0;
      FUN_1403b47c3(unaff_R14,param_1);
      if ((char)local_e0.lpVtbl != -1) {
        FUN_14006e800(&local_e0);
      }
      FUN_1400246e3(lVar2,CONCAT71((int7)(unaff_RBP >> 8),local_180) & 0xffffffff);
    }
  }
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x10))(param_3);
  }
  return unaff_R14;
}


