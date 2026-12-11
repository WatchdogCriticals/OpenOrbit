// FUN_140031b19 @ 140031b19 size=363

ulonglong FUN_140031b19(longlong param_1,longlong *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  void *_Buf2;
  size_t _Size;
  longlong lVar6;
  code *pcVar7;
  longlong lVar8;
  ushort uVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined7 uVar16;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar17;
  
  uVar15 = *(ulonglong *)(param_1 + 0x28);
  if (uVar15 != 0) {
    uVar9 = FUN_14003095a(param_1,param_2);
    uVar1 = *(ushort *)(param_1 + 0x58);
    uVar13 = (ulonglong)(uVar9 & uVar1);
    uVar3 = *(ulonglong *)(param_1 + 0x50);
    lVar4 = *(longlong *)(param_1 + 0x20);
    lVar5 = *(longlong *)(param_1 + 0x48);
    lVar17 = *param_2;
    _Buf2 = (void *)param_2[1];
    lVar8 = param_2[1];
    _Size = param_2[2];
    uVar14 = 0;
    do {
      do {
        uVar11 = uVar13;
        uVar13 = 0;
      } while (uVar3 <= uVar11);
      uVar13 = (ulonglong)*(ushort *)(lVar5 + uVar11 * 4);
      if ((uVar13 == 0xffff) ||
         (uVar2 = *(ushort *)(lVar5 + 2 + uVar11 * 4),
         ((int)uVar11 - (uint)(uVar2 & uVar1) & (uint)uVar1) < uVar14)) goto LAB_140031c3d;
      if (uVar2 == uVar9) {
        if (uVar15 <= uVar13) {
          FUN_14046c139(uVar13,uVar15,&PTR_s____cargo_registry_src_index_crat_14056b1e0);
                    /* WARNING: Does not return */
          pcVar7 = (code *)invalidInstructionException();
          (*pcVar7)();
        }
        lVar6 = *(longlong *)(lVar4 + 0x40 + uVar13 * 0x68);
        if ((lVar6 != 0) != (lVar17 == 0)) {
          lVar12 = uVar13 * 0x68 + lVar4;
          uVar16 = (undefined7)(uVar14 >> 8);
          if (lVar6 == 0) {
            if (*(char *)(lVar12 + 0x48) == (char)lVar8) goto LAB_140031c6c;
          }
          else if ((*(size_t *)(lVar12 + 0x50) == _Size) &&
                  (iVar10 = memcmp(*(void **)(lVar12 + 0x48),_Buf2,_Size), iVar10 == 0)) {
            uVar15 = CONCAT71(uVar16,1);
            goto LAB_140031c3f;
          }
        }
      }
      uVar14 = uVar14 + 1;
      uVar13 = uVar11 + 1;
    } while( true );
  }
  lVar17 = *param_2;
LAB_140031c3d:
  uVar15 = 0;
LAB_140031c3f:
  if (lVar17 != 0) {
    (**(code **)(lVar17 + 0x20))(param_2[3],param_2[1],param_2[2]);
  }
LAB_140031c59:
  return uVar15 & 0xffffffff;
LAB_140031c6c:
  uVar15 = CONCAT71(uVar16,1);
  goto LAB_140031c59;
}


