// FUN_140478e36 @ 140478e36 size=167

undefined8 FUN_140478e36(undefined8 param_1)

{
  code *pcVar1;
  char cVar2;
  undefined8 uVar3;
  undefined1 local_61;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 *local_28;
  undefined **local_20;
  undefined8 local_18;
  
  local_28 = &local_60;
  local_60 = 0;
  uStack_58 = 1;
  local_50 = 0;
  local_18 = 0x60000020;
  local_20 = &PTR_DAT_140542088;
  cVar2 = FUN_1403ddc2d(param_1);
  if (cVar2 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_61,
                  &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_38 = local_50;
  local_48 = (undefined4)local_60;
  uStack_44 = local_60._4_4_;
  uStack_40 = (undefined4)uStack_58;
  uStack_3c = uStack_58._4_4_;
  uVar3 = FUN_14034ef10();
  FUN_1400d2434(param_1);
  return uVar3;
}


