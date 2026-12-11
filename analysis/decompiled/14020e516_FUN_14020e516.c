// FUN_14020e516 @ 14020e516 size=282

longlong FUN_14020e516(char *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                      longlong param_5)

{
  undefined8 *puVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (*param_1 == '\x01') {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14055fbc8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (param_1[1] != '\x01') {
    FUN_14004d488(*puVar1,&DAT_140566f3f,&DAT_140566f40);
  }
  param_1[1] = '\x02';
  FUN_14017dccc(*puVar1,param_2,param_3);
  FUN_14004d488(*puVar1,&DAT_140572bc5,&DAT_140572bc6);
  uVar5 = *puVar1;
  FUN_14004d488(uVar5,"[","KeyPurposeId(");
  if (param_5 != 0) {
    param_5 = param_5 * 0x50;
    bVar3 = true;
    do {
      if (!bVar3) {
        FUN_14004d488(*puVar1,&DAT_140566f3f,&DAT_140566f40);
      }
      lVar4 = FUN_14020a11b(param_4,puVar1);
      if (lVar4 != 0) {
        return lVar4;
      }
      param_4 = param_4 + 0x50;
      bVar3 = false;
      param_5 = param_5 + -0x50;
    } while (param_5 != 0);
    uVar5 = *puVar1;
  }
  FUN_14004d488(uVar5,"]",", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
  return 0;
}


