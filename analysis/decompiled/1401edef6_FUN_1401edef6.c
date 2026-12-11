// FUN_1401edef6 @ 1401edef6 size=298

undefined8 FUN_1401edef6(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined2 local_40;
  undefined8 *local_38;
  undefined8 local_30 [3];
  
  FUN_14004d488(*param_2,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_40 = 0x100;
  local_38 = param_2;
  FUN_140175f8f(&local_40,"available",9,*(undefined1 *)(param_1 + 0x1c));
  if ((char)local_40 == '\0') {
    FUN_140175eac(&local_40,"l",5,*(undefined4 *)(param_1 + 0x18));
    if ((char)local_40 == '\0') {
      FUN_140175f8f(&local_40,"mute",5,*(undefined1 *)(param_1 + 0x1d));
      if ((char)local_40 == '\0') {
        FUN_1400defdf(&local_40,"device",6,param_1);
        if ((char)local_40 == '\0') {
          FUN_140175f8f(&local_40,"fromOrbit",9,*(undefined1 *)(param_1 + 0x1e));
          if ((local_40 & 1) != 0) {
            return 0;
          }
          if (local_40._1_1_ == '\0') {
            return 0;
          }
          FUN_14004d488(*local_38,"}","false");
          return 0;
        }
      }
    }
  }
  local_30[0] = 10;
  uVar1 = FUN_14047d22a(local_30,0,0);
  return uVar1;
}


