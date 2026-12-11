// FUN_1401f91ba @ 1401f91ba size=381

longlong FUN_1401f91ba(longlong param_1,undefined8 *param_2)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  byte local_58;
  char local_57;
  undefined8 *local_50;
  undefined8 local_48 [3];
  
  uVar5 = *param_2;
  FUN_14004d488(uVar5,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_58 = 0;
  lVar3 = *(longlong *)(param_1 + 8);
  lVar4 = *(longlong *)(param_1 + 0x10);
  local_57 = '\x02';
  local_50 = param_2;
  FUN_14017dccc(uVar5,"timers",6);
  FUN_14004d488(*param_2,&DAT_140572bc5,&DAT_140572bc6);
  uVar5 = *param_2;
  FUN_14004d488(uVar5,"[","KeyPurposeId(");
  if (lVar4 != 0) {
    lVar4 = lVar4 * 0x58;
    bVar1 = true;
    do {
      if (!bVar1) {
        FUN_14004d488(*param_2,&DAT_140566f3f,&DAT_140566f40);
      }
      lVar2 = FUN_1401f8f2a(lVar3,param_2);
      if (lVar2 != 0) {
        return lVar2;
      }
      lVar3 = lVar3 + 0x58;
      bVar1 = false;
      lVar4 = lVar4 + -0x58;
    } while (lVar4 != 0);
    uVar5 = *param_2;
  }
  FUN_14004d488(uVar5,"]",", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
  FUN_1400d2752(&local_58,"now",3,*(undefined8 *)(param_1 + 0x18));
  if (local_58 == 0) {
    FUN_1400d2752(&local_58,"nextId",6,*(undefined8 *)(param_1 + 0x20));
    lVar3 = 0;
    if (((local_58 & 1) == 0) && (local_57 != '\0')) {
      FUN_14004d488(*local_50,"}","false");
      lVar3 = 0;
    }
  }
  else {
    local_48[0] = 10;
    lVar3 = FUN_14047d22a(local_48,0,0);
  }
  return lVar3;
}


