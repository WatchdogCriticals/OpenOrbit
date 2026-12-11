// FUN_140354015 @ 140354015 size=220

longlong FUN_140354015(void *param_1,ulonglong param_2,char *param_3)

{
  ushort uVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong _Size;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  
  if ((*param_3 != '\x05') || (lVar8 = *(longlong *)(param_3 + 8), lVar8 == 0)) {
    return 0;
  }
  lVar9 = *(longlong *)(param_3 + 0x10);
  do {
    uVar1 = *(ushort *)(lVar8 + 0x272);
    lVar5 = (ulonglong)((uint)uVar1 * 8) * 3;
    uVar7 = 0xffffffffffffffff;
    lVar4 = lVar8 + 0x168;
    do {
      if (lVar5 == 0) {
        uVar7 = (ulonglong)uVar1;
        goto LAB_1403540bf;
      }
      uVar2 = *(ulonglong *)(lVar4 + 0x10);
      _Size = uVar2;
      if (param_2 < uVar2) {
        _Size = param_2;
      }
      iVar3 = memcmp(param_1,*(void **)(lVar4 + 8),_Size);
      lVar6 = param_2 - uVar2;
      if (iVar3 != 0) {
        lVar6 = (longlong)iVar3;
      }
      uVar7 = uVar7 + 1;
      lVar5 = lVar5 + -0x18;
      lVar4 = lVar4 + 0x18;
    } while ((char)((0 < lVar6) - (lVar6 < 0)) == '\x01');
    if (0 < lVar6 == lVar6 < 0) {
      return lVar8 + uVar7 * 0x20;
    }
LAB_1403540bf:
    bVar10 = lVar9 == 0;
    lVar9 = lVar9 + -1;
    if (bVar10) {
      return 0;
    }
    lVar8 = *(longlong *)(lVar8 + 0x278 + uVar7 * 8);
  } while( true );
}


