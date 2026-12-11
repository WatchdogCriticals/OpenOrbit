// FUN_1402f9d38 @ 1402f9d38 size=364

undefined8 FUN_1402f9d38(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  undefined8 uVar4;
  byte *pbVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 local_a8;
  undefined8 local_a0;
  longlong local_98;
  undefined1 local_90;
  longlong local_60;
  longlong local_58;
  undefined1 *local_50;
  undefined8 local_48;
  longlong local_40;
  longlong local_38;
  
  local_50 = &DAT_14054f760;
  local_48 = 1;
  local_a8 = 1;
  local_a0 = 0;
  local_90 = 0x30;
  local_98 = param_2;
  local_60 = param_1;
  local_58 = param_2;
  do {
    FUN_1402f6e90(&local_40,&local_a8);
  } while (local_40 == 0);
  if ((int)local_40 != 1) {
    local_38 = param_2;
  }
  if ((ulonglong)(param_2 - local_38) < 0x11) {
    uVar4 = 1;
    if (param_2 != local_38) {
      pbVar5 = (byte *)(local_38 + param_1);
      uVar6 = 0;
      do {
        bVar2 = *pbVar5;
        uVar7 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          uVar8 = bVar2 & 0x1f;
          pbVar1 = pbVar5 + 1;
          if (bVar2 < 0xe0) {
            pbVar5 = pbVar5 + 2;
            uVar7 = uVar8 << 6 | *pbVar1 & 0x3f;
          }
          else {
            uVar7 = pbVar5[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
            if (bVar2 < 0xf0) {
              pbVar5 = pbVar5 + 3;
              uVar7 = uVar7 | uVar8 << 0xc;
            }
            else {
              pbVar1 = pbVar5 + 3;
              pbVar5 = pbVar5 + 4;
              uVar7 = *pbVar1 & 0x3f | uVar7 << 6 | (bVar2 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar5 = pbVar5 + 1;
        }
        uVar8 = uVar7 - 0x30;
        if (0x39 < uVar7) {
          uVar8 = (uVar7 - 0x41 & 0xffffffdf) + 10;
        }
        if (0xf < uVar8) {
          FUN_14046c1e0(&PTR_s__cargo_registry_25cdd57fae9f0462_14054f768,uVar6);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        uVar6 = (ulonglong)uVar8 | uVar6 << 4;
      } while (pbVar5 != (byte *)(param_2 + param_1));
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


