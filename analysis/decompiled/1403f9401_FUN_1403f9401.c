// FUN_1403f9401 @ 1403f9401 size=67

bool FUN_1403f9401(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = true;
  if (param_2 == 0) {
    if (0x7ffffffffffffffe < (ulonglong)param_1[3]) {
      FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_140569c38);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (param_1[6] == 0) {
      bVar2 = *(char *)(*param_1 + 0x1d0) != '\0';
    }
  }
  return bVar2;
}


