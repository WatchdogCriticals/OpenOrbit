// FUN_140053ccc @ 140053ccc size=187

ulonglong FUN_140053ccc(longlong param_1)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;
  longlong local_20;
  longlong *local_18;
  code *local_10;
  
  local_20 = param_1;
  if (*(char *)(param_1 + 0x59) != '\x01') {
    local_18 = &local_20;
    local_10 = FUN_140053e5d;
    FUN_14046bfb0(&DAT_1404e10a0,&local_18,&PTR_s____cargo_registry_src_index_crat_1404e10f8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x10) == 0x103) {
    local_18 = (longlong *)((ulonglong)local_18 & 0xffffffff00000000);
    local_10 = (code *)0x0;
    iVar2 = NtCancelIoFileEx(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x10),param_1 + 0x10);
    if ((iVar2 != -0x3ffffddb) && (iVar2 != 0)) {
      lVar3 = RtlNtStatusToDosError(iVar2);
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e0dc0) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e0dc0;
      }
      return lVar3 << 0x20 | 2;
    }
  }
  *(undefined1 *)(param_1 + 0x59) = 2;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return 0;
}


