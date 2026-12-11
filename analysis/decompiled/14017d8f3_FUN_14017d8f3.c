// FUN_14017d8f3 @ 14017d8f3 size=258

void FUN_14017d8f3(char *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined1 local_68 [10];
  undefined1 local_5e [30];
  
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
  lVar7 = FUN_14004888d(param_4,local_68);
  FUN_14004d488(*puVar1,local_68 + lVar7,local_5e);
  *(undefined1 *)(puVar1 + 4) = 1;
  return;
}


