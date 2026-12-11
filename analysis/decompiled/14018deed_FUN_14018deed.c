// FUN_14018deed @ 14018deed size=209

undefined8 FUN_14018deed(longlong *param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  char local_68 [32];
  undefined8 local_48;
  undefined8 local_40;
  ulonglong local_38;
  longlong local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*param_1 == -2) {
    local_48 = 10;
    uVar2 = FUN_14047d22a(&local_48,0,0);
  }
  else {
    FUN_14018e3fa();
    local_28 = *param_1;
    if (local_28 == -2) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s____cargo_registry_src_index_crat_1404f0668);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *param_1 = -1;
    if (local_28 == -1) {
      FUN_14046c280("serialize_value called before serialize_key",0x2b,
                    &PTR_s____cargo_registry_src_index_crat_1404f0650);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_20 = (undefined4)param_1[1];
    uStack_1c = *(undefined4 *)((longlong)param_1 + 0xc);
    uStack_18 = (undefined4)param_1[2];
    uStack_14 = *(undefined4 *)((longlong)param_1 + 0x14);
    local_48 = CONCAT71(local_48._1_7_,2);
    local_40 = 0;
    local_38 = param_4 & 0xffffffff;
    FUN_140350ddf(local_68,param_1 + 3);
    if (local_68[0] != -1) {
      FUN_1403d16d4(local_68);
    }
    uVar2 = 0;
  }
  return uVar2;
}


