// FUN_1403e6a89 @ 1403e6a89 size=244

void FUN_1403e6a89(undefined8 *param_1,undefined8 *param_2)

{
  void *_Buf1;
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  _Buf1 = (void *)param_2[1];
  uVar1 = param_2[2];
  uVar2 = param_2[-5];
  uVar10 = uVar2;
  if (uVar1 < uVar2) {
    uVar10 = uVar1;
  }
  iVar8 = memcmp(_Buf1,(void *)param_2[-6],uVar10);
  lVar11 = uVar1 - uVar2;
  if (iVar8 != 0) {
    lVar11 = (longlong)iVar8;
  }
  if (lVar11 < 0) {
    uVar3 = *param_2;
    uVar4 = param_2[5];
    uVar5 = param_2[6];
    uVar6 = param_2[3];
    uVar7 = param_2[4];
    do {
      puVar9 = param_2;
      puVar9[6] = puVar9[-1];
      puVar9[4] = puVar9[-3];
      puVar9[5] = puVar9[-2];
      puVar9[2] = puVar9[-5];
      puVar9[3] = puVar9[-4];
      *puVar9 = puVar9[-7];
      puVar9[1] = puVar9[-6];
      if (puVar9 + -7 == param_1) break;
      uVar2 = puVar9[-0xc];
      uVar10 = uVar2;
      if (uVar1 < uVar2) {
        uVar10 = uVar1;
      }
      iVar8 = memcmp(_Buf1,(void *)puVar9[-0xd],uVar10);
      lVar11 = uVar1 - uVar2;
      if (iVar8 != 0) {
        lVar11 = (longlong)iVar8;
      }
      param_2 = puVar9 + -7;
    } while (lVar11 < 0);
    puVar9[-7] = uVar3;
    puVar9[-6] = _Buf1;
    puVar9[-5] = uVar1;
    puVar9[-4] = uVar6;
    puVar9[-3] = uVar7;
    puVar9[-2] = uVar4;
    puVar9[-1] = uVar5;
  }
  return;
}


