// FUN_1403f1666 @ 1403f1666 size=168

void FUN_1403f1666(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  code *pcVar2;
  longlong local_40;
  longlong local_38;
  longlong lStack_30;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(char *)(lVar1 + 0x1d0) != '\0') {
    if (*(char *)(lVar1 + 0x1d0) != '\x01') goto LAB_1403f16f9;
    FUN_140361bb0(lVar1 + 0x188,&LAB_1403f2835);
    *(undefined1 *)(lVar1 + 0x1d0) = 0;
  }
  FUN_1403f2850(&local_40,lVar1 + 0x188,param_2,param_3);
  if (local_40 != -1) {
    *param_1 = local_40;
    param_1[1] = local_38;
    param_1[2] = lStack_30;
    return;
  }
LAB_1403f16f9:
  FUN_1404890bf(&PTR_s_The_Tokio_context_thread_local_v_140569480,
                &PTR_s____cargo_registry_src_index_crat_1405694f0);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


