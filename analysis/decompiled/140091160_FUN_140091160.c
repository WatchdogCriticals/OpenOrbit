// FUN_140091160 @ 140091160 size=203

undefined8 FUN_140091160(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined2 local_60;
  undefined8 *local_58;
  undefined8 local_50 [8];
  
  FUN_14004d488(*param_3,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_60 = 0x100;
  local_58 = param_3;
  FUN_14009122b(&local_60,"x",1,param_1);
  if ((char)local_60 == '\x01') {
    local_50[0] = 10;
    uVar1 = FUN_14047d22a(local_50,0,0);
  }
  else {
    FUN_14009122b(&local_60,"yNotSupportedUnavailable",1,param_2);
    uVar1 = 0;
    if (((local_60 & 1) == 0) && (local_60._1_1_ != '\0')) {
      FUN_14004d488(*local_58,"}","false");
      uVar1 = 0;
    }
  }
  return uVar1;
}


