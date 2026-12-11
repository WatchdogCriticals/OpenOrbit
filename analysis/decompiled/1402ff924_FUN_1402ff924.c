// FUN_1402ff924 @ 1402ff924 size=325

char * FUN_1402ff924(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,longlong param_6,undefined8 param_7,undefined8 param_8)

{
  code *pcVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  char local_78;
  undefined4 local_77;
  undefined3 uStack_73;
  longlong local_70;
  longlong lStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  (**(code **)(param_6 + 0x20))(&local_78,param_5,param_7,param_8,&DAT_1405526b4);
  if (local_78 == -1) {
    if (local_60 < uStack_58) {
      FUN_14046c060(uStack_58,local_60,local_60,&PTR_s____cargo_registry_src_index_crat_140552258);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar2 = FUN_1402ff840(param_2,param_3,param_4,uStack_58 + lStack_68,local_60 - uStack_58);
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined **)(param_1 + 0x10) = &DAT_140554a98;
    *param_1 = -1;
    FUN_14046a0b0(lStack_68 + local_60,0,local_70 - local_60);
    if (local_60 != 0) {
      uVar3 = 0;
      do {
        *(undefined1 *)(lStack_68 + uVar3) = 0;
        uVar3 = uVar3 + 1;
      } while (local_60 != uVar3);
    }
    FUN_1400011d8(local_70,lStack_68,1,1);
  }
  else {
    *(uint *)(param_1 + 4) = CONCAT31(uStack_73,local_77._3_1_);
    *(undefined4 *)(param_1 + 1) = local_77;
    *(undefined8 *)(param_1 + 0x28) = local_50;
    *(undefined8 *)(param_1 + 0x30) = uStack_48;
    *(undefined8 *)(param_1 + 0x38) = local_40;
    *(longlong *)(param_1 + 8) = local_70;
    *(longlong *)(param_1 + 0x10) = lStack_68;
    *(ulonglong *)(param_1 + 0x18) = local_60;
    *(ulonglong *)(param_1 + 0x20) = uStack_58;
    *param_1 = local_78;
  }
  return param_1;
}


