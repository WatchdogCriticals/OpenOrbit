// FUN_140348f21 @ 140348f21 size=606

void FUN_140348f21(longlong *param_1,byte *param_2,longlong param_3,longlong param_4,
                  ulonglong param_5)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 uVar7;
  undefined1 uVar6;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined1 uVar11;
  int iVar12;
  byte *pbVar13;
  byte bVar14;
  int iVar15;
  
  pbVar13 = param_2 + param_3;
  bVar14 = 0x2a;
  uVar10 = 0;
  iVar12 = 0;
  uVar8 = 0;
  uVar5 = 0;
  while( true ) {
    uVar6 = (undefined1)(uVar8 >> 0x18);
    uVar7 = (undefined1)(uVar8 >> 0x20);
    uVar11 = (undefined1)(uVar8 >> 0x28);
    if (param_2 == pbVar13) break;
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    bVar2 = (&DAT_1405572a8)[bVar1];
    uVar4 = (ulonglong)bVar2;
    if (bVar2 != 0xf0) {
      if (bVar2 == 0xf1) {
        iVar15 = 1;
        uVar4 = 0;
      }
      else {
        if (bVar2 == 0xf2) {
          *(undefined1 *)(param_1 + 1) = 0;
          *(byte *)((longlong)param_1 + 9) = bVar1;
          goto LAB_14034912a;
        }
        iVar15 = 0;
      }
      uVar9 = uVar5;
      if (iVar12 == 8) {
        if (uVar10 != 0) goto LAB_140349030;
        if ((0xfffffffffffffff9 < uVar5) || (uVar9 = uVar5 + 6, param_5 < uVar9))
        goto LAB_140349124;
        *(undefined1 *)(param_4 + uVar5) = uVar11;
        *(undefined1 *)(param_4 + 1 + uVar5) = uVar7;
        *(undefined1 *)(param_4 + 2 + uVar5) = uVar6;
        *(char *)(param_4 + 3 + uVar5) = (char)(uVar8 >> 0x10);
        *(char *)(param_4 + 4 + uVar5) = (char)(uVar8 >> 8);
        *(char *)(param_4 + 5 + uVar5) = (char)uVar8;
        bVar14 = 0x2a;
        uVar10 = 0;
        iVar12 = 0;
        uVar8 = 0;
      }
      uVar8 = uVar8 | uVar4 << (bVar14 & 0x3f);
      bVar14 = bVar14 - 6;
      uVar10 = uVar10 | iVar15 << ((byte)iVar12 & 0x1f);
      iVar12 = iVar12 + 1;
      uVar5 = uVar9;
    }
  }
  if (iVar12 < 5) {
LAB_140349048:
    uVar6 = (undefined1)(uVar8 >> 0x20);
    uVar7 = (undefined1)(uVar8 >> 0x28);
    switch(iVar12) {
    case 0:
      if (uVar10 == 0) goto LAB_140349161;
      break;
    case 2:
      if (uVar10 == 0) {
LAB_1403490cd:
        if (uVar5 < param_5) {
          *(undefined1 *)(param_4 + uVar5) = uVar7;
          uVar5 = uVar5 + 1;
          goto LAB_140349161;
        }
        goto LAB_140349124;
      }
      break;
    case 3:
      if (uVar10 == 0) {
LAB_1403490e1:
        uVar4 = uVar5 + 2;
        if (uVar4 <= param_5 && uVar5 < 0xfffffffffffffffe) {
          *(undefined1 *)(param_4 + uVar5) = uVar7;
          *(undefined1 *)(param_4 + 1 + uVar5) = uVar6;
LAB_14034915e:
          uVar5 = uVar4;
LAB_140349161:
          if (param_5 < uVar5) {
            FUN_14046c060(0,uVar5,param_5,&PTR_s____cargo_registry_src_index_crat_140557100);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          *param_1 = param_4;
          param_1[1] = uVar5;
          return;
        }
        goto LAB_140349124;
      }
      break;
    case 4:
      if (uVar10 == 0) {
        uVar4 = uVar5 + 3;
        if (uVar4 <= param_5 && uVar5 < 0xfffffffffffffffd) {
          *(undefined1 *)(param_4 + uVar5) = uVar7;
          *(undefined1 *)(param_4 + 1 + uVar5) = uVar6;
          *(char *)(param_4 + 2 + uVar5) = (char)(uVar8 >> 0x18);
          goto LAB_14034915e;
        }
        goto LAB_140349124;
      }
      if (uVar10 == 8) goto LAB_1403490e1;
      if (uVar10 == 0xc) goto LAB_1403490cd;
    }
    *(undefined1 *)(param_1 + 1) = 2;
  }
  else {
    if ((uVar10 & 0xf) != 0) {
LAB_140349030:
      *(undefined1 *)(param_1 + 1) = 1;
      goto LAB_14034912a;
    }
    if (uVar5 + 3 <= param_5 && uVar5 < 0xfffffffffffffffd) {
      *(undefined1 *)(param_4 + uVar5) = uVar11;
      *(undefined1 *)(param_4 + 1 + uVar5) = uVar7;
      *(undefined1 *)(param_4 + 2 + uVar5) = uVar6;
      uVar8 = uVar8 << 0x18;
      uVar10 = (int)uVar10 >> 4;
      iVar12 = iVar12 + -4;
      uVar5 = uVar5 + 3;
      goto LAB_140349048;
    }
LAB_140349124:
    *(undefined2 *)(param_1 + 1) = 3;
  }
LAB_14034912a:
  *param_1 = 0;
  return;
}


