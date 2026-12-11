// FUN_140090a42 @ 140090a42 size=610

void FUN_140090a42(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                  longlong param_5)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  longlong local_80;
  longlong local_78;
  undefined8 local_70;
  longlong *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  FUN_140029564(&local_58);
  local_78 = FUN_140361f10(0,0x80);
  if (local_78 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  local_68 = &local_80;
  local_80 = 0x80;
  local_70 = 0;
  FUN_14004d488(local_68,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  if (param_5 != 0) {
    local_60 = param_4;
    FUN_14017dccc(&local_80,"paths",5);
    FUN_14004d488(&local_80,&DAT_140572bc5,&DAT_140572bc6);
    lVar1 = *(longlong *)(param_5 + 8);
    lVar2 = *(longlong *)(param_5 + 0x10);
    FUN_14004d488(&local_80,"[","KeyPurposeId(");
    if (lVar2 != 0) {
      bVar4 = true;
      lVar6 = 0;
      do {
        if (!bVar4) {
          FUN_14004d488(&local_80,&DAT_140566f3f,&DAT_140566f40);
        }
        lVar5 = FUN_1403eb5da(*(undefined8 *)(lVar1 + 8 + lVar6),
                              *(undefined8 *)(lVar1 + 0x10 + lVar6),&local_80);
        if (lVar5 != 0) goto LAB_140090be3;
        lVar6 = lVar6 + 0x20;
        bVar4 = false;
      } while (lVar2 * 0x20 != lVar6);
    }
    FUN_14004d488(&local_80,"]",
                  ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
    FUN_14004d488(&local_80,&DAT_140566f3f,&DAT_140566f40);
    param_4 = local_60;
  }
  FUN_14017dccc(&local_80,"position",8);
  FUN_14004d488(&local_80,&DAT_140572bc5,&DAT_140572bc6);
  lVar5 = FUN_140091160((int)*param_4,param_4[1],&local_68);
  if (lVar5 == 0) {
    FUN_14004d488(local_68,"}","false");
    lVar5 = local_78;
    if (local_80 != -1) {
      param_1[3] = local_48;
      param_1[1] = local_58;
      param_1[2] = uStack_50;
      param_1[4] = local_80;
      param_1[5] = local_78;
      param_1[6] = local_70;
      *param_1 = 0xffffffffffffffff;
      return;
    }
  }
  else {
LAB_140090be3:
    FUN_1400011d8(local_80,local_78,1,1);
  }
  *param_1 = 0x8000000000000005;
  param_1[1] = lVar5;
  FUN_1400011d8(local_58,uStack_50,1,1);
  return;
}


