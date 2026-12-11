// FUN_14047d76f @ 14047d76f size=166

undefined8 FUN_14047d76f(undefined8 param_1)

{
  code *pcVar1;
  char cVar2;
  undefined8 uVar3;
  undefined1 local_59;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 *local_20;
  undefined **local_18;
  undefined8 local_10;
  
  local_20 = &local_50;
  local_50 = 0;
  uStack_48 = 1;
  local_40 = 0;
  local_10 = 0x60000020;
  local_18 = &PTR_DAT_1405591d0;
  local_58 = param_1;
  cVar2 = FUN_14034e2be();
  if (cVar2 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_59,
                  &DAT_140557ed0,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_28 = local_40;
  local_38 = (undefined4)local_50;
  uStack_34 = local_50._4_4_;
  uStack_30 = (undefined4)uStack_48;
  uStack_2c = uStack_48._4_4_;
  uVar3 = FUN_14034ef10();
  FUN_140068999(&local_58);
  return uVar3;
}


