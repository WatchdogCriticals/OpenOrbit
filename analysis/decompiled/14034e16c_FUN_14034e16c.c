// FUN_14034e16c @ 14034e16c size=259

undefined4 FUN_14034e16c(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  undefined1 local_81;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 *local_50;
  undefined **local_48;
  longlong local_40;
  code *local_38;
  longlong local_30;
  code *local_28;
  
  lVar1 = *param_1;
  local_50 = &local_80;
  local_80 = 0;
  uStack_78 = 1;
  local_70 = 0;
  local_40 = 0x60000020;
  local_48 = &PTR_DAT_1405591d0;
  cVar3 = FUN_14034e31d(lVar1);
  if (cVar3 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_81,
                  &DAT_140557ed0,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_50 = (undefined8 *)&local_68;
  local_58 = local_70;
  local_68 = (undefined4)local_80;
  uStack_64 = local_80._4_4_;
  uStack_60 = (undefined4)uStack_78;
  uStack_5c = uStack_78._4_4_;
  local_40 = lVar1 + 0x18;
  local_30 = lVar1 + 0x20;
  local_48 = (undefined **)&LAB_140004f38;
  local_38 = FUN_140021740;
  local_28 = FUN_140021740;
  uVar4 = FUN_1400131a0(*param_2,param_2[1],&DAT_140559140);
  FUN_1400011d8(CONCAT44(uStack_64,local_68),CONCAT44(uStack_5c,uStack_60),1,1);
  return uVar4;
}


