// FUN_14034dfd0 @ 14034dfd0 size=371

void FUN_14034dfd0(undefined8 *param_1,longlong *param_2,undefined8 *param_3)

{
  ushort uVar1;
  void *_Buf1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong _Size;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  bool bVar12;
  
  lVar11 = *param_2;
  if (lVar11 == 0) {
    param_1[2] = param_3[2];
    uVar4 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar4;
    param_1[3] = param_2;
    param_1[4] = 0;
    return;
  }
  lVar9 = param_2[1];
  _Buf1 = (void *)param_3[1];
  uVar2 = param_3[2];
  do {
    uVar1 = *(ushort *)(lVar11 + 0x272);
    lVar7 = (ulonglong)((uint)uVar1 * 8) * 3;
    uVar8 = 0xffffffffffffffff;
    lVar6 = lVar11 + 0x168;
    do {
      if (lVar7 == 0) {
        uVar8 = (ulonglong)uVar1;
        goto LAB_14034e080;
      }
      uVar3 = *(ulonglong *)(lVar6 + 0x10);
      _Size = uVar3;
      if (uVar2 < uVar3) {
        _Size = uVar2;
      }
      iVar5 = memcmp(_Buf1,*(void **)(lVar6 + 8),_Size);
      lVar10 = uVar2 - uVar3;
      if (iVar5 != 0) {
        lVar10 = (longlong)iVar5;
      }
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + -0x18;
      lVar6 = lVar6 + 0x18;
    } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
    if (0 < lVar10 == lVar10 < 0) {
      param_1[1] = lVar11;
      param_1[2] = lVar9;
      param_1[3] = uVar8;
      param_1[4] = param_2;
      *param_1 = 0xffffffffffffffff;
      FUN_1400011d8(*param_3,_Buf1,1,1);
      return;
    }
LAB_14034e080:
    bVar12 = lVar9 == 0;
    lVar9 = lVar9 + -1;
    if (bVar12) {
      param_1[2] = param_3[2];
      uVar4 = param_3[1];
      *param_1 = *param_3;
      param_1[1] = uVar4;
      param_1[3] = param_2;
      param_1[4] = lVar11;
      param_1[5] = 0;
      param_1[6] = uVar8;
      return;
    }
    lVar11 = *(longlong *)(lVar11 + 0x278 + uVar8 * 8);
  } while( true );
}


