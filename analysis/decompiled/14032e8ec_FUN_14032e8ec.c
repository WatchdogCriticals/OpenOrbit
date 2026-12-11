// FUN_14032e8ec @ 14032e8ec size=319

void FUN_14032e8ec(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  uVar4 = *(undefined8 *)(param_2[2] + 0x30);
  lVar1 = *(longlong *)(param_2[2] + 0x38);
  puVar5 = param_2;
  cVar3 = (**(code **)(lVar1 + 0x30))(uVar4);
  if (cVar3 == '\x05') {
    local_b8 = 0x3896ac51a760b038;
    uStack_b0 = 0x6ae3b1b17e32d94c;
    local_a8 = 0x4307be1411b7fd21;
    uStack_a0 = 0xdae1f663bfc70c4c;
    local_98 = 0xfb656fe7bfde4e27;
    uStack_90 = 0x5bb99848f1d21ad5;
    local_38 = 0x30;
  }
  else {
    if (cVar3 != '\x04') {
      uVar4 = (**(code **)(lVar1 + 0x18))(uVar4);
      (*(code *)puVar5[5])(&local_78,uVar4);
      if (0x40 < local_38) {
        FUN_14046c060(0,local_38,0x40,&PTR_s____cargo_registry_src_index_crat_140555a18);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      goto LAB_14032e9e1;
    }
    local_98 = 0;
    uStack_90 = 0;
    local_b8 = 0x141cfc9842c4b0e3;
    uStack_b0 = 0x24b96f99c8f4fb9a;
    local_a8 = 0x4c939b64e441ae27;
    uStack_a0 = 0x55b852781b9995a4;
    local_38 = 0x20;
  }
  local_48 = 0;
  uStack_40 = 0;
  local_58 = local_98;
  uStack_50 = uStack_90;
  local_68 = local_a8;
  uStack_60 = uStack_a0;
  local_78 = (undefined4)local_b8;
  uStack_74 = local_b8._4_4_;
  uStack_70 = (undefined4)uStack_b0;
  uStack_6c = uStack_b0._4_4_;
LAB_14032e9e1:
  FUN_14032eadc(param_1,*param_2,param_2[1],param_3,&local_78,local_38);
  return;
}


