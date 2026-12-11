// FUN_14018db72 @ 14018db72 size=284

undefined8 FUN_14018db72(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  longlong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulonglong local_68 [2];
  undefined4 local_58;
  char local_48 [56];
  
  if (*param_1 == -2) {
    local_68[0] = 10;
    uVar3 = FUN_14047d22a(local_68,0,0);
  }
  else {
    FUN_14018e3fa();
    local_80 = *param_1;
    if (local_80 == -2) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s____cargo_registry_src_index_crat_1404f0668);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *param_1 = -1;
    if (local_80 == -1) {
      FUN_14046c280("serialize_value called before serialize_key",0x2b,
                    &PTR_s____cargo_registry_src_index_crat_1404f0650);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_78 = (undefined4)param_1[1];
    uStack_74 = *(undefined4 *)((longlong)param_1 + 0xc);
    uStack_70 = (undefined4)param_1[2];
    uStack_6c = *(undefined4 *)((longlong)param_1 + 0x14);
    local_68[0] = local_68[0] & 0xffffffffffffff00;
    if (((uint)((ulonglong)param_4 >> 0x34) & 0x7ff) < 0x7ff) {
      FUN_14034e7f2(local_68);
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
    local_68[0] = CONCAT71(local_68[0]._1_7_,uVar2);
    local_68[1] = 2;
    local_58 = (int)param_4;
    FUN_140350ddf(local_48,param_1 + 3,&local_80);
    if (local_48[0] != -1) {
      FUN_1403d16d4(local_48);
    }
    uVar3 = 0;
  }
  return uVar3;
}


