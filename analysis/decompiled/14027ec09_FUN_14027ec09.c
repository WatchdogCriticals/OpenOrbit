// FUN_14027ec09 @ 14027ec09 size=336

void FUN_14027ec09(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong local_2b0;
  undefined1 local_2a8;
  longlong local_2a0;
  undefined1 local_298 [128];
  undefined1 local_218 [64];
  int local_1d8 [2];
  longlong local_1d0;
  undefined1 local_1c8;
  
  uVar2 = *(ulonglong *)
           (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x120);
  if (uVar2 < 3) {
    plVar4 = (longlong *)FUN_14047eff0(uVar2);
  }
  else {
    LOCK();
    plVar4 = (longlong *)(uVar2 - 0x10);
    lVar1 = *plVar4;
    *plVar4 = *plVar4 + 1;
    UNLOCK();
    if (*plVar4 == 0 || SCARRY8(lVar1,1) != *plVar4 < 0) goto LAB_14027ecf8;
    plVar4 = (longlong *)(uVar2 - 0x10);
  }
  lVar1 = plVar4[2];
  FUN_140193de0(local_1d8,*(longlong *)(param_1 + 0x90) + 0x10);
  if (local_1d8[0] == 1) {
    local_2b0 = local_1d0;
    local_2a8 = local_1c8;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_2b0,&PTR_LAB_14053eae8,
                  &PTR_s____cargo_registry_src_index_crat_1404e6c30);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *(longlong *)(local_1d0 + 8) = lVar1;
  FUN_1400246e3(local_1d0,local_1c8);
  LOCK();
  *plVar4 = *plVar4 + -1;
  UNLOCK();
  if (*plVar4 == 0) {
    FUN_140362120(plVar4);
  }
  local_2a0 = *(longlong *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0x98) = 0xffffffffffffffff;
  if (local_2a0 == -1) {
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1404e6c48);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_140469a10(local_298,param_1 + 0xa0,0xc0);
  FUN_14007e16b(local_1d8,&local_2a0,param_1);
  FUN_14027ed59(local_218,local_1d8);
LAB_14027ecf8:
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


