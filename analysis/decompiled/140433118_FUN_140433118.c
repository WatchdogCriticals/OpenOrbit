// FUN_140433118 @ 140433118 size=746

ulonglong FUN_140433118(byte *param_1,byte *param_2)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  byte *pbVar4;
  ulonglong uVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  longlong local_60;
  byte *local_58;
  byte *local_50;
  byte *local_48;
  byte *local_40;
  byte *local_38;
  undefined8 uStack_30;
  byte *local_28;
  undefined2 local_20;
  
  local_40 = param_1 + (longlong)param_2;
  local_60 = 0x3a0000002e;
  local_58 = param_1;
  uStack_30 = 0;
  local_20 = 1;
  pbVar4 = (byte *)0x0;
  do {
    local_48 = param_1 + 1;
    bVar1 = *param_1;
    uVar10 = (uint)bVar1;
    if ((char)bVar1 < '\0') {
      uVar8 = bVar1 & 0x1f;
      local_48 = param_1 + 2;
      if (bVar1 < 0xe0) {
        uVar10 = uVar8 << 6 | param_1[1] & 0x3f;
      }
      else {
        local_48 = param_1 + 3;
        uVar10 = param_1[2] & 0x3f | (param_1[1] & 0x3f) << 6;
        if (bVar1 < 0xf0) {
          uVar10 = uVar10 | uVar8 << 0xc;
        }
        else {
          local_48 = param_1 + 4;
          uVar10 = param_1[3] & 0x3f | uVar10 << 6 | (bVar1 & 7) << 0x12;
        }
      }
    }
    local_38 = local_48 + ((longlong)pbVar4 - (longlong)param_1);
    lVar9 = 0;
    while (lVar9 != 8) {
      puVar6 = (uint *)((longlong)&local_60 + lVar9);
      lVar9 = lVar9 + 4;
      if (*puVar6 == uVar10) goto LAB_140433214;
    }
    pbVar4 = local_38;
    param_1 = local_48;
  } while (local_48 != local_40);
  pbVar4 = param_2;
LAB_140433214:
  if ((pbVar4 < (byte *)0x3) ||
     (local_50 = param_2, local_28 = param_2, uVar5 = FUN_14043074c(0,pbVar4,0x2e00000020),
     pbVar4 + -8 < (byte *)0xfffffffffffffffb)) {
    uVar5 = 0;
    goto LAB_1404333b3;
  }
  puVar6 = (uint *)FUN_140361f10(0);
  if (puVar6 == (uint *)0x0) {
    FUN_14046a627(1,pbVar4);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  pbVar7 = (byte *)0x0;
  do {
    *(byte *)((longlong)puVar6 + (longlong)pbVar7) =
         ((byte)(pbVar7[uVar5] + 0x9f) < 0x1a) << 5 ^ pbVar7[uVar5];
    pbVar7 = pbVar7 + 1;
  } while (pbVar4 != pbVar7);
  if (pbVar4 == (byte *)0x7) {
    if (*(int *)((longlong)puVar6 + 3) == 0x2454554f && *puVar6 == 0x4f4e4f43) goto LAB_140433335;
    uVar10 = *puVar6 ^ 0x464e4f43;
    uVar8 = *(uint *)((longlong)puVar6 + 3) ^ 0x24474946;
LAB_140433331:
    if (uVar8 == 0 && uVar10 == 0) goto LAB_140433335;
LAB_14043333b:
    if ((-0x41 < *(char *)((longlong)puVar6 + 3)) &&
       ((*(char *)((longlong)puVar6 + 2) == 'M' && (short)*puVar6 == 0x4f43 ||
        (*(char *)((longlong)puVar6 + 2) == 'T' && (short)*puVar6 == 0x504c)))) {
      local_60 = (longlong)puVar6 + 3;
      local_58 = pbVar4 + (longlong)puVar6;
      uVar10 = FUN_14034c515();
      if (uVar10 != 0xffffffff) {
        uVar5 = (ulonglong)uVar10;
        iVar3 = FUN_14034c515(&local_60);
        if ((iVar3 == -1) &&
           ((uVar10 - 0x31 < 9 ||
            (((uVar10 - 0xb2 < 8 && ((0x83U >> (uVar10 - 0xb2 & 0x1f) & 1) != 0)) ||
             (uVar5 = (ulonglong)(uVar10 - 0x2074), uVar10 - 0x2074 < 6)))))) goto LAB_140433335;
      }
    }
LAB_14043339a:
    uVar5 = 0;
  }
  else {
    if (pbVar4 != (byte *)0x6) {
      if (pbVar4 == (byte *)0x3) {
        if ((((*(char *)((longlong)puVar6 + 2) == 'N' && (short)*puVar6 == 0x4f43) ||
             (*(char *)((longlong)puVar6 + 2) == 'N' && (short)*puVar6 == 0x5250)) ||
            (*(char *)((longlong)puVar6 + 2) == 'X' && (short)*puVar6 == 0x5541)) ||
           (*(char *)((longlong)puVar6 + 2) == 'L' && (short)*puVar6 == 0x554e)) goto LAB_140433335;
      }
      else if ((byte *)0x3 < pbVar4) goto LAB_14043333b;
      goto LAB_14043339a;
    }
    if ((short)puVar6[1] != 0x244e || *puVar6 != 0x494e4f43) {
      uVar10 = *puVar6 ^ 0x434f4c43;
      uVar8 = (ushort)puVar6[1] ^ 0x244b;
      goto LAB_140433331;
    }
LAB_140433335:
    uVar5 = CONCAT71((int7)(uVar5 >> 8),1);
  }
  FUN_1400011d8(pbVar4,puVar6,1,1);
LAB_1404333b3:
  return uVar5 & 0xffffffff;
}


