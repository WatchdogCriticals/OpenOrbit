// FUN_14002aada @ 14002aada size=345

void FUN_14002aada(undefined8 *param_1,ulonglong param_2,ulonglong param_3)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined2 uVar6;
  longlong lVar5;
  ushort uVar7;
  char *pcVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  byte *pbVar11;
  uint uVar12;
  ulonglong uVar13;
  bool bVar14;
  
  uVar9 = param_3;
  while (uVar10 = param_2, lVar5 = FUN_140017c10(0x3a,param_2,uVar9), lVar5 == 1) {
    if (*(char *)(param_2 + uVar10) == ':') {
      uVar9 = uVar10 + 1;
      if (uVar9 < param_3) {
        if (*(char *)(param_2 + uVar9) < -0x40) {
LAB_14002ab28:
          FUN_14046c1c0(param_2,param_3,uVar9,param_3,
                        &PTR_s____cargo_registry_src_index_crat_1404bf9d0);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
      }
      else if (param_3 != uVar9) goto LAB_14002ab28;
      lVar5 = param_3 - uVar9;
      if (lVar5 == 0) break;
      pcVar8 = (char *)(uVar9 + param_2);
      if (lVar5 == 1) {
        cVar2 = *pcVar8;
        if ((cVar2 == '+') || (cVar2 == '-')) break;
      }
      else {
        cVar2 = *pcVar8;
      }
      uVar9 = (ulonglong)(cVar2 == '+');
      uVar13 = lVar5 - uVar9;
      if (4 < uVar13) {
        pbVar11 = (byte *)(pcVar8 + uVar9);
        uVar12 = 0;
        goto LAB_14002abcc;
      }
      if (uVar13 != 0) {
        iVar4 = 0;
        goto LAB_14002aba1;
      }
      uVar6 = 0;
      goto LAB_14002abf5;
    }
    uVar9 = uVar10;
    if (param_3 < uVar10) break;
  }
  goto LAB_14002abfc;
  while( true ) {
    uVar3 = (ushort)(uVar12 * 10);
    if ((short)(uVar12 * 10 >> 0x10) != 0) {
      uVar6 = 0;
      bVar14 = true;
      goto LAB_14002abf8;
    }
    uVar7 = (ushort)(*pbVar11 - 0x30);
    uVar12 = (uint)(ushort)(uVar3 + uVar7);
    if ((9 < *pbVar11 - 0x30) || (pbVar11 = pbVar11 + 1, CARRY2(uVar3,uVar7))) break;
LAB_14002abcc:
    uVar6 = (undefined2)uVar12;
    bVar14 = uVar13 == 0;
    uVar13 = uVar13 - 1;
    if (bVar14) goto LAB_14002abf5;
  }
  goto LAB_14002abfc;
  while( true ) {
    iVar4 = iVar4 * 10 + uVar12;
    uVar6 = (undefined2)iVar4;
    uVar10 = uVar10 + 1;
    if ((param_3 - uVar9) - 1 == uVar10) break;
LAB_14002aba1:
    uVar12 = *(byte *)(uVar9 + param_2 + 1 + uVar10) - 0x30;
    if (9 < uVar12) goto LAB_14002abfc;
  }
LAB_14002abf5:
  bVar14 = false;
LAB_14002abf8:
  if (!bVar14) {
    *param_1 = pcVar8;
    param_1[1] = lVar5;
    *(undefined2 *)(param_1 + 2) = uVar6;
    return;
  }
LAB_14002abfc:
  *param_1 = 0;
  return;
}


