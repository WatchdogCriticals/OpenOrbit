// FUN_140007736 @ 140007736 size=118

void FUN_140007736(longlong param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
                  ulonglong param_5,undefined8 param_6)

{
  code *pcVar1;
  undefined8 local_18;
  ulonglong local_10;
  ulonglong local_8;
  
  if (param_2 < param_4) {
    local_18 = 0;
    local_10 = param_4;
  }
  else {
    if (param_3 <= param_4) {
      if (param_2 - (param_4 - param_3) < param_5) {
        FUN_14046bfb0("dest is out of bounds/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/alloc\\src\\slice.rs"
                      ,0x2b);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_140469a10(param_5 + param_1,param_3 + param_1,param_4 - param_3);
      return;
    }
    local_18 = 1;
    local_10 = param_3;
  }
  local_8 = param_4;
  FUN_14046c180(&local_18,param_2,param_6);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


