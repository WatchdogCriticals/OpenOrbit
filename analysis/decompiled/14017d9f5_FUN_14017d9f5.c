// FUN_14017d9f5 @ 14017d9f5 size=475

void FUN_14017d9f5(char *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  longlong param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  uint uVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  if (*param_1 == '\x01') {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14055fbc8);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  puVar1 = *(undefined8 **)(param_1 + 8);
  pcVar7 = ",";
  if (param_1[1] == '\x01') {
    pcVar7 = &DAT_14055abc8;
  }
  uVar2 = *puVar1;
  FUN_14004d488(uVar2,pcVar7,pcVar7 + (2 - (ulonglong)(param_1[1] == '\x01')));
  lVar9 = puVar1[3];
  if (lVar9 != 0) {
    lVar3 = puVar1[1];
    lVar4 = puVar1[2];
    do {
      FUN_14004d488(uVar2,lVar3,lVar4 + lVar3);
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  param_1[1] = '\x02';
  FUN_14017dccc(*puVar1,param_2,param_3);
  FUN_14004d488(*puVar1,": ",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\serde_json-1.0.154\\src\\value\\ser.rs"
               );
  uVar2 = *puVar1;
  lVar9 = puVar1[3];
  FUN_14004d488(uVar2,"[","KeyPurposeId(");
  if (param_5 != 0) {
    lVar3 = puVar1[1];
    lVar4 = puVar1[2];
    uVar6 = 1;
    lVar8 = param_4;
    do {
      pcVar7 = ",";
      if (uVar6 != 0) {
        pcVar7 = &DAT_14055abc8;
      }
      FUN_14004d488(uVar2,pcVar7,pcVar7 + (2 - (ulonglong)uVar6));
      if (lVar9 != -1) {
        lVar10 = lVar9 + 1;
        do {
          FUN_14004d488(uVar2,lVar3,lVar4 + lVar3);
          lVar10 = lVar10 + -1;
        } while (lVar10 != 0);
      }
      lVar10 = lVar8 + 0x18;
      FUN_14017dccc(*puVar1,*(undefined8 *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x10));
      *(undefined1 *)(puVar1 + 4) = 1;
      uVar6 = 0;
      lVar8 = lVar10;
    } while (lVar10 != param_4 + param_5 * 0x18);
    puVar1[3] = lVar9;
    FUN_14004d488(uVar2,&DAT_14055abc8,&DAT_14055abc9);
    for (; lVar9 != 0; lVar9 = lVar9 + -1) {
      FUN_14004d488(uVar2,lVar3,lVar4 + lVar3);
    }
  }
  FUN_14004d488(uVar2,"]",", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
  *(undefined1 *)(puVar1 + 4) = 1;
  return;
}


