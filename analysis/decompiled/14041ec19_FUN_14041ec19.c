// FUN_14041ec19 @ 14041ec19 size=66

void FUN_14041ec19(int *param_1)

{
  code *pcVar1;
  int iVar2;
  
  LOCK();
  iVar2 = *param_1;
  *param_1 = *param_1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if ((0 < iVar2 != iVar2 < 0) && ((char)((0 < iVar2) - (iVar2 < 0)) != '\x01')) {
    FUN_14046bfb0("Object has been over-released.~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\windows-strings-0.5.1\\src\\ref_count.rs"
                  ,0x3d,&PTR_s____cargo_registry_src_index_crat_1405748f8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


