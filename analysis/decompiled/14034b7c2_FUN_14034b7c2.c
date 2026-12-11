// FUN_14034b7c2 @ 14034b7c2 size=138

void FUN_14034b7c2(undefined8 *param_1,undefined8 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined1 local_39;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 *local_20;
  undefined **local_18;
  undefined8 local_10;
  
  local_20 = &local_38;
  local_38 = 0;
  uStack_30 = 1;
  local_28 = 0;
  local_10 = 0x60000020;
  local_18 = &PTR_DAT_140557638;
  cVar2 = FUN_14001fa50(param_2);
  if (cVar2 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_39,
                  &DAT_1405574d8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1[2] = local_28;
  *param_1 = local_38;
  param_1[1] = uStack_30;
  return;
}


