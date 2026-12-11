// FUN_14005610b @ 14005610b size=205

void FUN_14005610b(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 unaff_RBX;
  ulonglong uVar4;
  int local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined1 local_28 [8];
  undefined1 local_20;
  
  FUN_140193de0(&local_48,param_1 + 0x40);
  if (local_48 == 1) {
    local_20 = (undefined1)local_38;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,local_28,&PTR_LAB_1404e0d60,
                  &PTR_s____cargo_registry_src_index_crat_1404e1558);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar3 = CONCAT44(uStack_3c,uStack_40);
  uVar4 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(undefined1)local_38);
  *(undefined8 *)(lVar3 + 8) = 0;
  lVar1 = *(longlong *)(lVar3 + 0x50);
  *(undefined8 *)(lVar3 + 0x50) = 0;
  if (lVar1 != 0) {
    FUN_140054cb6(*(undefined8 *)(param_1 + 0x38));
  }
  local_38 = *(undefined8 *)(lVar3 + 0x40);
  local_48 = *(int *)(lVar3 + 0x30);
  uStack_44 = *(undefined4 *)(lVar3 + 0x34);
  lVar1 = *(longlong *)(lVar3 + 0x30);
  uStack_40 = *(undefined4 *)(lVar3 + 0x38);
  uStack_3c = *(undefined4 *)(lVar3 + 0x3c);
  *(undefined8 *)(lVar3 + 0x30) = 0;
  if (lVar1 == 1) {
    FUN_140054cb6(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(lVar3 + 0x38));
  }
  FUN_1400246e3(lVar3,uVar4 & 0xffffffff);
  FUN_140054da5(&local_48);
  return;
}


