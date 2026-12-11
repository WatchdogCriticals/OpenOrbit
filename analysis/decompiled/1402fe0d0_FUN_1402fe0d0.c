// FUN_1402fe0d0 @ 1402fe0d0 size=425

char * FUN_1402fe0d0(char *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                    longlong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                    undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  char local_80;
  undefined4 local_7f;
  undefined3 uStack_7b;
  longlong local_78;
  longlong lStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar3 = *param_2;
  lVar1 = param_2[1];
  (**(code **)(param_5 + 0x20))(&local_80,param_4,param_6,param_7,&DAT_1405526b0);
  if (local_80 == -1) {
    if (local_68 < uStack_60) {
      FUN_14046c060(uStack_60,local_68,local_68,&PTR_s____cargo_registry_src_index_crat_140552258);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    puVar5 = (undefined8 *)(uStack_60 + lStack_70);
    uVar3 = (**(code **)(lVar1 + 0x18))(uVar3,puVar5,local_68 - uStack_60);
    FUN_1402fe32d(param_3,0x30,uVar3,puVar5[3],puVar5[5],param_8,param_9,param_10,param_11);
    if ((code *)*puVar5 != (code *)0x0) {
      (*(code *)*puVar5)(uVar3);
    }
    if (puVar5[1] != 0) {
      FUN_140006e1f(uVar3,puVar5[2]);
    }
    FUN_14046a0b0(lStack_70 + local_68,0,local_78 - local_68);
    if (local_68 != 0) {
      uVar4 = 0;
      do {
        *(undefined1 *)(lStack_70 + uVar4) = 0;
        uVar4 = uVar4 + 1;
      } while (local_68 != uVar4);
    }
    FUN_1400011d8(local_78,lStack_70,1,1);
    local_80 = -1;
  }
  else {
    *(uint *)(param_1 + 4) = CONCAT31(uStack_7b,local_7f._3_1_);
    *(undefined4 *)(param_1 + 1) = local_7f;
    *(undefined8 *)(param_1 + 0x28) = local_58;
    *(undefined8 *)(param_1 + 0x30) = uStack_50;
    *(undefined8 *)(param_1 + 0x38) = local_48;
    *(longlong *)(param_1 + 8) = local_78;
    *(longlong *)(param_1 + 0x10) = lStack_70;
    *(ulonglong *)(param_1 + 0x18) = local_68;
    *(ulonglong *)(param_1 + 0x20) = uStack_60;
  }
  *param_1 = local_80;
  return param_1;
}


