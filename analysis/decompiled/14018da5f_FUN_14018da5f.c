// FUN_14018da5f @ 14018da5f size=275

undefined8
FUN_14018da5f(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  longlong lVar1;
  code *pcVar2;
  longlong local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60 [4];
  char local_40 [8];
  undefined8 local_38;
  
  if (*param_1 == -2) {
    local_60[0] = 10;
    local_38 = FUN_14047d22a(local_60,0,0);
  }
  else {
    FUN_14018e3fa();
    lVar1 = *param_1;
    if (lVar1 == -2) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s____cargo_registry_src_index_crat_1404f0668);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    *param_1 = -1;
    if (lVar1 == -1) {
      FUN_14046c280("serialize_value called before serialize_key",0x2b,
                    &PTR_s____cargo_registry_src_index_crat_1404f0650);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_70 = (undefined4)param_1[1];
    uStack_6c = *(undefined4 *)((longlong)param_1 + 0xc);
    uStack_68 = (undefined4)param_1[2];
    uStack_64 = *(undefined4 *)((longlong)param_1 + 0x14);
    local_78 = lVar1;
    FUN_14018e495(local_40,param_4,param_5);
    if (local_40[0] == -1) {
      FUN_1400011d8(lVar1,CONCAT44(uStack_6c,local_70),1,1);
    }
    else {
      FUN_140350ddf(local_60,param_1 + 3,&local_78,local_40);
      if ((char)local_60[0] != -1) {
        FUN_1403d16d4(local_60);
      }
      local_38 = 0;
    }
  }
  return local_38;
}


