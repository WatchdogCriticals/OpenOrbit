// FUN_14030103c @ 14030103c size=193

void FUN_14030103c(undefined8 *param_1,longlong param_2)

{
  code *pcVar1;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (0xfffffffffffffffd < *(ulonglong *)(param_2 + 0x38)) {
    FUN_14046c120("assertion failed: self.next_pre_encrypt_action() != PreEncryptAction::Refuse~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\rustls-0.23.46\\src\\record_layer.rs"
                  ,0x4c,&DAT_140550a28);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(ulonglong *)(param_2 + 0x38) = *(ulonglong *)(param_2 + 0x38) + 1;
  (**(code **)(*(longlong *)(param_2 + 0x18) + 0x18))(&local_98,*(undefined8 *)(param_2 + 0x10));
  if ((char)local_98 != -1) {
    local_28 = local_68;
    uStack_24 = uStack_64;
    uStack_20 = uStack_60;
    uStack_1c = uStack_5c;
    local_38 = uStack_78;
    uStack_34 = uStack_74;
    uStack_30 = uStack_70;
    uStack_2c = uStack_6c;
    local_48 = uStack_88;
    uStack_44 = uStack_84;
    uStack_40 = uStack_80;
    uStack_3c = uStack_7c;
    local_58 = local_98;
    uStack_54 = uStack_94;
    uStack_50 = uStack_90;
    uStack_4c = uStack_8c;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_58,&PTR_FUN_140550860,
                  &DAT_140550a40);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1[2] = CONCAT44(uStack_7c,uStack_80);
  param_1[3] = CONCAT44(uStack_74,uStack_78);
  *param_1 = CONCAT44(uStack_8c,uStack_90);
  param_1[1] = CONCAT44(uStack_84,uStack_88);
  return;
}


