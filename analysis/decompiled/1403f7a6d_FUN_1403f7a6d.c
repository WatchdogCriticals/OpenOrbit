// FUN_1403f7a6d @ 1403f7a6d size=164

ulonglong FUN_1403f7a6d(ulonglong param_1,undefined4 param_2,longlong param_3,uint param_4)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  undefined1 auVar3 [16];
  ulonglong uVar4;
  longlong local_10;
  int local_8;
  
  if (param_4 < 0x3b8b87c1) {
    local_8 = param_4 + 999999;
  }
  else {
    if (param_3 == -1) {
      FUN_14046c280(&DAT_14055c260,0x28,&PTR_s____cargo_registry_src_index_crat_14056aca0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    param_3 = param_3 + 1;
    local_8 = param_4 + 0xc474783f;
  }
  local_10 = param_3;
  uVar4 = FUN_140364570(&local_10,param_1,param_2);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar4;
  auVar1 = auVar1 * ZEXT816(1000);
  uVar4 = (param_1 & 0xffffffff) / 1000000;
  if ((int)param_1 == -1) {
    auVar1 = ZEXT816(0);
    uVar4 = 0;
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar4;
  uVar4 = SUB168(auVar1 + auVar3,0);
  if (0xfffffffffffffffc < uVar4) {
    uVar4 = 0xfffffffffffffffd;
  }
  if (SUB168(auVar1 + auVar3,8) != 0) {
    uVar4 = 0xfffffffffffffffd;
  }
  return uVar4;
}


