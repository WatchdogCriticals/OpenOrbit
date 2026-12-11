// FUN_14001ff10 @ 14001ff10 size=314

void FUN_14001ff10(undefined2 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined2 local_6e [11];
  undefined2 *local_58;
  undefined2 **local_50;
  undefined1 *local_48;
  undefined2 *local_40;
  code *local_38;
  undefined2 *local_30;
  ulonglong local_28;
  ulonglong local_20;
  undefined1 local_13;
  undefined2 local_12;
  
  if ((*(byte *)((longlong)param_2 + 0x13) & 0x18) == 0) {
    local_6e[0] = param_1[2];
    local_50 = &local_30;
    local_48 = &LAB_140020050;
    local_40 = local_6e;
    local_38 = FUN_14001fb70;
    local_30 = param_1;
    FUN_1400131a0(*param_2,param_2[1],&DAT_140548a30,&local_50);
  }
  else {
    local_30 = local_6e;
    local_28 = 0x15;
    local_20 = 0;
    local_12 = param_1[2];
    local_50 = &local_58;
    local_48 = &LAB_140020050;
    local_40 = &local_12;
    local_38 = FUN_14001fb70;
    local_58 = param_1;
    cVar2 = FUN_1400131a0(&local_30,&DAT_1404baa20,&DAT_140548a30,&local_50);
    if (cVar2 != '\0') {
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_13,&DAT_1404b49d8,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404baaa8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (local_28 < local_20) {
      FUN_14046c060(0,local_20,local_28,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404bab18);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140013360(param_2,local_30);
  }
  return;
}


