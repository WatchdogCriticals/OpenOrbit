// FUN_14004d21f @ 14004d21f size=617

void FUN_14004d21f(undefined8 *param_1,longlong param_2,ulonglong param_3)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  byte bVar8;
  undefined1 uVar9;
  ushort uVar10;
  undefined **ppuVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined8 local_50;
  longlong lStack_48;
  ulonglong local_40;
  
  FUN_1400012cd(&local_50,param_3);
  if (param_3 == 0) {
    uVar5 = 0;
    goto LAB_14004d3b5;
  }
  uVar10 = 0;
  uVar6 = 0;
  uVar5 = 0;
  uVar13 = 0;
  do {
    bVar1 = *(byte *)(param_2 + uVar13);
    uVar14 = (uint)bVar1;
    bVar8 = ~(byte)(-(bVar1 ^ 0x2f) >> 8) & 0x3f |
            ~(byte)(-(uVar14 ^ 0x2b) >> 8) & 0x3e |
            bVar1 + 4 & ~((byte)(0x39 - uVar14 >> 8) | (byte)(bVar1 - 0x30 >> 8)) |
            bVar1 + 0xb9 & ~((byte)(0x7a - uVar14 >> 8) | (byte)(bVar1 - 0x61 >> 8)) |
            bVar1 + 0xbf & ~((byte)(0x5a - uVar14 >> 8) | (byte)(bVar1 - 0x41 >> 8));
    bVar8 = bVar8 | (byte)(-(bVar1 ^ 0x41) >> 8) & ~(byte)(-(uint)bVar8 >> 8);
    if (bVar8 == 0xff) {
      uVar9 = 1;
      if ((4 < uVar6) || ((uVar10 & ~(ushort)(-1 << ((byte)uVar6 & 0x1f))) != 0))
      goto LAB_14004d43e;
      uVar12 = param_3 - uVar13;
      if (param_3 < uVar13) {
        ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404e02b8;
        uVar12 = param_3;
        goto LAB_14004d3ac;
      }
      uVar6 = uVar6 >> 1;
      if (uVar6 == 0) goto LAB_14004d431;
      lVar7 = 0;
      bVar4 = uVar6 == 1;
      goto LAB_14004d40d;
    }
    uVar10 = (ushort)bVar8 + uVar10 * 0x40;
    if (uVar6 < 2) {
      uVar6 = uVar6 + 6;
    }
    else {
      if (local_40 <= uVar5) {
        uVar9 = 0;
        goto LAB_14004d43e;
      }
      uVar6 = uVar6 - 2;
      *(char *)(lStack_48 + uVar5) = (char)(uVar10 >> ((byte)uVar6 & 0x1f));
      uVar5 = uVar5 + 1;
    }
    uVar13 = uVar13 + 1;
  } while (uVar13 != param_3);
  uVar9 = 1;
  if ((4 < uVar6) || (1 < uVar6 || (uVar10 & ~(ushort)(-1 << ((byte)uVar6 & 0x1f))) != 0))
  goto LAB_14004d43e;
  goto LAB_14004d39b;
  while( true ) {
    lVar7 = lVar7 + 1;
    bVar4 = true;
    if (bVar3) break;
LAB_14004d40d:
    bVar3 = bVar4;
    if (((uVar13 - param_3) + lVar7 == 0) || (*(char *)(uVar13 + param_2 + lVar7) != '='))
    goto LAB_14004d43e;
  }
  if (uVar12 < uVar6) {
    ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404e02a0;
    uVar13 = uVar6;
    param_3 = uVar12;
    goto LAB_14004d3ac;
  }
LAB_14004d431:
  if (uVar12 != uVar6) {
LAB_14004d43e:
    *(undefined1 *)(param_1 + 1) = uVar9;
    *param_1 = 0xffffffffffffffff;
    FUN_1403ef67e(local_50);
    return;
  }
LAB_14004d39b:
  if (uVar5 <= local_40) {
LAB_14004d3b5:
    param_1[2] = uVar5;
    *param_1 = local_50;
    param_1[1] = lStack_48;
    return;
  }
  ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404e02d0;
  uVar13 = 0;
  param_3 = uVar5;
  uVar12 = local_40;
LAB_14004d3ac:
  FUN_14046c060(uVar13,param_3,uVar12,ppuVar11);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


