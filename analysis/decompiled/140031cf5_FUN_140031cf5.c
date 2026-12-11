// FUN_140031cf5 @ 140031cf5 size=61

void FUN_140031cf5(void)

{
  code *pcVar1;
  char cVar2;
  undefined1 local_1;
  
  cVar2 = FUN_140030bb8();
  if (cVar2 == '\x02') {
    FUN_14046c2c0("size overflows MAX_SIZE",0x17,&local_1,&DAT_140549408,
                  &PTR_s____cargo_registry_src_index_crat_140547aa8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


