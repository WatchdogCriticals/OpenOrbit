// FUN_14026b151 @ 14026b151 size=1008

longlong FUN_14026b151(char *param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  longlong lVar6;
  undefined2 local_70;
  undefined8 *local_68;
  undefined8 local_60 [7];
  
  if (*param_1 == '\x01') {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14055fbc8);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (param_1[1] != '\x01') {
    FUN_14004d488(*puVar3,&DAT_140566f3f,&DAT_140566f40);
  }
  param_1[1] = '\x02';
  FUN_14017dccc(*puVar3,"rectPlatformErrorUnimplemented",4);
  FUN_14004d488(*puVar3,&DAT_140572bc5,&DAT_140572bc6);
  FUN_14004d488(*puVar3,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  FUN_14017dccc(*puVar3,"position",8);
  FUN_14004d488(*puVar3,&DAT_140572bc5,&DAT_140572bc6);
  if (*param_2 == 1) {
    uVar4 = *puVar3;
    FUN_14004d488(uVar4,"{",
                  "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                 );
    FUN_14017dccc(uVar4,"Logical",7);
    FUN_14004d488(uVar4,&DAT_140572bc5,&DAT_140572bc6);
    uVar1 = *(undefined8 *)(param_2 + 2);
    uVar2 = *(undefined8 *)(param_2 + 4);
    FUN_14004d488(uVar4,"{",
                  "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                 );
    local_70 = 0x100;
    local_68 = puVar3;
    FUN_14009122b(&local_70,"x",1,(int)uVar1);
    if ((char)local_70 == '\0') {
      FUN_14009122b(&local_70,"yNotSupportedUnavailable",1,(int)uVar2);
      if (((local_70 & 1) == 0) && (local_70._1_1_ != '\0')) {
        FUN_14004d488(*local_68,"}","false");
      }
      goto LAB_14026b33e;
    }
LAB_14026b50f:
    local_60[0] = 10;
    lVar6 = FUN_14047d22a(local_60,0,0);
  }
  else {
    uVar1 = *puVar3;
    FUN_14004d488(uVar1,"{",
                  "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                 );
    FUN_14017dccc(uVar1,"Physical",8);
    FUN_14004d488(uVar1,&DAT_140572bc5,&DAT_140572bc6);
    lVar6 = FUN_140097464(param_2[1],param_2[2],puVar3);
    if (lVar6 != 0) {
      return lVar6;
    }
LAB_14026b33e:
    FUN_14004d488(*puVar3,"}","false");
    FUN_14004d488(*puVar3,&DAT_140566f3f,&DAT_140566f40);
    FUN_14017dccc(*puVar3,"sizelimitDecompressedSizeUnknown",4);
    FUN_14004d488(*puVar3,&DAT_140572bc5,&DAT_140572bc6);
    if (param_2[6] == 1) {
      uVar4 = *puVar3;
      FUN_14004d488(uVar4,"{",
                    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                   );
      FUN_14017dccc(uVar4,"Logical",7);
      FUN_14004d488(uVar4,&DAT_140572bc5,&DAT_140572bc6);
      uVar1 = *(undefined8 *)(param_2 + 8);
      uVar2 = *(undefined8 *)(param_2 + 10);
      FUN_14004d488(uVar4,"{",
                    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                   );
      local_70 = 0x100;
      local_68 = puVar3;
      FUN_14009122b(&local_70,"width",5,(int)uVar1);
      if ((char)local_70 != '\0') goto LAB_14026b50f;
      FUN_14009122b(&local_70,"height",6,(int)uVar2);
      if (((local_70 & 1) == 0) && (local_70._1_1_ != '\0')) {
        FUN_14004d488(*local_68,"}","false");
      }
    }
    else {
      uVar1 = *puVar3;
      FUN_14004d488(uVar1,"{",
                    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                   );
      FUN_14017dccc(uVar1,"Physical",8);
      FUN_14004d488(uVar1,&DAT_140572bc5,&DAT_140572bc6);
      lVar6 = FUN_1400973a7(param_2[7],param_2[8],puVar3);
      if (lVar6 != 0) {
        return lVar6;
      }
    }
    FUN_14004d488(*puVar3,"}","false");
    FUN_14004d488(*puVar3,"}","false");
    lVar6 = 0;
  }
  return lVar6;
}


