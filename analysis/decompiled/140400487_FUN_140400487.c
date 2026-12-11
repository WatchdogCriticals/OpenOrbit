// FUN_140400487 @ 140400487 size=409

void FUN_140400487(longlong param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  code *pcVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *local_70;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  byte *local_50;
  byte *local_48;
  undefined *local_40;
  
  local_60 = *(undefined4 *)(param_1 + 0x30);
  uStack_5c = *(undefined4 *)(param_1 + 0x34);
  uStack_58 = *(undefined4 *)(param_1 + 0x38);
  uStack_54 = *(undefined4 *)(param_1 + 0x3c);
  do {
    pbVar6 = param_3 + -(longlong)param_2;
    if (pbVar6 == (byte *)0x0) {
      return;
    }
    local_70 = param_2;
    do {
      bVar1 = *local_70;
      uVar5 = (uint)bVar1;
      pbVar3 = local_70 + 1;
      if ((char)bVar1 < '\0') {
        uVar4 = bVar1 & 0x1f;
        if (bVar1 < 0xe0) {
          uVar5 = uVar4 << 6 | local_70[1] & 0x3f;
          pbVar3 = local_70 + 2;
        }
        else {
          uVar5 = local_70[2] & 0x3f | (local_70[1] & 0x3f) << 6;
          if (bVar1 < 0xf0) {
            uVar5 = uVar5 | uVar4 << 0xc;
            pbVar3 = local_70 + 3;
          }
          else {
            uVar5 = local_70[3] & 0x3f | uVar5 << 6 | (bVar1 & 7) << 0x12;
            pbVar3 = local_70 + 4;
          }
        }
      }
      local_70 = pbVar3;
      if (uVar5 == 0) {
        if (CONCAT44(uStack_5c,local_60) != 0) {
          (**(code **)(CONCAT44(uStack_54,uStack_58) + 0x28))(CONCAT44(uStack_5c,local_60),7);
        }
      }
      else {
        if ((uVar5 - 9 < 2) || (uVar5 == 0xd)) {
          pbVar3 = local_70 + ~(ulonglong)param_3 + (longlong)pbVar6;
          if (pbVar3 == (byte *)0x0) {
            pbVar3 = (byte *)0x0;
            goto LAB_1404005c8;
          }
          if (pbVar3 < pbVar6) {
            if (-0x41 < (char)param_2[(longlong)pbVar3]) goto LAB_1404005c8;
          }
          else if (local_70 + ~(ulonglong)param_3 == (byte *)0x0) goto LAB_1404005c8;
          FUN_14046c1c0(param_2,pbVar6,0,pbVar3,&PTR_s____cargo_registry_src_index_crat_140571c28);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (CONCAT44(uStack_5c,local_60) != 0) {
          FUN_140400015(&local_60,&LAB_14007aaf2,uVar5,local_70,param_3);
        }
      }
    } while (local_70 != param_3);
    pbVar3 = pbVar6;
LAB_1404005c8:
    local_40 = &DAT_140571650;
    local_50 = param_2;
    local_48 = pbVar3;
    FUN_1402adc9f(&local_50,param_1);
    param_2 = local_70;
  } while( true );
}


