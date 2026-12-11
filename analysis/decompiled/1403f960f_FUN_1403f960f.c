// FUN_1403f960f @ 1403f960f size=113

undefined1 FUN_1403f960f(ulonglong *param_1,char param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  
  if ((param_2 != '\0') && (param_2 != '\x02')) {
    FUN_14046bfb0("there is no such thing as a release load/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/core\\src\\sync\\atomic.rs"
                  ,0x51,&DAT_1405686c8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar1 = *param_1;
  if ((uVar1 < 6 & 0x27U >> ((byte)uVar1 & 0x1f)) == 0) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14056a420);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  return (&DAT_14057b018)[uVar1];
}


