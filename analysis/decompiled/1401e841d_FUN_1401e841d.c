// FUN_1401e841d @ 1401e841d size=190

void FUN_1401e841d(undefined8 *param_1,undefined8 param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  undefined1 local_49;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 *local_28;
  undefined8 **local_20;
  code *local_18;
  
  if (param_3 == 0) {
    local_28 = &local_48;
    local_40 = 0;
    uStack_38 = 1;
    local_30 = 0;
    local_20 = &local_28;
    local_18 = FUN_140420385;
    local_48 = param_2;
    cVar2 = FUN_1400131a0(&local_40,&PTR_DAT_140542088,&DAT_140574e6c);
    if (cVar2 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_49,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    param_1[2] = local_30;
    *(undefined4 *)param_1 = (undefined4)local_40;
    *(undefined4 *)((longlong)param_1 + 4) = local_40._4_4_;
    *(undefined4 *)(param_1 + 1) = (undefined4)uStack_38;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_38._4_4_;
    FUN_1404208c3(param_2);
  }
  else {
    param_1[1] = param_2;
    *(int *)(param_1 + 2) = param_3;
    *param_1 = 0xffffffffffffffff;
  }
  return;
}


