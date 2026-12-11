// FUN_140412e6f @ 140412e6f size=263

void FUN_140412e6f(undefined8 *param_1,undefined8 *param_2)

{
  void *_Buf1;
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  
  _Buf1 = (void *)param_2[1];
  uVar1 = param_2[2];
  uVar2 = param_2[-8];
  uVar15 = uVar2;
  if (uVar1 < uVar2) {
    uVar15 = uVar1;
  }
  iVar11 = memcmp(_Buf1,(void *)param_2[-9],uVar15);
  lVar12 = uVar1 - uVar2;
  if (iVar11 != 0) {
    lVar12 = (longlong)iVar11;
  }
  if (lVar12 < 0) {
    uVar3 = *param_2;
    uVar4 = param_2[9];
    uVar5 = param_2[7];
    uVar6 = param_2[8];
    uVar7 = param_2[5];
    uVar8 = param_2[6];
    uVar9 = param_2[3];
    uVar10 = param_2[4];
    do {
      puVar16 = param_2;
      param_2 = puVar16 + -10;
      puVar13 = param_2;
      puVar14 = puVar16;
      for (lVar12 = 10; lVar12 != 0; lVar12 = lVar12 + -1) {
        *puVar14 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar14 = puVar14 + 1;
      }
      if (param_2 == param_1) break;
      uVar2 = puVar16[-0x12];
      uVar15 = uVar2;
      if (uVar1 < uVar2) {
        uVar15 = uVar1;
      }
      iVar11 = memcmp(_Buf1,(void *)puVar16[-0x13],uVar15);
      lVar12 = uVar1 - uVar2;
      if (iVar11 != 0) {
        lVar12 = (longlong)iVar11;
      }
    } while (lVar12 < 0);
    puVar16[-10] = uVar3;
    puVar16[-9] = _Buf1;
    puVar16[-8] = uVar1;
    puVar16[-7] = uVar9;
    puVar16[-6] = uVar10;
    puVar16[-5] = uVar7;
    puVar16[-4] = uVar8;
    puVar16[-3] = uVar5;
    puVar16[-2] = uVar6;
    puVar16[-1] = uVar4;
  }
  return;
}


