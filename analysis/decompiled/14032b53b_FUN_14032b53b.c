// FUN_14032b53b @ 14032b53b size=236

void FUN_14032b53b(undefined2 *param_1)

{
  longlong lVar1;
  ulonglong unaff_R14;
  undefined8 uVar2;
  longlong local_70;
  undefined8 local_68;
  ulonglong local_60;
  undefined4 local_4c;
  undefined8 local_44;
  undefined4 local_3c;
  undefined5 local_38;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 local_30;
  undefined4 uStack_2f;
  
  FUN_140362230(&local_70,"SSLKEYLOGFILE",0xd);
  if (local_70 == -1) {
    uVar2 = 0;
  }
  else {
    local_4c = 0;
    local_44 = 0;
    local_3c = 7;
    local_38 = 0;
    uStack_33 = 0;
    uStack_31 = 0;
    uStack_2f = 0;
    uStack_32 = 1;
    local_30 = 1;
    unaff_R14 = local_60;
    lVar1 = FUN_140365f50(local_68);
    uVar2 = 1;
    if (lVar1 == 1) {
      uVar2 = 0;
      if ((1 < ((uint)unaff_R14 & 3) - 2) && ((unaff_R14 & 3) != 0)) {
        (**(code **)(unaff_R14 + 0x17))(unaff_R14 - 1);
        uVar2 = 0;
      }
    }
    FUN_1400011d8(local_70,local_68,1,1);
  }
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = uVar2;
  *(ulonglong *)(param_1 + 8) = unaff_R14;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x10) = 1;
  *(undefined8 *)(param_1 + 0x14) = 0;
  return;
}


