// FUN_14008258c @ 14008258c size=554

void FUN_14008258c(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  char cVar1;
  undefined8 uVar2;
  code *pcVar3;
  longlong **pplVar4;
  longlong lVar5;
  char *pcVar6;
  undefined8 uVar7;
  longlong local_90;
  longlong local_88;
  undefined8 local_80;
  undefined2 local_78;
  longlong **local_70;
  longlong *local_68;
  undefined8 local_60;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  
  local_88 = FUN_140361f10(0,0x80);
  if (local_88 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  local_68 = &local_90;
  local_90 = 0x80;
  local_80 = 0;
  FUN_14004d488(local_68,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_78 = 0x100;
  uVar2 = param_3[1];
  local_70 = &local_68;
  FUN_140082939(&local_78,"shortcut",8,uVar2,param_3[2]);
  if ((char)local_78 == '\0') {
    FUN_1400829e1(&local_78,"id",2,*(undefined4 *)(param_3 + 3));
    pplVar4 = local_70;
    if ((char)local_78 == '\0') {
      cVar1 = *(char *)((longlong)param_3 + 0x1c);
      if (local_78._1_1_ != '\x01') {
        FUN_14004d488(*local_70,&DAT_140566f3f,&DAT_140566f40);
      }
      FUN_14017dccc(*pplVar4,"state",5);
      FUN_14004d488(*pplVar4,&DAT_140572bc5,&DAT_140572bc6);
      if (cVar1 == '\x01') {
        pcVar6 = "Released";
        uVar7 = 8;
      }
      else {
        pcVar6 = "Pressed";
        uVar7 = 7;
      }
      FUN_14017dccc(*pplVar4,pcVar6,uVar7);
      FUN_14004d488(*pplVar4,"}","false");
      local_48 = local_80;
      local_50 = local_88;
      local_58 = local_90;
      lVar5 = local_88;
      if (local_90 != -1) {
        FUN_1400011d8(*param_3,uVar2,1,1);
        local_60 = 0;
        (**(code **)(*(longlong *)(param_2 + 0x18) + 0x28))(param_1,*(undefined8 *)(param_2 + 0x10))
        ;
        return;
      }
      goto LAB_14008276c;
    }
  }
  local_60 = 10;
  lVar5 = FUN_14047d22a(&local_60,0,0);
  FUN_1400011d8(local_90,local_88,1,1);
LAB_14008276c:
  FUN_1400011d8(*param_3,uVar2,1,1);
  param_1[1] = lVar5;
  *param_1 = 0x8000000000000005;
  return;
}


