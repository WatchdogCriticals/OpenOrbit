// FUN_140014250 @ 140014250 size=445

void FUN_140014250(undefined8 *param_1,longlong param_2)

{
  bool bVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined7 uVar7;
  int iVar8;
  undefined *puVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined1 auStack_34 [20];
  
  uVar10 = *(ulonglong *)*param_1;
  if ((*(uint *)(param_2 + 0x10) & 0x2000000) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 0x4000000) == 0) {
      lVar3 = 0x14;
      uVar6 = uVar10;
      if (999 < uVar10) {
        uVar4 = uVar10;
        do {
          uVar6 = uVar4 / 10000;
          iVar8 = (int)uVar4 + (int)uVar6 * -10000;
          uVar2 = (uint)(iVar8 * 0x147b) >> 0x13;
          *(undefined2 *)(auStack_34 + lVar3 + -4) =
               *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar2 * 2);
          *(undefined2 *)(auStack_34 + lVar3 + -2) =
               *(undefined2 *)(&DAT_140578200 + (ulonglong)(iVar8 + uVar2 * -100 & 0xffff) * 2);
          lVar3 = lVar3 + -4;
          bVar1 = 9999999 < uVar4;
          uVar4 = uVar6;
        } while (bVar1);
      }
      if (9 < uVar6) {
        iVar8 = (int)uVar6;
        uVar2 = ((uint)(uVar6 >> 2) & 0xffff) * 0x147b >> 0x11;
        uVar6 = (ulonglong)uVar2;
        *(undefined2 *)(auStack_34 + lVar3 + -2) =
             *(undefined2 *)(&DAT_140578200 + (ulonglong)(iVar8 + uVar2 * -100 & 0xffff) * 2);
        lVar3 = lVar3 + -2;
      }
      if ((uVar10 == 0) || (uVar6 != 0)) {
        auStack_34[lVar3 + -1] = (&DAT_140578201)[(ulonglong)((uint)uVar6 & 0xf) * 2];
        lVar3 = lVar3 + -1;
      }
      lVar5 = 0x14 - lVar3;
      puVar12 = auStack_34 + lVar3;
      puVar9 = (undefined *)0x1;
      uVar7 = 0;
      uVar11 = 0;
      goto LAB_1400143fe;
    }
    lVar3 = 0x11;
    do {
      lVar5 = lVar3;
      uVar2 = (uint)uVar10;
      uVar10 = uVar10 >> 4;
      auStack_34[lVar5 + -2] = (&DAT_1404bab58)[uVar2 & 0xf];
      lVar3 = lVar5 + -1;
    } while (uVar10 != 0);
  }
  else {
    lVar3 = 0x11;
    do {
      lVar5 = lVar3;
      uVar2 = (uint)uVar10;
      uVar10 = uVar10 >> 4;
      auStack_34[lVar5 + -2] = (&DAT_140566f40)[uVar2 & 0xf];
      lVar3 = lVar5 + -1;
    } while (uVar10 != 0);
  }
  puVar12 = auStack_34 + lVar5 + -2;
  lVar5 = 0x11 - lVar3;
  puVar9 = &DAT_140571b40;
  uVar11 = 2;
  uVar7 = (undefined7)((ulonglong)lVar3 >> 8);
LAB_1400143fe:
  FUN_140013c00(param_2,CONCAT71(uVar7,1),puVar9,uVar11,puVar12,lVar5);
  return;
}


