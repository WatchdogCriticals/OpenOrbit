// FUN_1403f99c6 @ 1403f99c6 size=118

undefined8 FUN_1403f99c6(SOCKET param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == 0xffffffffffffffff) {
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056ab90);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  iVar2 = shutdown(param_1,1);
  if (iVar2 == -1) {
    iVar2 = WSAGetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    (**(code **)(PTR_PTR_1405c96e8 + 8))(iVar2);
  }
  return 0;
}


