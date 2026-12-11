// FUN_140097238 @ 140097238 size=218

void FUN_140097238(ulonglong param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  undefined1 local_51;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined *local_38;
  ulonglong local_30;
  undefined **local_28;
  undefined1 *local_20;
  
  local_50 = 0;
  local_48 = 1;
  local_40 = 0;
  local_38 = &DAT_140567c3f;
  if ((param_1 & 1) != 0) {
    local_38 = &DAT_140567c44;
  }
  local_30 = param_1 & 0xff ^ 5;
  local_28 = &local_38;
  local_20 = &LAB_1402fc805;
  cVar4 = FUN_1400131a0(&local_50,&PTR_DAT_140542088,&DAT_140574e6c);
  uVar3 = local_48;
  uVar2 = local_50;
  if (cVar4 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_51,
                  &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_14017dccc(param_2,local_48,local_40);
  FUN_1400011d8(uVar2,uVar3,1,1);
  return;
}


