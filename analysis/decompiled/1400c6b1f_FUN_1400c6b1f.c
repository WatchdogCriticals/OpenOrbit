// FUN_1400c6b1f @ 1400c6b1f size=638

void FUN_1400c6b1f(longlong *param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  byte local_89;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong *local_70;
  byte *local_68;
  code *local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  lVar8 = param_3 * 3;
  if (lVar8 < 0) {
    uVar9 = 0;
LAB_1400c6b3a:
    FUN_14046a627(uVar9,lVar8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_70 = param_1;
  if (param_3 == 0) {
    local_88 = 0;
    local_80 = 1;
    local_78 = 0;
  }
  else {
    lVar7 = FUN_140361f10(0,lVar8);
    if (lVar7 == 0) {
      uVar9 = 1;
      goto LAB_1400c6b3a;
    }
    local_78 = 0;
    lVar10 = 0;
    lVar11 = 0;
    local_88 = lVar8;
    local_80 = lVar7;
    do {
      bVar1 = *(byte *)(param_2 + lVar11);
      bVar4 = (byte)(bVar1 - 0x30) < 10;
      if (0x40 < bVar1) {
        bVar4 = bVar1 < 0x5b;
      }
      bVar3 = bVar1 < 0x7b;
      if (bVar1 < 0x61) {
        bVar3 = bVar4;
      }
      local_89 = bVar1;
      if (bVar3) {
        if ((char)bVar1 < '\0') {
          if ((ulonglong)(local_88 - lVar10) < 2) {
            FUN_14046c962(&local_88,lVar10,2,1,1);
          }
          *(byte *)(local_80 + lVar10) = bVar1 >> 6 | 0xc0;
          *(byte *)(local_80 + 1 + lVar10) = bVar1 & 0xbf;
          lVar8 = 2;
        }
        else {
LAB_1400c6c17:
          if (local_88 == lVar10) {
            FUN_14046c962(&local_88,lVar10,1,1,1);
          }
          *(byte *)(local_80 + lVar10) = bVar1;
          lVar8 = 1;
        }
        lVar10 = lVar10 + lVar8;
        lVar7 = local_80;
        local_78 = lVar10;
      }
      else {
        if (((bVar1 - 0x2d < 2) || (bVar1 == 0x5f)) || (bVar1 == 0x7e)) goto LAB_1400c6c17;
        local_68 = &local_89;
        local_60 = FUN_14001cb80;
        FUN_140004220(&local_58,&DAT_140541123,&local_68);
        uVar6 = local_48;
        uVar5 = local_50;
        uVar9 = local_58;
        if ((ulonglong)(local_88 - lVar10) < local_48) {
          FUN_14046c962(&local_88,lVar10,local_48,1,1);
          lVar10 = local_78;
          lVar7 = local_80;
LAB_1400c6c98:
          FUN_140469a10(lVar10 + lVar7,uVar5,uVar6);
          lVar10 = local_78;
        }
        else if (local_48 != 0) goto LAB_1400c6c98;
        lVar10 = lVar10 + uVar6;
        local_78 = lVar10;
        FUN_1400011d8(uVar9,uVar5,1,1);
      }
      lVar11 = lVar11 + 1;
    } while (param_3 != lVar11);
  }
  local_70[2] = local_78;
  *local_70 = local_88;
  local_70[1] = local_80;
  return;
}


