// FUN_140097464 @ 140097464 size=177

undefined8 FUN_140097464(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined2 local_48;
  undefined8 *local_40;
  undefined8 local_38 [3];
  
  FUN_14004d488(*param_3,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_48 = 0x100;
  local_40 = param_3;
  FUN_140097515(&local_48,"x",param_1);
  if ((char)local_48 == '\x01') {
    local_38[0] = 10;
    uVar1 = FUN_14047d22a(local_38,0,0);
  }
  else {
    FUN_140097515(&local_48,"yNotSupportedUnavailable",param_2);
    uVar1 = 0;
    if (((local_48 & 1) == 0) && (local_48._1_1_ != '\0')) {
      FUN_14004d488(*local_40,"}","false");
      uVar1 = 0;
    }
  }
  return uVar1;
}


