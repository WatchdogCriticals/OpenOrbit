// FUN_14001eee0 @ 14001eee0 size=329

void FUN_14001eee0(undefined4 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined1 local_7f [15];
  undefined4 *local_70;
  code *local_68;
  longlong local_60;
  code *local_58;
  longlong local_50;
  code *local_48;
  longlong local_40;
  code *local_38;
  undefined1 *local_30;
  ulonglong local_28;
  ulonglong local_20;
  undefined1 local_15;
  undefined4 local_14;
  
  local_14 = *param_1;
  if ((*(byte *)((longlong)param_2 + 0x13) & 0x18) == 0) {
    local_60 = (longlong)&local_14 + 1;
    local_50 = (longlong)&local_14 + 2;
    local_40 = (longlong)&local_14 + 3;
    local_70 = &local_14;
    local_68 = FUN_14001c820;
    local_58 = FUN_14001c820;
    local_48 = FUN_14001c820;
    local_38 = FUN_14001c820;
    FUN_1400131a0(*param_2,param_2[1],&DAT_1404bab30,&local_70);
  }
  else {
    local_30 = local_7f;
    local_28 = 0xf;
    local_20 = 0;
    local_60 = (longlong)&local_14 + 1;
    local_50 = (longlong)&local_14 + 2;
    local_40 = (longlong)&local_14 + 3;
    local_70 = &local_14;
    local_68 = FUN_14001c820;
    local_58 = FUN_14001c820;
    local_48 = FUN_14001c820;
    local_38 = FUN_14001c820;
    cVar2 = FUN_1400131a0(&local_30,&DAT_1404baa20,&DAT_1404bab30,&local_70);
    if (cVar2 != '\0') {
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_15,&DAT_1404b49d8,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404bab40);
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


