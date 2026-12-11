// FUN_140177e26 @ 140177e26 size=243

void FUN_140177e26(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  longlong local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  lVar3 = FUN_14009c131(param_2 + 0x10);
  if (lVar3 == 0) {
    FUN_140472245();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_14009a763(&local_70,lVar3,lVar3);
  if (local_70 == -1) {
    local_88 = local_58;
    uStack_80 = uStack_50;
    local_98 = local_68;
    uStack_94 = uStack_64;
    uStack_90 = uStack_60;
    uStack_8c = uStack_5c;
  }
  else {
    FUN_140377940(&local_38);
    FUN_1403688c0(&local_98,local_30,local_28,"orbit",5);
    FUN_1400011d8(local_38,local_30,1,1);
    FUN_1400827b6(&local_70);
  }
  uVar2 = CONCAT44(uStack_8c,uStack_90);
  FUN_1403688c0(param_1,uVar2,local_88,
                "ai-profilesaccounts.google.comaccounts.youtube.commyaccount.google.comogs.google.comconsent.google.comgstatic.comgoogleusercontent.com"
                ,0xb);
  FUN_1400011d8(CONCAT44(uStack_94,local_98),uVar2,1,1);
  return;
}


