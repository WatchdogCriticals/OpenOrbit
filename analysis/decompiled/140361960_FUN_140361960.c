// FUN_140361960 @ 140361960 size=364

void FUN_140361960(undefined8 *param_1,longlong param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined1 auStack_11 [5];
  undefined2 local_c;
  
  pbVar1 = (byte *)*param_1;
  if ((*(uint *)(param_2 + 0x10) & 0x2000000) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 0x4000000) == 0) {
      bVar2 = *pbVar1;
      uVar4 = 3;
      bVar3 = bVar2;
      if (9 < bVar2) {
        bVar3 = (byte)((uint)bVar2 + (uint)bVar2 * 0x28 >> 0xc);
        local_c = *(undefined2 *)(&DAT_140578200 + (ulonglong)(byte)(bVar2 + bVar3 * -100) * 2);
        uVar4 = 1;
      }
      if (bVar2 == 0 || bVar3 != 0) {
        auStack_11[uVar4 + 3] = (&DAT_140578201)[(ulonglong)bVar3 * 2];
        uVar4 = uVar4 - 1;
      }
      puVar5 = auStack_11 + uVar4 + 4;
      uVar4 = uVar4 ^ 3;
      puVar6 = (undefined *)0x1;
      uVar9 = 0;
      goto LAB_140361ac0;
    }
    lVar8 = 3;
    bVar2 = *pbVar1;
    do {
      lVar7 = lVar8;
      bVar3 = bVar2 >> 4;
      auStack_11[lVar7] = (&DAT_1404bab58)[bVar2 & 0xf];
      lVar8 = lVar7 + -1;
      bVar2 = bVar3;
    } while (bVar3 != 0);
    puVar5 = auStack_11 + lVar7;
  }
  else {
    lVar8 = 3;
    bVar2 = *pbVar1;
    do {
      lVar7 = lVar8;
      bVar3 = bVar2 >> 4;
      auStack_11[lVar7 + 5] = (&DAT_140566f40)[bVar2 & 0xf];
      lVar8 = lVar7 + -1;
      bVar2 = bVar3;
    } while (bVar3 != 0);
    puVar5 = auStack_11 + lVar7 + 5;
  }
  uVar4 = 3 - lVar8;
  puVar6 = &DAT_140571b40;
  uVar9 = 2;
LAB_140361ac0:
  FUN_140013c00(param_2,1,puVar6,uVar9,puVar5,uVar4);
  return;
}


