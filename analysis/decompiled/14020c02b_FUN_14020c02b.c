// FUN_14020c02b @ 14020c02b size=290

void FUN_14020c02b(longlong param_1,undefined8 param_2,longlong param_3)

{
  code *pcVar1;
  char cVar2;
  ulonglong uVar3;
  longlong unaff_RSI;
  undefined1 local_d9;
  longlong local_d8;
  longlong *local_d0;
  longlong **local_c8;
  code *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined1 local_48;
  
  if (param_3 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_14041e170(&local_b8,param_3);
    unaff_RSI = local_b8;
    uVar3 = uStack_b0 & 0xffffffff;
    if ((int)uStack_b0 == 0) {
      local_d0 = &local_d8;
      local_d8 = local_b8;
      local_b8 = 0;
      uStack_b0 = 1;
      local_a8 = 0;
      local_c8 = &local_d0;
      local_c0 = FUN_140420385;
      cVar2 = FUN_1400131a0(&local_b8,&PTR_DAT_140542088,&DAT_140574e6c);
      if (cVar2 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_d9,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_50 = local_a8;
      local_60 = (undefined4)local_b8;
      uStack_5c = local_b8._4_4_;
      uStack_58 = (int)uStack_b0;
      uStack_54 = uStack_b0._4_4_;
      local_48 = *(undefined1 *)(param_1 + 0x18);
      local_68 = 0x8000000000000003;
      FUN_14020b268(&local_b8,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
      if (local_b8 != -1) {
        FUN_140209f79(&local_b8);
      }
      FUN_1404208c3(unaff_RSI);
      uVar3 = 0;
    }
  }
  FUN_14041f0b5(unaff_RSI,uVar3);
  return;
}


