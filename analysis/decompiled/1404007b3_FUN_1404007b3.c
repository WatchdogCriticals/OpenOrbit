// FUN_1404007b3 @ 1404007b3 size=414

byte * FUN_1404007b3(longlong param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *local_58;
  ulonglong local_50;
  undefined *local_48;
  
  if (param_2 != param_3) {
    pbVar8 = param_2;
    do {
      pbVar7 = pbVar8;
      while( true ) {
        bVar1 = *pbVar7;
        uVar4 = (uint)bVar1;
        if ((char)bVar1 < '\0') {
          uVar3 = bVar1 & 0x1f;
          if (bVar1 < 0xe0) {
            param_2 = pbVar7 + 2;
            uVar4 = uVar3 << 6 | pbVar7[1] & 0x3f;
          }
          else {
            uVar4 = pbVar7[2] & 0x3f | (pbVar7[1] & 0x3f) << 6;
            if (bVar1 < 0xf0) {
              param_2 = pbVar7 + 3;
              uVar4 = uVar4 | uVar3 << 0xc;
            }
            else {
              param_2 = pbVar7 + 4;
              uVar4 = pbVar7[3] & 0x3f | uVar4 << 6 | (bVar1 & 7) << 0x12;
            }
          }
        }
        else {
          param_2 = pbVar7 + 1;
        }
        if ((0xd < uVar4) || ((0x2600U >> (uVar4 & 0x1f) & 1) == 0)) break;
        pbVar7 = param_2;
        if (param_2 == param_3) {
          return param_2;
        }
      }
      uVar6 = 1;
      if ((0x7f < uVar4) && (uVar6 = 2, 0x7ff < uVar4)) {
        uVar6 = 4 - (ulonglong)(uVar4 < 0x10000);
      }
      uVar5 = (longlong)param_3 - (longlong)pbVar7;
      if (uVar6 < uVar5) {
        if ((char)pbVar7[uVar6] < -0x40) goto LAB_140400935;
      }
      else if (uVar6 != uVar5) {
LAB_140400935:
        FUN_14046c1c0(pbVar7,uVar5,0,uVar6,&PTR_s____cargo_registry_src_index_crat_1405714f8);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      if (((uVar4 == 0x23) || (uVar4 == 0x3f)) && (*(char *)(param_1 + 0x40) == '\0')) {
        return pbVar8;
      }
      if (*(longlong *)(param_1 + 0x30) != 0) {
        FUN_140400015(*(longlong *)(param_1 + 0x30),
                      *(undefined8 *)(*(longlong *)(param_1 + 0x38) + 0x28),uVar4,param_2,param_3);
      }
      local_48 = &DAT_1405714b4;
      local_58 = pbVar7;
      local_50 = uVar6;
      FUN_1402adc9f(&local_58,param_1);
      pbVar8 = param_2;
    } while (param_2 != param_3);
  }
  return param_2;
}


