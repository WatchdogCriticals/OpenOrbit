// FUN_140463b40 @ 140463b40 size=182

void FUN_140463b40(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  
  _set_app_type(1);
  iVar4 = FUN_14046430c();
  _set_fmode(iVar4);
  uVar5 = FUN_140464300();
  puVar2 = (undefined4 *)__p__commode();
  *puVar2 = uVar5;
  cVar3 = __scrt_initialize_onexit_tables(1);
  if (cVar3 != '\0') {
    FUN_140464598();
    atexit(FUN_1404645d4);
    uVar5 = FUN_140464304();
    iVar4 = _configure_narrow_argv(uVar5);
    if (iVar4 == 0) {
      FUN_140464314();
      iVar4 = FUN_140464354();
      if (iVar4 != 0) {
        __setusermatherr(FUN_140464300);
      }
      _guard_check_icall();
      _guard_check_icall();
      iVar4 = FUN_140464300();
      _configthreadlocale(iVar4);
      cVar3 = FUN_140464324();
      if (cVar3 != '\0') {
        _initialize_narrow_environment();
      }
      FUN_140464300();
      iVar4 = thunk_FUN_140464300();
      if (iVar4 == 0) {
        return;
      }
    }
  }
  FUN_14046437c(7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


