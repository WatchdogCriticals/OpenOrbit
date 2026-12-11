// FUN_14001f870 @ 14001f870 size=465

void FUN_14001f870(uint *param_1,longlong param_2)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined *puVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined1 auStack_2a [10];
  
  if ((*(uint *)(param_2 + 0x10) & 0x2000000) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 0x4000000) == 0) {
      uVar9 = *param_1;
      lVar3 = 10;
      uVar6 = (ulonglong)uVar9;
      if (999 < uVar9) {
        uVar8 = uVar9;
        do {
          uVar6 = (ulonglong)uVar8 / 10000;
          *(undefined2 *)(auStack_2a + lVar3 + -4) =
               *(undefined2 *)(&DAT_140578200 + (ulonglong)((uVar8 % 10000) / 100) * 2);
          *(undefined2 *)(auStack_2a + lVar3 + -2) =
               *(undefined2 *)(&DAT_140578200 + (ulonglong)((uVar8 % 10000) % 100) * 2);
          lVar3 = lVar3 + -4;
          bVar1 = 9999999 < uVar8;
          uVar8 = uVar8 / 10000;
        } while (bVar1);
      }
      uVar5 = (uint)uVar6;
      uVar8 = uVar5;
      if (9 < uVar5) {
        uVar8 = (uint)((uVar6 & 0xffff) >> 2) / 0x19;
        *(undefined2 *)(auStack_2a + lVar3 + -2) =
             *(undefined2 *)(&DAT_140578200 + (ulonglong)(uVar5 + uVar8 * -100 & 0xffff) * 2);
        lVar3 = lVar3 + -2;
      }
      if ((uVar9 == 0) || (uVar8 != 0)) {
        auStack_2a[lVar3 + -1] = (&DAT_140578201)[(ulonglong)(uVar8 & 0xf) * 2];
        lVar3 = lVar3 + -1;
      }
      lVar2 = 10 - lVar3;
      puVar10 = auStack_2a + lVar3;
      puVar4 = (undefined *)0x1;
      uVar7 = 0;
      goto LAB_14001fa32;
    }
    lVar2 = 9;
    uVar9 = *param_1;
    do {
      lVar3 = lVar2;
      uVar8 = uVar9 >> 4;
      auStack_2a[lVar3 + -2] = (&DAT_1404bab58)[uVar9 & 0xf];
      lVar2 = lVar3 + -1;
      uVar9 = uVar8;
    } while (uVar8 != 0);
  }
  else {
    lVar2 = 9;
    uVar9 = *param_1;
    do {
      lVar3 = lVar2;
      uVar8 = uVar9 >> 4;
      auStack_2a[lVar3 + -2] = (&DAT_140566f40)[uVar9 & 0xf];
      lVar2 = lVar3 + -1;
      uVar9 = uVar8;
    } while (uVar8 != 0);
  }
  puVar10 = auStack_2a + lVar3 + -2;
  lVar2 = 9 - lVar2;
  puVar4 = &DAT_140571b40;
  uVar7 = 2;
LAB_14001fa32:
  FUN_140013c00(param_2,1,puVar4,uVar7,puVar10,lVar2);
  return;
}


