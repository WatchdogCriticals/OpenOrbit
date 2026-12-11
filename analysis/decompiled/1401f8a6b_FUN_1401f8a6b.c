// FUN_1401f8a6b @ 1401f8a6b size=473

void FUN_1401f8a6b(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined **local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined *local_68;
  longlong local_60;
  undefined *local_58;
  undefined *local_50;
  longlong local_48;
  undefined *local_40;
  undefined8 local_38;
  undefined *local_30;
  
  uVar4 = param_2;
  lVar2 = FUN_140367780();
  if ((((lVar2 != 0) && (uVar3 = FUN_14036a5a0(1,lVar2,uVar4), uVar3 != 0)) &&
      (1 < ((uint)uVar3 & 3) - 2)) && ((uVar3 & 3) != 0)) {
    (**(code **)(uVar3 + 0x17))(uVar3 - 1);
  }
  local_48 = FUN_140361f10(0,0x80);
  if (local_48 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_88 = &local_50;
  local_50 = (undefined *)0x80;
  local_40 = (undefined *)0x0;
  lVar2 = FUN_1401f91ba(param_3);
  if (lVar2 == 0) {
    local_60 = local_48;
    if (local_50 != (undefined *)0xffffffffffffffff) {
      local_68 = local_50;
      local_58 = local_40;
      FUN_1403672a0(&local_88,param_1,param_2,&DAT_1404e7790,8);
      uVar3 = FUN_14017d2f9(local_80,local_78,&local_68);
      if ((uVar3 != 0) || (uVar3 = FUN_14037a180(local_80,local_78,param_1,param_2), uVar3 != 0)) {
        if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
          (**(code **)(uVar3 + 0x17))(uVar3 - 1);
        }
        if (1 < DAT_1405cbcb8) {
          local_50 = &DAT_140541308;
          local_48 = 0x11;
          local_40 = &DAT_140541308;
          local_38 = 0x11;
          local_30 = &DAT_1405412f0;
          FUN_1402ad541("could not save timers",0x2b,2);
        }
      }
      FUN_1400011d8(local_88,local_80,1,1);
      return;
    }
  }
  else {
    FUN_1400011d8(local_50,local_48,1,1);
    local_60 = lVar2;
  }
  local_68 = (undefined *)0xffffffffffffffff;
  FUN_14018bb7d();
  return;
}


