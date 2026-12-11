// FUN_1403f8c0e @ 1403f8c0e size=116

ulonglong FUN_1403f8c0e(SOCKET param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  uint local_4;
  
  if (param_1 == 0xffffffffffffffff) {
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056ab90);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_4 = param_2 & 0xff;
  iVar2 = setsockopt(param_1,6,1,(char *)&local_4,4);
  if (iVar2 == -1) {
    uVar3 = WSAGetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    uVar4 = (ulonglong)uVar3 << 0x20 | 2;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


