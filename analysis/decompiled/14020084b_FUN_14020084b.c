// FUN_14020084b @ 14020084b size=1432

undefined8 FUN_14020084b(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined2 local_80;
  undefined8 *local_78;
  undefined2 local_70;
  undefined8 *local_68;
  longlong local_60;
  undefined8 local_58 [3];
  
  uVar4 = *param_2;
  FUN_14004d488(uVar4,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_70 = 0x100;
  lVar6 = *(longlong *)(param_1 + 8);
  lVar1 = *(longlong *)(param_1 + 0x10);
  local_68 = param_2;
  FUN_14017dccc(uVar4,"disks",5);
  FUN_14004d488(*param_2,&DAT_140572bc5,&DAT_140572bc6);
  uVar4 = *param_2;
  FUN_14004d488(uVar4,"[","KeyPurposeId(");
  local_60 = param_1;
  if (lVar1 != 0) {
    bVar3 = true;
    lVar5 = 0;
    do {
      if (!bVar3) {
        FUN_14004d488(*param_2,&DAT_140566f3f,&DAT_140566f40);
      }
      FUN_14004d488(*param_2,"{",
                    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                   );
      local_80 = 0x100;
      local_78 = param_2;
      FUN_140082939(&local_80,"mount",5,*(undefined8 *)(lVar6 + 8 + lVar5),
                    *(undefined8 *)(lVar6 + 0x10 + lVar5));
      if ((char)local_80 != '\0') goto LAB_140200dbb;
      FUN_140082939(&local_80,"label",5,*(undefined8 *)(lVar6 + 0x20 + lVar5),
                    *(undefined8 *)(lVar6 + 0x28 + lVar5));
      if ((char)local_80 != '\0') goto LAB_140200dbb;
      FUN_140082939(&local_80,"kind/rus",4,*(undefined8 *)(lVar6 + 0x30 + lVar5),
                    *(undefined8 *)(lVar6 + 0x38 + lVar5));
      if ((char)local_80 != '\0') goto LAB_140200dbb;
      FUN_140175f8f(&local_80,"removable",9,*(undefined1 *)(lVar6 + 0x50 + lVar5));
      if ((char)local_80 != '\0') goto LAB_140200dbb;
      FUN_1400d2752(&local_80,"total",5,*(undefined8 *)(lVar6 + 0x40 + lVar5));
      if ((char)local_80 != '\0') goto LAB_140200dbb;
      FUN_1400d2752(&local_80,"available",9,*(undefined8 *)(lVar6 + 0x48 + lVar5));
      if (((local_80 & 1) == 0) && (local_80._1_1_ != '\0')) {
        FUN_14004d488(*local_78,"}","false");
      }
      lVar5 = lVar5 + 0x58;
      bVar3 = false;
    } while (lVar1 * 0x58 != lVar5);
    uVar4 = *param_2;
  }
  lVar6 = local_60;
  FUN_14004d488(uVar4,"]",", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
  FUN_14004d488(*param_2,&DAT_140566f3f,&DAT_140566f40);
  local_70 = CONCAT11(2,(char)local_70);
  FUN_14017dccc(*param_2,"net",3);
  FUN_14004d488(*param_2,&DAT_140572bc5,&DAT_140572bc6);
  FUN_14004d488(*param_2,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_80 = 0x100;
  local_78 = param_2;
  FUN_140175f8f(&local_80,"connected",9,*(undefined1 *)(lVar6 + 0x48));
  if ((char)local_80 == '\0') {
    FUN_140175f8f(&local_80,"internet",8,*(undefined1 *)(lVar6 + 0x49));
    if ((char)local_80 == '\0') {
      FUN_140082939(&local_80,"kind/rus",4,*(undefined8 *)(lVar6 + 0x20),
                    *(undefined8 *)(lVar6 + 0x28));
      if ((char)local_80 == '\0') {
        FUN_1400defdf(&local_80,"name",4,lVar6 + 0x30);
        if (((local_80 & 1) == 0) && (local_80._1_1_ != '\0')) {
          FUN_14004d488(*local_78,"}","false");
        }
        FUN_140175f8f(&local_70,"tempsAvailable",0xe,*(undefined1 *)(lVar6 + 0x88));
        puVar2 = local_68;
        if ((char)local_70 == '\0') {
          lVar1 = *(longlong *)(lVar6 + 0x58);
          lVar5 = *(longlong *)(lVar6 + 0x60);
          if (local_70._1_1_ != '\x01') {
            FUN_14004d488(*local_68,&DAT_140566f3f,&DAT_140566f40);
          }
          local_70 = CONCAT11(2,(char)local_70);
          FUN_14017dccc(*puVar2,"sensors",7);
          FUN_14004d488(*puVar2,&DAT_140572bc5,&DAT_140572bc6);
          uVar4 = *puVar2;
          FUN_14004d488(uVar4,"[","KeyPurposeId(");
          if (lVar5 != 0) {
            bVar3 = true;
            lVar6 = 0;
            do {
              if (!bVar3) {
                FUN_14004d488(*puVar2,&DAT_140566f3f,&DAT_140566f40);
              }
              FUN_14004d488(*puVar2,"{",
                            "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                           );
              local_80 = 0x100;
              local_78 = puVar2;
              FUN_140082939(&local_80,"label",5,*(undefined8 *)(lVar1 + 8 + lVar6),
                            *(undefined8 *)(lVar1 + 0x10 + lVar6));
              if ((char)local_80 != '\0') goto LAB_140200dbb;
              FUN_140175eac(&local_80,"celsius",7,*(undefined4 *)(lVar1 + 0x18 + lVar6));
              if (((local_80 & 1) == 0) && (local_80._1_1_ != '\0')) {
                FUN_14004d488(*local_78,"}","false");
              }
              lVar6 = lVar6 + 0x20;
              bVar3 = false;
            } while (lVar5 * 0x20 != lVar6);
            uVar4 = *puVar2;
            lVar6 = local_60;
          }
          FUN_14004d488(uVar4,"]",
                        ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
          FUN_140082939(&local_70,"cpuName",7,*(undefined8 *)(lVar6 + 0x70),
                        *(undefined8 *)(lVar6 + 0x78));
          if ((char)local_70 == '\0') {
            FUN_1400d2752(&local_70,"cores",5,*(undefined8 *)(lVar6 + 0x80));
            if ((local_70 & 1) != 0) {
              return 0;
            }
            if (local_70._1_1_ == '\0') {
              return 0;
            }
            FUN_14004d488(*local_68,"}","false");
            return 0;
          }
        }
      }
    }
  }
LAB_140200dbb:
  local_58[0] = 10;
  uVar4 = FUN_14047d22a(local_58,0,0);
  return uVar4;
}


