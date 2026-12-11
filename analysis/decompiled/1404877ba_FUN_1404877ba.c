// FUN_1404877ba @ 1404877ba size=129

void FUN_1404877ba(undefined8 param_1)

{
  code *pcVar1;
  char cVar2;
  undefined1 local_39;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined8 local_8;
  
  local_30 = 0;
  uStack_28 = 1;
  local_20 = 0;
  local_38 = param_1;
  cVar2 = FUN_14034cce2(&local_38,&local_30,&PTR_DAT_140565a40);
  if (cVar2 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_39,
                  &DAT_140564b48,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_8 = local_20;
  local_18 = (undefined4)local_30;
  uStack_14 = local_30._4_4_;
  uStack_10 = (undefined4)uStack_28;
  uStack_c = uStack_28._4_4_;
  FUN_14034ef10();
  return;
}


