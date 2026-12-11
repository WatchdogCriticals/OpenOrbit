// FUN_1401e87e8 @ 1401e87e8 size=439

undefined8 FUN_1401e87e8(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined2 local_48;
  undefined8 *local_40;
  undefined8 local_38 [3];
  
  lVar1 = *(longlong *)(param_1 + 0x78);
  FUN_14004d488(*param_2,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_48 = 0x100;
  local_40 = param_2;
  FUN_140082939(&local_48,"id",2,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
  if ((char)local_48 == '\0') {
    FUN_140082939(&local_48,"appId",5,*(undefined8 *)(param_1 + 0x20),
                  *(undefined8 *)(param_1 + 0x28));
    if ((char)local_48 == '\0') {
      FUN_140082939(&local_48,"appName",7,*(undefined8 *)(param_1 + 0x38),
                    *(undefined8 *)(param_1 + 0x40));
      if ((char)local_48 == '\0') {
        FUN_140082939(&local_48,"title",5,*(undefined8 *)(param_1 + 0x50),
                      *(undefined8 *)(param_1 + 0x58));
        if ((char)local_48 == '\0') {
          FUN_140082939(&local_48,"body",4,*(undefined8 *)(param_1 + 0x68),
                        *(undefined8 *)(param_1 + 0x70));
          if ((char)local_48 == '\0') {
            FUN_1400d2752(&local_48,"timenot_after",4,*(undefined8 *)(param_1 + 0x90));
            if (lVar1 != -1) {
              if ((char)local_48 != '\0') goto LAB_1401e897e;
              FUN_1400defdf(&local_48,"icon",4,param_1 + 0x78);
            }
            if ((local_48 & 1) != 0) {
              return 0;
            }
            if (local_48._1_1_ == '\0') {
              return 0;
            }
            FUN_14004d488(*local_40,"}","false");
            return 0;
          }
        }
      }
    }
  }
LAB_1401e897e:
  local_38[0] = 10;
  uVar2 = FUN_14047d22a(local_38,0,0);
  return uVar2;
}


