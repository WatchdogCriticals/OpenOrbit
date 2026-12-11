// FUN_1400cafe8 @ 1400cafe8 size=209

void FUN_1400cafe8(undefined8 *param_1,longlong *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined1 local_69;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  longlong *local_38;
  int local_30;
  undefined8 *local_28;
  undefined **local_20;
  undefined8 local_18;
  
  local_30 = (int)param_2[1];
  if (local_30 == 0) {
    *(int *)(param_1 + 1) = (int)*param_2;
    *param_1 = 0xffffffffffffffff;
  }
  else {
    param_2 = (longlong *)*param_2;
    local_28 = &local_50;
    local_50 = 0;
    uStack_48 = 1;
    local_40 = 0;
    local_18 = 0x60000020;
    local_20 = &PTR_DAT_140542088;
    local_38 = param_2;
    cVar2 = FUN_14041ffa0();
    if (cVar2 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_69,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_58 = local_40;
    local_68 = (undefined4)local_50;
    uStack_64 = local_50._4_4_;
    uStack_60 = (undefined4)uStack_48;
    uStack_5c = uStack_48._4_4_;
    if (param_2 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0x10))(param_2);
    }
    param_1[2] = local_58;
    *param_1 = CONCAT44(uStack_64,local_68);
    param_1[1] = CONCAT44(uStack_5c,uStack_60);
  }
  return;
}


