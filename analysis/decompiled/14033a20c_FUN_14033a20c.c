// FUN_14033a20c @ 14033a20c size=167

void FUN_14033a20c(undefined1 *param_1,longlong param_2,char param_3,char param_4,undefined2 param_5
                  )

{
  code *pcVar1;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined2 local_20;
  
  if (param_3 == '\0') {
    if (param_4 == '\x01') {
      FUN_14046bfb0("internal error: entered unreachable code: Caught by `PeerMisbehaved::UnsolicitedEncryptedExtension`"
                    ,199,&PTR_s____cargo_registry_src_index_crat_140552800);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *(undefined2 *)(param_1 + 2) = 0xffff;
  }
  else {
    if (param_4 != '\x01') {
      local_20 = 4;
      local_c0 = 0x8000000000000000;
      local_b8 = 0x60001;
      FUN_1403007d8(param_2,&local_c0,*(char *)(param_2 + 0x49) == '\x02');
      *(undefined1 *)(param_2 + 0x339) = 1;
      *param_1 = 8;
      *(undefined8 *)(param_1 + 8) = 0x8000000000000002;
      return;
    }
    *(undefined2 *)(param_1 + 2) = param_5;
    param_1[6] = 1;
  }
  *param_1 = 0xff;
  return;
}


