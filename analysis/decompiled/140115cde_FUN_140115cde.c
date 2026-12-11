// FUN_140115cde @ 140115cde size=303

void FUN_140115cde(undefined4 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 local_69;
  undefined4 local_68;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined2 uStack_62;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char local_38;
  undefined1 local_37;
  undefined2 uStack_36;
  undefined1 local_34;
  undefined3 uStack_33;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_1400f38c2(&local_68);
  if ((char)local_68 == -1) {
    *(ulonglong *)(param_1 + 2) = CONCAT44(uStack_5c,uStack_60);
    *param_1 = 1;
    return;
  }
  local_37 = (undefined1)((uint)local_68 >> 8);
  uStack_36 = (undefined2)((uint)local_68 >> 0x10);
  _local_34 = CONCAT31((int3)(CONCAT22(uStack_62,CONCAT11(uStack_63,uStack_64)) >> 8),uStack_64);
  local_28 = local_58;
  uStack_24 = uStack_54;
  uStack_20 = uStack_50;
  uStack_1c = uStack_4c;
  local_38 = (char)local_68;
  if ((char)local_68 == '\0') {
    uStack_64 = 0;
    uStack_63 = local_37;
    param_1[3] = uStack_5c;
    lVar1 = (ulonglong)CONCAT43(uStack_60,CONCAT21(uStack_62,local_37)) << 8;
  }
  else {
    uVar2 = FUN_1404738f1(&local_38,&local_69,&DAT_140566e98);
    uStack_60 = (undefined4)uVar2;
    uStack_5c = (undefined4)((ulonglong)uVar2 >> 0x20);
    local_68 = 1;
    FUN_140068999();
    FUN_140115e0d(&local_68,&local_38);
    if ((char)local_68 != '\0') {
      uStack_40 = uStack_60;
      uStack_3c = uStack_5c;
      local_48 = 1;
      FUN_140068999();
      uVar2 = FUN_14047d27a("data did not match any variant of untagged enum PreventOverflowConfigfluentOverlay"
                            ,0x45);
      *(undefined8 *)(param_1 + 2) = uVar2;
      *param_1 = 1;
      goto LAB_140115d4d;
    }
    uStack_40 = CONCAT22(uStack_62,CONCAT11(uStack_63,uStack_64));
    local_44 = CONCAT31(local_44._1_3_,1);
    uStack_3c = uStack_60;
    param_1[3] = uStack_60;
    lVar1 = CONCAT44(uStack_40,local_44);
  }
  *(longlong *)(param_1 + 1) = lVar1;
  *param_1 = 0;
LAB_140115d4d:
  FUN_1400b84af(&local_38);
  return;
}


