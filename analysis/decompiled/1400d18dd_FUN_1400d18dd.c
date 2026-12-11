// FUN_1400d18dd @ 1400d18dd size=853

void FUN_1400d18dd(undefined8 *param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  code *pcVar1;
  longlong **pplVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *local_80;
  undefined8 local_78;
  longlong **local_70;
  longlong local_68;
  undefined8 local_60;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  undefined2 local_40;
  longlong **local_38;
  
  local_50 = FUN_140361f10(0);
  if (local_50 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_80 = &local_58;
  local_58 = 0x80;
  local_48 = 0;
  lVar3 = param_3 + -1;
  if (param_3 == 0) {
    lVar3 = 0;
  }
  if (lVar3 == 0) {
    FUN_14004d488(local_80,"{",
                  "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                 );
    local_40 = 0x100;
    local_38 = &local_80;
    FUN_1400d26bb(&local_40,"Started",7);
    pplVar2 = local_38;
    if ((char)local_40 == '\x01') {
LAB_1400d1bce:
      local_78 = 10;
      lVar3 = FUN_14047d22a(&local_78,0,0);
      FUN_1400011d8(local_58,local_50,1,1);
      goto LAB_1400d1c02;
    }
    if (local_40._1_1_ != '\x01') {
      FUN_14004d488(*local_38,&DAT_140566f3f,&DAT_140566f40);
    }
    FUN_14017dccc(*pplVar2,"data",4);
    FUN_14004d488(*pplVar2,&DAT_140572bc5,&DAT_140572bc6);
    FUN_14004d488(*pplVar2,"{",
                  "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                 );
    local_78 = CONCAT62(local_78._2_6_,0x100);
    local_70 = pplVar2;
    FUN_1400d2804(&local_78,"contentLengthfield index 0 <= i < 2",0xd,param_3,param_4);
    if (((local_78 & 1) == 0) && (local_78._1_1_ != '\0')) {
      FUN_14004d488(*local_70,"}","false");
    }
    plVar4 = *pplVar2;
LAB_1400d1b7e:
    FUN_14004d488(plVar4,"}","false");
  }
  else {
    if (lVar3 == 1) {
      FUN_14004d488(local_80,"{",
                    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                   );
      local_40 = 0x100;
      local_38 = &local_80;
      FUN_1400d26bb(&local_40,"Progress",8);
      pplVar2 = local_38;
      if ((char)local_40 == '\x01') goto LAB_1400d1bce;
      if (local_40._1_1_ != '\x01') {
        FUN_14004d488(*local_38,&DAT_140566f3f,&DAT_140566f40);
      }
      FUN_14017dccc(*pplVar2,"data",4);
      FUN_14004d488(*pplVar2,&DAT_140572bc5,&DAT_140572bc6);
      FUN_14004d488(*pplVar2,"{",
                    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                   );
      local_78 = CONCAT62(local_78._2_6_,0x100);
      local_70 = pplVar2;
      FUN_1400d2752(&local_78,"chunkLength",0xb,param_4);
      if (((local_78 & 1) == 0) && (local_78._1_1_ != '\0')) {
        FUN_14004d488(*local_70,"}","false");
      }
      plVar4 = *pplVar2;
      goto LAB_1400d1b7e;
    }
    FUN_14004d488(local_80,"{",
                  "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                 );
    local_78 = CONCAT62(local_78._2_6_,0x100);
    local_70 = &local_80;
    FUN_1400d26bb(&local_78,&DAT_140555ff2,8);
    if (((local_78 & 1) == 0) && (local_78._1_1_ != '\0')) {
      plVar4 = *local_70;
      goto LAB_1400d1b7e;
    }
  }
  lVar3 = local_50;
  if (local_58 != -1) {
    local_78 = 0;
    local_70 = (longlong **)local_58;
    local_68 = local_50;
    local_60 = local_48;
    (**(code **)(*(longlong *)(param_2 + 0x18) + 0x28))(param_1,*(undefined8 *)(param_2 + 0x10));
    return;
  }
LAB_1400d1c02:
  param_1[1] = lVar3;
  *param_1 = 0x8000000000000005;
  return;
}


