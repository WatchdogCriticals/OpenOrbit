// FUN_14017d6b9 @ 14017d6b9 size=304

void FUN_14017d6b9(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  char *pcVar6;
  longlong lVar7;
  char *pcVar8;
  char local_70 [48];
  
  if (*param_1 == '\x01') {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14055fbc8);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  puVar1 = *(undefined8 **)(param_1 + 8);
  pcVar6 = ",";
  if (param_1[1] == '\x01') {
    pcVar6 = &DAT_14055abc8;
  }
  uVar5 = *puVar1;
  FUN_14004d488(uVar5,pcVar6,pcVar6 + (2 - (ulonglong)(param_1[1] == '\x01')));
  lVar7 = puVar1[3];
  if (lVar7 != 0) {
    lVar2 = puVar1[1];
    lVar3 = puVar1[2];
    do {
      FUN_14004d488(uVar5,lVar2,lVar3 + lVar2);
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  param_1[1] = '\x02';
  FUN_14017dccc(*puVar1,param_2,param_3);
  FUN_14004d488(*puVar1,": ",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\serde_json-1.0.154\\src\\value\\ser.rs"
               );
  if (((uint)((ulonglong)param_4 >> 0x34) & 0x7ff) < 0x7ff) {
    pcVar6 = local_70;
    pcVar8 = (char *)FUN_140437cc1();
    uVar5 = *puVar1;
  }
  else {
    uVar5 = *puVar1;
    pcVar6 = "null";
    pcVar8 = "{";
  }
  FUN_14004d488(uVar5,pcVar6,pcVar8);
  *(undefined1 *)(puVar1 + 4) = 1;
  return;
}


