// FUN_14017d7e9 @ 14017d7e9 size=266

void FUN_14017d7e9(char *param_1,undefined8 param_2,undefined8 param_3,byte param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  char *pcVar6;
  longlong lVar7;
  
  if (*param_1 == '\x01') {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14055fbc8);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  puVar1 = *(undefined8 **)(param_1 + 8);
  pcVar6 = ",";
  if (param_1[1] == '\x01') {
    pcVar6 = &DAT_14055abc8;
  }
  uVar2 = *puVar1;
  FUN_14004d488(uVar2,pcVar6,pcVar6 + (2 - (ulonglong)(param_1[1] == '\x01')));
  lVar7 = puVar1[3];
  if (lVar7 != 0) {
    lVar3 = puVar1[1];
    lVar4 = puVar1[2];
    do {
      FUN_14004d488(uVar2,lVar3,lVar4 + lVar3);
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  param_1[1] = '\x02';
  FUN_14017dccc(*puVar1,param_2,param_3);
  FUN_14004d488(*puVar1,": ",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\serde_json-1.0.154\\src\\value\\ser.rs"
               );
  pcVar6 = "false";
  if ((param_4 & 1) != 0) {
    pcVar6 = "true";
  }
  FUN_14004d488(*puVar1,pcVar6,pcVar6 + ((ulonglong)param_4 ^ 5));
  *(undefined1 *)(puVar1 + 4) = 1;
  return;
}


