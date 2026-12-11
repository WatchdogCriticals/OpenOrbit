// FUN_1400e6c42 @ 1400e6c42 size=178

void FUN_1400e6c42(undefined1 *param_1)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  longlong local_38;
  uint *local_30;
  longlong local_28;
  
  FUN_1400b6528(&local_38);
  puVar2 = local_30;
  lVar1 = local_38;
  if (local_38 == -1) {
    *(uint **)(param_1 + 8) = local_30;
    *param_1 = 1;
    return;
  }
  FUN_140001e30(&local_38,local_30,local_28);
  if (local_28 == 4) {
    uVar3 = *local_30;
    uVar3 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    bVar4 = 0x6461726b < uVar3 == uVar3 < 0x6461726b;
  }
  else {
    bVar4 = false;
  }
  param_1[1] = bVar4;
  *param_1 = 0;
  FUN_1400011d8(local_38,local_30,1,1);
  FUN_1400011d8(lVar1,puVar2,1,1);
  return;
}


