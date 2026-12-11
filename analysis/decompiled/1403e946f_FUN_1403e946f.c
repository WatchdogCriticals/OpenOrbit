// FUN_1403e946f @ 1403e946f size=176

void FUN_1403e946f(undefined8 *param_1,undefined8 *param_2)

{
  void *_Buf1;
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  _Buf1 = (void *)param_2[1];
  uVar1 = param_2[2];
  uVar2 = param_2[-1];
  uVar6 = uVar2;
  if (uVar1 < uVar2) {
    uVar6 = uVar1;
  }
  iVar4 = memcmp(_Buf1,(void *)param_2[-2],uVar6);
  lVar7 = uVar1 - uVar2;
  if (iVar4 != 0) {
    lVar7 = (longlong)iVar4;
  }
  if (lVar7 < 0) {
    uVar3 = *param_2;
    do {
      puVar5 = param_2;
      puVar5[2] = puVar5[-1];
      *puVar5 = puVar5[-3];
      puVar5[1] = puVar5[-2];
      if (puVar5 + -3 == param_1) break;
      uVar2 = puVar5[-4];
      uVar6 = uVar2;
      if (uVar1 < uVar2) {
        uVar6 = uVar1;
      }
      iVar4 = memcmp(_Buf1,(void *)puVar5[-5],uVar6);
      lVar7 = uVar1 - uVar2;
      if (iVar4 != 0) {
        lVar7 = (longlong)iVar4;
      }
      param_2 = puVar5 + -3;
    } while (lVar7 < 0);
    puVar5[-3] = uVar3;
    puVar5[-2] = _Buf1;
    puVar5[-1] = uVar1;
  }
  return;
}


