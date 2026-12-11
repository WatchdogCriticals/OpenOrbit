// FUN_1401805cd @ 1401805cd size=497

undefined8 FUN_1401805cd(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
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
  FUN_140082939(&local_50,"current",7,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
  puVar1 = local_48;
  if ((char)local_50 != '\0') goto LAB_14018079f;
  if (local_50._1_1_ != '\x01') {
    FUN_14004d488(*local_48,&DAT_140566f3f,&DAT_140566f40);
  }
  local_50 = CONCAT11(2,(char)local_50);
  FUN_14017dccc(*puVar1,"available",9);
  FUN_14004d488(*puVar1,&DAT_140572bc5,&DAT_140572bc6);
  if (*(longlong *)(param_1 + 0x18) == -1) {
    uVar2 = *puVar1;
    pcVar3 = "null";
    pcVar4 = "{";
  }
  else {
    FUN_14004d488(*puVar1,"{",
                  "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                 );
    local_40 = 0x100;
    local_38 = puVar1;
    FUN_140082939(&local_40,"version",7,*(undefined8 *)(param_1 + 0x20),
                  *(undefined8 *)(param_1 + 0x28));
    if ((char)local_40 != '\0') {
LAB_14018079f:
      local_30[0] = 10;
      uVar2 = FUN_14047d22a(local_30,0,0);
      return uVar2;
    }
    FUN_1400defdf(&local_40,"notes",5,param_1 + 0x30);
    if ((char)local_40 != '\0') goto LAB_14018079f;
    FUN_1400defdf(&local_40,"dateetagexpectexpiresforwardedfrom",4,param_1 + 0x48);
    if (((local_40 & 1) != 0) || (local_40._1_1_ == '\0')) goto LAB_140180754;
    uVar2 = *local_38;
    pcVar3 = "}";
    pcVar4 = "false";
  }
  FUN_14004d488(uVar2,pcVar3,pcVar4);
LAB_140180754:
  FUN_1400d2752(&local_50,"lastCheck",9,*(undefined8 *)(param_1 + 0x60));
  if ((local_50 & 1) != 0) {
    return 0;
  }
  if (local_50._1_1_ == '\0') {
    return 0;
  }
  FUN_14004d488(*local_48,"}","false");
  return 0;
}


