// FUN_1401ea007 @ 1401ea007 size=506

undefined8 FUN_1401ea007(char *param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined2 local_68;
  undefined8 *local_60;
  undefined8 local_58 [3];
  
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
  FUN_14017dccc(*puVar1,"apps",4);
  FUN_14004d488(*puVar1,&DAT_140572bc5,&DAT_140572bc6);
  uVar4 = *puVar1;
  FUN_14004d488(uVar4,"[","KeyPurposeId(");
  if (param_3 != 0) {
    param_3 = param_3 * 0x48;
    param_2 = param_2 + 0x30;
    bVar3 = true;
    do {
      if (!bVar3) {
        FUN_14004d488(*puVar1,&DAT_140566f3f,&DAT_140566f40);
      }
      FUN_14004d488(*puVar1,"{",
                    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                   );
      local_68 = 0x100;
      local_60 = puVar1;
      FUN_140082939(&local_68,"id",2,*(undefined8 *)(param_2 + -0x28),
                    *(undefined8 *)(param_2 + -0x20));
      if ((char)local_68 != '\0') {
LAB_1401ea1cf:
        local_58[0] = 10;
        uVar4 = FUN_14047d22a(local_58,0,0);
        return uVar4;
      }
      FUN_140082939(&local_68,"name",4,*(undefined8 *)(param_2 + -0x10),
                    *(undefined8 *)(param_2 + -8));
      if ((char)local_68 != '\0') goto LAB_1401ea1cf;
      FUN_1400defdf(&local_68,"icon",4,param_2);
      if (((local_68 & 1) == 0) && (local_68._1_1_ != '\0')) {
        FUN_14004d488(*local_60,"}","false");
      }
      param_2 = param_2 + 0x48;
      bVar3 = false;
      param_3 = param_3 + -0x48;
    } while (param_3 != 0);
    uVar4 = *puVar1;
  }
  FUN_14004d488(uVar4,"]",", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
  return 0;
}


