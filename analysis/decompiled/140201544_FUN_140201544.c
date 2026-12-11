// FUN_140201544 @ 140201544 size=523

undefined8 FUN_140201544(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 in_stack_ffffffffffffffb8;
  undefined4 uVar2;
  undefined2 local_40;
  undefined8 *local_38;
  undefined8 local_30 [3];
  
  uVar2 = (undefined4)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
  FUN_14004d488(*param_2,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_40 = 0x100;
  local_38 = param_2;
  FUN_1400d2752(&local_40,"t",1,param_1[10]);
  if ((char)local_40 == '\0') {
    FUN_14020174f(&local_40,"cpu",3,*(undefined4 *)(param_1 + 8),
                  CONCAT44(uVar2,*(undefined4 *)((longlong)param_1 + 0x44)));
    if ((char)local_40 == '\0') {
      FUN_1400d2752(&local_40,"memUsed",7,param_1[0xb]);
      if ((char)local_40 == '\0') {
        FUN_1400d2752(&local_40,"memTotal",8,param_1[0xc]);
        if ((char)local_40 == '\0') {
          FUN_140201846(&local_40,"netRx",5,*param_1,param_1[1]);
          if ((char)local_40 == '\0') {
            FUN_140201846(&local_40,"netTx",5,param_1[2],param_1[3]);
            if ((char)local_40 == '\0') {
              FUN_140201846(&local_40,"diskRead",8,param_1[4],param_1[5]);
              if ((char)local_40 == '\0') {
                FUN_140201846(&local_40,"diskWrite",9,param_1[6],param_1[7]);
                if ((char)local_40 == '\0') {
                  FUN_14020174f(&local_40,"cpuTemp",7,*(undefined4 *)(param_1 + 9),
                                *(undefined4 *)((longlong)param_1 + 0x4c));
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
        }
      }
    }
  }
  local_30[0] = 10;
  uVar1 = FUN_14047d22a(local_30,0,0);
  return uVar1;
}


