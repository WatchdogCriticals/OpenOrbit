// FUN_1402f517d @ 1402f517d size=396

longlong FUN_1402f517d(ulonglong param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                      undefined8 param_5,ulonglong param_6,undefined8 param_7,ulonglong param_8,
                      undefined1 param_9)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong local_48;
  
  local_48 = param_1 & 8;
  if (local_48 != 0) {
    FUN_14046bfdf(0,&local_48,&DAT_140568208,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_48 = 0;
  while( true ) {
    if (param_4 - 0x81 < 0xffffffffffffff80 || param_4 * 0x20 != param_2) {
      lVar2 = 0;
      if (param_4 - 0x81 < 0xffffffffffffff80) {
        lVar2 = 2 - (ulonglong)(param_4 == 0);
      }
      return lVar2;
    }
    if (0x1f < param_8) break;
    FUN_1404527d0(param_3,param_4,param_1,param_8);
    if (param_4 != param_6 || ((0xf < param_8 || 0x80 < param_6) || param_6 == 0)) {
      lVar2 = -1;
      if (param_8 < 0x10) {
        lVar2 = 2 - (ulonglong)(param_6 == 0);
      }
      if ((0xf < param_8 || 0x80 < param_6) || param_6 == 0) {
        return lVar2;
      }
      return 0;
    }
    param_8 = param_8 * 2;
    FUN_14044f4c0(param_3,param_3,param_9,param_5,param_7,param_4);
  }
  FUN_14046c120("assertion failed: power < 32",0x1c,
                &PTR_s____cargo_registry_src_index_crat_14054e9b8);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


