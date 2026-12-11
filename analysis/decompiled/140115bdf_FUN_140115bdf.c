// FUN_140115bdf @ 140115bdf size=255

void FUN_140115bdf(undefined1 *param_1)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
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
  FUN_140001e30(&local_38,local_30);
  if (local_28 != 7) {
    if (local_28 == 0xb) {
      cVar6 = *(longlong *)((longlong)local_30 + 3) == 0x746e65726170736e &&
              *(longlong *)local_30 == 0x726170736e617274;
    }
    else {
      cVar6 = '\0';
    }
    goto LAB_140115ca2;
  }
  uVar3 = *local_30;
  uVar3 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
  uVar4 = 0x6f766572;
  if (uVar3 == 0x6f766572) {
    uVar3 = *(uint *)((longlong)local_30 + 3);
    uVar3 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    uVar4 = 0x726c6179;
    iVar5 = 0;
    if (uVar3 != 0x726c6179) goto LAB_140115c85;
  }
  else {
LAB_140115c85:
    iVar5 = (uint)(uVar4 <= uVar3) * 2 + -1;
  }
  cVar6 = (iVar5 == 0) * '\x02';
LAB_140115ca2:
  param_1[1] = cVar6;
  *param_1 = 0;
  FUN_1400011d8(local_38,local_30,1,1);
  FUN_1400011d8(lVar1,puVar2,1,1);
  return;
}


