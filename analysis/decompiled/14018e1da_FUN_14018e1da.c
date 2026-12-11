// FUN_14018e1da @ 14018e1da size=226

undefined8 FUN_14018e1da(longlong *param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  char local_70 [32];
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_40;
  longlong local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*param_1 == -2) {
    local_50 = 10;
    uVar2 = FUN_14047d22a(&local_50,0,0);
  }
  else {
    FUN_14018e3fa();
    local_30 = *param_1;
    if (local_30 == -2) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s____cargo_registry_src_index_crat_1404f0668);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *param_1 = -1;
    if (local_30 == -1) {
      FUN_14046c280("serialize_value called before serialize_key",0x2b,
                    &PTR_s____cargo_registry_src_index_crat_1404f0650);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_28 = (undefined4)param_1[1];
    uStack_24 = *(undefined4 *)((longlong)param_1 + 0xc);
    uStack_20 = (undefined4)param_1[2];
    uStack_1c = *(undefined4 *)((longlong)param_1 + 0x14);
    local_40 = param_4 & 0xff;
    local_50 = CONCAT71(local_50._1_7_,2);
    local_48 = 0;
    FUN_140350ddf(local_70,param_1 + 3);
    if (local_70[0] != -1) {
      FUN_1403d16d4(local_70);
    }
    uVar2 = 0;
  }
  return uVar2;
}


