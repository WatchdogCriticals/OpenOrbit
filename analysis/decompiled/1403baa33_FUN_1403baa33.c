// FUN_1403baa33 @ 1403baa33 size=208

longlong FUN_1403baa33(longlong param_1,longlong param_2,void *param_3,ulonglong param_4)

{
  ushort uVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong _Size;
  ulonglong uVar7;
  bool bVar8;
  
  if (param_1 == 0) {
    return 0;
  }
  do {
    uVar1 = *(ushort *)(param_1 + 0x21a);
    lVar5 = (ulonglong)((uint)uVar1 * 8) * 3;
    uVar7 = 0xffffffffffffffff;
    lVar4 = param_1 + 8;
    do {
      if (lVar5 == 0) {
        uVar7 = (ulonglong)uVar1;
        goto LAB_1403baacd;
      }
      uVar2 = *(ulonglong *)(lVar4 + 0x10);
      _Size = uVar2;
      if (param_4 < uVar2) {
        _Size = param_4;
      }
      iVar3 = memcmp(param_3,*(void **)(lVar4 + 8),_Size);
      lVar6 = param_4 - uVar2;
      if (iVar3 != 0) {
        lVar6 = (longlong)iVar3;
      }
      uVar7 = uVar7 + 1;
      lVar5 = lVar5 + -0x18;
      lVar4 = lVar4 + 0x18;
    } while ((char)((0 < lVar6) - (lVar6 < 0)) == '\x01');
    if (0 < lVar6 == lVar6 < 0) {
      return param_1 + uVar7 * 0x18 + 0x110;
    }
LAB_1403baacd:
    bVar8 = param_2 == 0;
    param_2 = param_2 + -1;
    if (bVar8) {
      return 0;
    }
    param_1 = *(longlong *)(param_1 + 0x220 + uVar7 * 8);
  } while( true );
}


