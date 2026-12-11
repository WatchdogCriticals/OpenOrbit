// FUN_1400139b0 @ 1400139b0 size=448

void FUN_1400139b0(ulonglong param_1,longlong param_2)

{
  bool bVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined7 uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined *puVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined1 auStack_34 [20];
  
  if ((*(uint *)(param_2 + 0x10) & 0x2000000) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 0x4000000) == 0) {
      lVar3 = 0x14;
      uVar5 = param_1;
      if (999 < param_1) {
        uVar8 = param_1;
        do {
          uVar5 = uVar8 / 10000;
          iVar7 = (int)uVar8 + (int)uVar5 * -10000;
          uVar2 = (uint)(iVar7 * 0x147b) >> 0x13;
          *(undefined2 *)(auStack_34 + lVar3 + -4) =
               *(undefined2 *)(&DAT_140578200 + (ulonglong)uVar2 * 2);
          *(undefined2 *)(auStack_34 + lVar3 + -2) =
               *(undefined2 *)(&DAT_140578200 + (ulonglong)(iVar7 + uVar2 * -100 & 0xffff) * 2);
          lVar3 = lVar3 + -4;
          bVar1 = 9999999 < uVar8;
          uVar8 = uVar5;
        } while (bVar1);
      }
      if (9 < uVar5) {
        iVar7 = (int)uVar5;
        uVar2 = ((uint)(uVar5 >> 2) & 0xffff) * 0x147b >> 0x11;
        uVar5 = (ulonglong)uVar2;
        *(undefined2 *)(auStack_34 + lVar3 + -2) =
             *(undefined2 *)(&DAT_140578200 + (ulonglong)(iVar7 + uVar2 * -100 & 0xffff) * 2);
        lVar3 = lVar3 + -2;
      }
      if ((param_1 == 0) || (uVar5 != 0)) {
        auStack_34[lVar3 + -1] = (&DAT_140578201)[(ulonglong)((uint)uVar5 & 0xf) * 2];
        lVar3 = lVar3 + -1;
      }
      lVar4 = 0x14 - lVar3;
      puVar11 = auStack_34 + lVar3;
      puVar9 = (undefined *)0x1;
      uVar6 = 0;
      uVar10 = 0;
      goto LAB_140013b61;
    }
    lVar4 = 0x11;
    do {
      lVar3 = lVar4;
      uVar2 = (uint)param_1;
      param_1 = param_1 >> 4;
      auStack_34[lVar3 + -2] = (&DAT_1404bab58)[uVar2 & 0xf];
      lVar4 = lVar3 + -1;
    } while (param_1 != 0);
  }
  else {
    lVar4 = 0x11;
    do {
      lVar3 = lVar4;
      uVar2 = (uint)param_1;
      param_1 = param_1 >> 4;
      auStack_34[lVar3 + -2] = (&DAT_140566f40)[uVar2 & 0xf];
      lVar4 = lVar3 + -1;
    } while (param_1 != 0);
  }
  puVar11 = auStack_34 + lVar3 + -2;
  lVar4 = 0x11 - lVar4;
  puVar9 = &DAT_140571b40;
  uVar10 = 2;
  uVar6 = (undefined7)((ulonglong)(lVar3 + -2) >> 8);
LAB_140013b61:
  FUN_140013c00(param_2,CONCAT71(uVar6,1),puVar9,uVar10,puVar11,lVar4);
  return;
}


