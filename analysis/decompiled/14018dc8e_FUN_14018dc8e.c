// FUN_14018dc8e @ 14018dc8e size=400

undefined8 FUN_14018dc8e(longlong *param_1,char param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  char local_58 [32];
  undefined8 local_38;
  undefined8 local_30;
  undefined4 *local_28;
  undefined8 local_20;
  
  if (*param_1 == -2) {
    local_38 = 10;
    uVar2 = FUN_14047d22a(&local_38,0,0);
  }
  else {
    FUN_14018e3fa(param_1,"position",8);
    local_70 = *param_1;
    if (local_70 == -2) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s____cargo_registry_src_index_crat_1404f0668);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *param_1 = -1;
    if (local_70 == -1) {
      FUN_14046c280("serialize_value called before serialize_key",0x2b,
                    &PTR_s____cargo_registry_src_index_crat_1404f0650);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_68 = (undefined4)param_1[1];
    uStack_64 = *(undefined4 *)((longlong)param_1 + 0xc);
    uStack_60 = (undefined4)param_1[2];
    uStack_5c = *(undefined4 *)((longlong)param_1 + 0x14);
    if (param_2 == '\0') {
      uVar2 = 4;
      local_28 = (undefined4 *)FUN_140361f10(0,4);
      if (local_28 == (undefined4 *)0x0) {
        uVar2 = 4;
        goto LAB_14018de17;
      }
      *local_28 = 0x7466656c;
    }
    else if (param_2 == '\x01') {
      uVar2 = 6;
      local_28 = (undefined4 *)FUN_140361f10(0,6);
      if (local_28 == (undefined4 *)0x0) {
        uVar2 = 6;
LAB_14018de17:
        FUN_14046a627(1,uVar2);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      *(undefined2 *)(local_28 + 1) = 0x7265;
      *local_28 = 0x746e6563;
    }
    else {
      uVar2 = 5;
      local_28 = (undefined4 *)FUN_140361f10(0,5);
      if (local_28 == (undefined4 *)0x0) {
        uVar2 = 5;
        goto LAB_14018de17;
      }
      *(undefined1 *)(local_28 + 1) = 0x74;
      *local_28 = 0x68676972;
    }
    local_38 = CONCAT71(local_38._1_7_,3);
    local_30 = uVar2;
    local_20 = uVar2;
    FUN_140350ddf(local_58,param_1 + 3,&local_70);
    if (local_58[0] != -1) {
      FUN_1403d16d4(local_58);
    }
    uVar2 = 0;
  }
  return uVar2;
}


