// FUN_140189f94 @ 140189f94 size=301

void FUN_140189f94(longlong param_1,char param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  undefined *local_30;
  undefined4 *local_28;
  code *local_20;
  
  lVar2 = FUN_1400bcd18(param_1 + 0x10);
  if (lVar2 == 0) {
    FUN_140475579();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_1403c191e(&local_50,*(undefined8 *)(lVar2 + 8),*(undefined8 *)(lVar2 + 0x10));
  if (local_50 == (char *)0xfffffffffffffffe) {
    if (param_2 == '\0') {
      if ((char)local_48 == '\0') {
        return;
      }
      FUN_1403c1c9f(&local_68,lVar2);
      goto LAB_14018a01a;
    }
    if ((char)local_48 != '\0') {
      return;
    }
  }
  else {
    FUN_140083c47(local_50,local_48);
    if (param_2 == '\0') {
      return;
    }
  }
  FUN_1403c1b0a(&local_68,lVar2);
LAB_14018a01a:
  if (CONCAT44(uStack_64,local_68) != -2) {
    local_78 = local_58;
    local_88 = local_68;
    uStack_84 = uStack_64;
    uStack_80 = uStack_60;
    uStack_7c = uStack_5c;
    if (1 < DAT_1405cbcb8) {
      local_28 = &local_88;
      local_20 = FUN_1403c1e20;
      local_50 = "orbit_lib::settings";
      local_48 = 0x13;
      local_40 = "orbit_lib::settings";
      local_38 = 0x13;
      local_30 = &DAT_140541758;
      FUN_1402ad541(&DAT_14054173a,&local_28,2);
    }
    FUN_140083c47(CONCAT44(uStack_84,local_88),CONCAT44(uStack_7c,uStack_80));
  }
  return;
}


