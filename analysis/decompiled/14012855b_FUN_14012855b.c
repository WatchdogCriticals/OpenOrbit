// FUN_14012855b @ 14012855b size=480

longlong FUN_14012855b(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined2 local_50;
  undefined8 *local_48;
  undefined2 local_40;
  undefined8 *local_38;
  undefined8 local_30 [3];
  
  FUN_14004d488(*param_2,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_50 = 0x100;
  local_48 = param_2;
  FUN_1400defdf(&local_50,"name",4,param_1);
  if ((char)local_50 == '\0') {
    lVar2 = FUN_140097312(&local_50,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c))
    ;
    if (lVar2 != 0) {
      return lVar2;
    }
    if ((char)local_50 == '\0') {
      lVar2 = FUN_14012873b(&local_50,*(undefined4 *)(param_1 + 0x20),
                            *(undefined4 *)(param_1 + 0x24));
      puVar1 = local_48;
      if (lVar2 != 0) {
        return lVar2;
      }
      if ((char)local_50 == '\0') {
        if (local_50._1_1_ != '\x01') {
          FUN_14004d488(*local_48,&DAT_140566f3f,&DAT_140566f40);
        }
        local_50 = CONCAT11(2,(char)local_50);
        FUN_14017dccc(*puVar1,"workArea",8);
        FUN_14004d488(*puVar1,&DAT_140572bc5,&DAT_140572bc6);
        FUN_14004d488(*puVar1,"{",
                      "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                     );
        local_40 = 0x100;
        local_38 = puVar1;
        lVar2 = FUN_14012873b(&local_40,*(undefined4 *)(param_1 + 0x28),
                              *(undefined4 *)(param_1 + 0x2c));
        if (lVar2 != 0) {
          return lVar2;
        }
        if ((char)local_40 != '\x01') {
          lVar2 = FUN_140097312(&local_40,*(undefined4 *)(param_1 + 0x30),
                                *(undefined4 *)(param_1 + 0x34));
          if (lVar2 != 0) {
            return lVar2;
          }
          if (((local_40 & 1) == 0) && (local_40._1_1_ != '\0')) {
            FUN_14004d488(*local_38,"}","false");
          }
          FUN_14009122b(&local_50,"scaleFactor",0xb,*(undefined8 *)(param_1 + 0x38));
          if ((local_50 & 1) != 0) {
            return 0;
          }
          if (local_50._1_1_ == '\0') {
            return 0;
          }
          FUN_14004d488(*local_48,"}","false");
          return 0;
        }
      }
    }
  }
  local_30[0] = 10;
  lVar2 = FUN_14047d22a(local_30,0,0);
  return lVar2;
}


