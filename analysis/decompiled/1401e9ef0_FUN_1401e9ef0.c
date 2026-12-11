// FUN_1401e9ef0 @ 1401e9ef0 size=279

longlong FUN_1401e9ef0(char *param_1,longlong param_2,longlong param_3)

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
  FUN_14017dccc(*puVar1,"hi",7);
  FUN_14004d488(*puVar1,&DAT_140572bc5,&DAT_140572bc6);
  uVar5 = *puVar1;
  FUN_14004d488(uVar5,"[","KeyPurposeId(");
  if (param_3 != 0) {
    param_3 = param_3 * 0x98;
    bVar3 = true;
    do {
      if (!bVar3) {
        FUN_14004d488(*puVar1,&DAT_140566f3f,&DAT_140566f40);
      }
      lVar4 = FUN_1401e87e8(param_2,puVar1);
      if (lVar4 != 0) {
        return lVar4;
      }
      param_2 = param_2 + 0x98;
      bVar3 = false;
      param_3 = param_3 + -0x98;
    } while (param_3 != 0);
    uVar5 = *puVar1;
  }
  FUN_14004d488(uVar5,"]",", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
  return 0;
}


