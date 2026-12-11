// FUN_14047377b @ 14047377b size=166

void FUN_14047377b(longlong param_1)

{
  code *pcVar1;
  char cVar2;
  undefined1 local_41;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  longlong local_28;
  code *pcStack_20;
  longlong local_18;
  undefined1 *local_10;
  
  local_40 = 0;
  uStack_38 = 1;
  local_30 = 0;
  local_28 = param_1 + 0x10;
  pcStack_20 = FUN_140021740;
  local_10 = &LAB_1402fc805;
  local_18 = param_1;
  cVar2 = FUN_1400131a0(&local_40,&PTR_DAT_140542088,&DAT_1404bf454);
  if (cVar2 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_41,
                  &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_18 = local_30;
  local_28 = local_40;
  pcStack_20 = (code *)uStack_38;
  FUN_140487876();
  return;
}


