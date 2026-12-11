// FUN_1401ddebd @ 1401ddebd size=744

undefined8 FUN_1401ddebd(longlong param_1,undefined8 *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  bool bVar5;
  char *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined2 local_80;
  undefined8 *local_78;
  byte local_70;
  char local_6f;
  undefined8 *local_68;
  longlong local_60;
  undefined8 local_58 [3];
  
  uVar8 = *param_2;
  FUN_14004d488(uVar8,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_70 = 0;
  lVar2 = *(longlong *)(param_1 + 8);
  lVar3 = *(longlong *)(param_1 + 0x10);
  local_6f = '\x02';
  local_68 = param_2;
  FUN_14017dccc(uVar8,"displays",8);
  FUN_14004d488(*param_2,&DAT_140572bc5,&DAT_140572bc6);
  uVar8 = *param_2;
  FUN_14004d488(uVar8,"[","KeyPurposeId(");
  if (lVar3 != 0) {
    bVar5 = true;
    lVar7 = 0;
    local_60 = param_1;
    do {
      if (!bVar5) {
        FUN_14004d488(*param_2,&DAT_140566f3f,&DAT_140566f40);
      }
      FUN_14004d488(*param_2,"{",
                    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                   );
      local_80 = 0x100;
      local_78 = param_2;
      FUN_140082939(&local_80,"id",2,*(undefined8 *)(lVar2 + 8 + lVar7),
                    *(undefined8 *)(lVar2 + 0x10 + lVar7));
      if ((char)local_80 != '\0') goto LAB_1401de17d;
      FUN_140082939(&local_80,"name",4,*(undefined8 *)(lVar2 + 0x20 + lVar7),
                    *(undefined8 *)(lVar2 + 0x28 + lVar7));
      puVar4 = local_78;
      if ((char)local_80 != '\0') goto LAB_1401de17d;
      cVar1 = *(char *)(lVar2 + 0x30 + lVar7);
      if (local_80._1_1_ != '\x01') {
        FUN_14004d488(*local_78,&DAT_140566f3f,&DAT_140566f40);
      }
      local_80 = CONCAT11(2,(char)local_80);
      FUN_14017dccc(*puVar4,"kind/rus",4);
      FUN_14004d488(*puVar4,&DAT_140572bc5,&DAT_140572bc6);
      if (cVar1 == '\x01') {
        uVar8 = 8;
        pcVar6 = "external";
      }
      else {
        uVar8 = 10;
        pcVar6 = "integrated";
      }
      FUN_14017dccc(*puVar4,pcVar6,uVar8);
      FUN_14018ab61(&local_80,"brightnessalloweddeniedunsupported",10,
                    *(undefined1 *)(lVar2 + 0x31 + lVar7));
      if (((local_80 & 1) == 0) && (local_80._1_1_ != '\0')) {
        FUN_14004d488(*local_78,"}","false");
      }
      lVar7 = lVar7 + 0x38;
      bVar5 = false;
    } while (lVar3 * 0x38 != lVar7);
    uVar8 = *param_2;
    param_1 = local_60;
  }
  FUN_14004d488(uVar8,"]",", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
  FUN_1400829e1(&local_70,"unsupportedExternal",0x13,*(undefined4 *)(param_1 + 0x30));
  if (local_70 == 0) {
    FUN_1400defdf(&local_70,"changed",7,param_1 + 0x18);
    if (local_70 == 0) {
      FUN_140175f8f(&local_70,"fromOrbit",9,*(undefined1 *)(param_1 + 0x34));
      if ((local_70 & 1) != 0) {
        return 0;
      }
      if (local_6f == '\0') {
        return 0;
      }
      FUN_14004d488(*local_68,"}","false");
      return 0;
    }
  }
LAB_1401de17d:
  local_58[0] = 10;
  uVar8 = FUN_14047d22a(local_58,0,0);
  return uVar8;
}


