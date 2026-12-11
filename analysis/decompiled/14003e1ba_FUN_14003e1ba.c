// FUN_14003e1ba @ 14003e1ba size=185

uint FUN_14003e1ba(longlong param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  longlong *plVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  
  puVar4 = *(uint **)(param_1 + 0x60);
  uVar2 = *(uint *)(param_1 + 0xb8);
  plVar5 = *(longlong **)(param_1 + 0x68);
  cVar1 = *(char *)(param_1 + 0xbc);
  puVar8 = *(uint **)(param_1 + 0x58);
  while( true ) {
    if (puVar8 == puVar4) {
      return 0xffffffff;
    }
    *(uint **)(param_1 + 0x58) = puVar8 + 1;
    uVar3 = *puVar8;
    if (uVar3 < uVar2) break;
    uVar6 = 0xffff;
    if ((char)plVar5[7] != '\0') {
      uVar6 = 0xfff;
    }
    if (uVar6 < uVar3) {
      iVar7 = FUN_14003b478(plVar5,uVar3);
    }
    else {
      iVar7 = *(int *)(plVar5[2] +
                      (ulonglong)
                      ((uVar3 & 0x3f) + (uint)*(ushort *)(*plVar5 + (ulonglong)(uVar3 >> 6) * 2)) *
                      4);
    }
    if (iVar7 != -1) {
      return uVar3;
    }
    puVar8 = puVar8 + 1;
    if (cVar1 != '\x01') {
      return uVar3;
    }
  }
  return uVar3;
}


