// FUN_14017dbd0 @ 14017dbd0 size=252

void FUN_14017dbd0(char *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  char *pcVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 local_68 [40];
  
  if (*param_1 == '\x01') {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14055fbc8);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  puVar1 = *(undefined8 **)(param_1 + 8);
  pcVar5 = ",";
  if (param_1[1] == '\x01') {
    pcVar5 = &DAT_14055abc8;
  }
  uVar2 = *puVar1;
  FUN_14004d488(uVar2,pcVar5,pcVar5 + (2 - (ulonglong)(param_1[1] == '\x01')));
  lVar7 = puVar1[3];
  if (lVar7 != 0) {
    lVar6 = puVar1[1];
    lVar3 = puVar1[2];
    do {
      FUN_14004d488(uVar2,lVar6,lVar3 + lVar6);
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  param_1[1] = '\x02';
  FUN_14017dccc(*puVar1,param_2,param_3);
  pcVar5 = ": ";
  FUN_14004d488(*puVar1,": ",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\serde_json-1.0.154\\src\\value\\ser.rs"
               );
  lVar6 = CONCAT71((int7)((ulonglong)pcVar5 >> 8),param_4);
  lVar7 = FUN_14034e707(local_68,lVar6);
  FUN_14004d488(*puVar1,lVar7,lVar6 + lVar7);
  *(undefined1 *)(puVar1 + 4) = 1;
  return;
}


