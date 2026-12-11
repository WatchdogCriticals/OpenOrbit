// FUN_140033dce @ 140033dce size=62

void FUN_140033dce(void)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 local_1;
  
  lVar2 = FUN_140033c40();
  if (lVar2 == 0) {
    FUN_14046c2c0("size overflows MAX_SIZE",0x17,&local_1,&DAT_140549408,
                  &PTR_s____cargo_registry_src_index_crat_1404c1548);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


