// FUN_140005859 @ 140005859 size=76

void FUN_140005859(longlong param_1,ulonglong param_2)

{
  code *pcVar1;
  
  if (param_2 <= *(ulonglong *)(param_1 + 0x10)) {
    if ((param_2 != 0 && param_2 < *(ulonglong *)(param_1 + 0x10)) &&
       (*(char *)(*(longlong *)(param_1 + 8) + param_2) < -0x40)) {
      FUN_14046c120("assertion failed: self.is_char_boundary(new_len)",0x30,
                    &PTR_s____cargo_registry_src_index_crat_14048f018);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *(ulonglong *)(param_1 + 0x10) = param_2;
  }
  return;
}


