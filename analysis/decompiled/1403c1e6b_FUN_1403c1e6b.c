// FUN_1403c1e6b @ 1403c1e6b size=180

void FUN_1403c1e6b(undefined8 *param_1,longlong param_2)

{
  code *pcVar1;
  char cVar2;
  undefined1 local_41;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 *local_28;
  undefined **local_20;
  undefined8 local_18;
  
  local_28 = &local_40;
  local_40 = 0;
  uStack_38 = 1;
  local_30 = 0;
  local_18 = 0x60000020;
  local_20 = &PTR_DAT_140563770;
  cVar2 = FUN_1400295d1(param_2);
  if (cVar2 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_41,
                  &DAT_140563750,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1[3] = local_30;
  *(undefined4 *)(param_1 + 1) = (undefined4)local_40;
  *(undefined4 *)((longlong)param_1 + 0xc) = local_40._4_4_;
  *(undefined4 *)(param_1 + 2) = (undefined4)uStack_38;
  *(undefined4 *)((longlong)param_1 + 0x14) = uStack_38._4_4_;
  *param_1 = 0x8000000000000029;
  FUN_1400011d8(*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10),1,1);
  return;
}


