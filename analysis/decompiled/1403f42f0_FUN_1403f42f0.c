// FUN_1403f42f0 @ 1403f42f0 size=247

longlong FUN_1403f42f0(longlong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong local_48;
  longlong *local_40;
  code *local_38;
  undefined1 local_30;
  
  lVar2 = 2;
  LOCK();
  lVar3 = *param_1;
  if (lVar3 == 2) {
    *param_1 = 0;
  }
  else {
    lVar2 = lVar3;
  }
  UNLOCK();
  if (lVar3 == 2) {
    return lVar2;
  }
  FUN_140193de0(&local_40,(longlong)param_1 + 0xc);
  pcVar1 = local_38;
  local_48 = 0;
  LOCK();
  lVar3 = *param_1;
  if (lVar3 == 0) {
    *param_1 = 1;
  }
  else {
    local_48 = lVar3;
  }
  UNLOCK();
  if (lVar3 == 0) {
    do {
      FUN_1403663c0(param_1 + 1,pcVar1);
      if (*(char *)((longlong)pcVar1 + 1) != '\0') {
        local_40 = (longlong *)pcVar1;
        local_38 = (code *)CONCAT71(local_38._1_7_,local_30);
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_40,
                      &PTR_LAB_140569180,&PTR_s____cargo_registry_src_index_crat_14056a4b0);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      LOCK();
      lVar3 = *param_1;
      if (lVar3 == 2) {
        *param_1 = 0;
      }
      UNLOCK();
    } while (lVar3 != 2);
  }
  else {
    if (local_48 != 2) {
      local_40 = &local_48;
      local_38 = FUN_140021740;
      FUN_14046bfb0(&DAT_14056a0d8,&local_40,&PTR_s____cargo_registry_src_index_crat_14056a4c8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    LOCK();
    *param_1 = 0;
    UNLOCK();
  }
  lVar3 = FUN_1400246e3(pcVar1,CONCAT71((int7)((ulonglong)&local_40 >> 8),local_30) & 0xffffffff);
  return lVar3;
}


