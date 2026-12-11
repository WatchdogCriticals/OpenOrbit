// FUN_1403f3d45 @ 1403f3d45 size=120

void FUN_1403f3d45(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 local_28 [8];
  undefined8 local_20;
  undefined1 local_18;
  
  LOCK();
  lVar1 = *param_1;
  *param_1 = 2;
  UNLOCK();
  if (lVar1 != 0) {
    if (lVar1 == 1) {
      FUN_140193de0(local_28,(longlong)param_1 + 0xc);
      FUN_1400246e3(local_20,local_18);
      LOCK();
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0001403f3d9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      WakeByAddressSingle(param_1 + 1);
      return;
    }
    if (lVar1 != 2) {
      FUN_14046bfb0("inconsistent state in unpark",0x39,
                    &PTR_s____cargo_registry_src_index_crat_14056a500);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
  return;
}


