// __scrt_initialize_onexit_tables @ 140463e98 size=139

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __scrt_initialize_onexit_tables
   
   Library: Visual Studio 2019 Release */

undefined8 __scrt_initialize_onexit_tables(uint param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (DAT_1405cbd61 == '\0') {
    if (1 < param_1) {
      FUN_14046437c(5);
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    iVar2 = __scrt_is_ucrt_dll_in_use();
    if ((iVar2 == 0) || (param_1 != 0)) {
      DAT_1405cbd68 = 0xffffffffffffffff;
      uRam00000001405cbd70 = 0xffffffffffffffff;
      _DAT_1405cbd78 = 0xffffffffffffffff;
      _DAT_1405cbd80 = 0xffffffffffffffff;
      uRam00000001405cbd88 = 0xffffffffffffffff;
      _DAT_1405cbd90 = 0xffffffffffffffff;
    }
    else {
      iVar2 = _initialize_onexit_table(&DAT_1405cbd68);
      if ((iVar2 != 0) || (iVar2 = _initialize_onexit_table(&DAT_1405cbd80), iVar2 != 0)) {
        return 0;
      }
    }
    DAT_1405cbd61 = '\x01';
  }
  return 1;
}


