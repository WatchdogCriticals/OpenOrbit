// FUN_1400315b4 @ 1400315b4 size=582

void FUN_1400315b4(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  void *_Buf2;
  size_t _Size;
  longlong lVar8;
  code *pcVar9;
  longlong lVar10;
  char cVar11;
  ushort uVar12;
  int iVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  
  cVar11 = FUN_14003114c(param_2);
  if (cVar11 != '\0') {
    *(undefined1 *)((longlong)param_1 + 0x32) = 0xff;
    if (*param_3 == 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00014003160b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_3 + 0x20))(param_3[3],param_3[1],param_3[2]);
    return;
  }
  uVar12 = FUN_14003095a(param_2,param_3);
  uVar1 = *(ushort *)(param_2 + 0xb);
  uVar17 = (ulonglong)(uVar12 & uVar1);
  uVar3 = param_2[10];
  lVar4 = param_2[9];
  lVar5 = param_2[4];
  uVar6 = param_2[5];
  lVar7 = *param_3;
  _Buf2 = (void *)param_3[1];
  lVar10 = param_3[1];
  _Size = param_3[2];
  uVar16 = 0;
  while( true ) {
    do {
      uVar14 = uVar17;
      uVar17 = 0;
    } while (uVar3 <= uVar14);
    uVar17 = (ulonglong)*(ushort *)(lVar4 + uVar14 * 4);
    if ((uVar17 == 0xffff) ||
       (uVar2 = *(ushort *)(lVar4 + 2 + uVar14 * 4),
       ((int)uVar14 - (uint)(uVar1 & uVar2) & (uint)uVar1) < uVar16)) break;
    if (uVar2 == uVar12) {
      if (uVar6 <= uVar17) {
        FUN_14046c139(uVar17,uVar6,&PTR_s____cargo_registry_src_index_crat_140547a30);
                    /* WARNING: Does not return */
        pcVar9 = (code *)invalidInstructionException();
        (*pcVar9)();
      }
      lVar8 = *(longlong *)(lVar5 + 0x40 + uVar17 * 0x68);
      if ((lVar8 != 0) != (lVar7 == 0)) {
        lVar15 = uVar17 * 0x68 + lVar5;
        if (lVar8 == 0) {
          if (*(char *)(lVar15 + 0x48) == (char)lVar10) {
            *param_1 = param_2;
            param_1[1] = uVar14;
            param_1[2] = uVar17;
            *(undefined1 *)((longlong)param_1 + 0x32) = 2;
            return;
          }
        }
        else if ((*(size_t *)(lVar15 + 0x50) == _Size) &&
                (iVar13 = memcmp(*(void **)(lVar15 + 0x48),_Buf2,_Size), iVar13 == 0)) {
          *param_1 = param_2;
          param_1[1] = uVar14;
          param_1[2] = uVar17;
          *(undefined1 *)((longlong)param_1 + 0x32) = 2;
          if (lVar7 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x0001400317e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar7 + 0x20))(param_3[3]);
          return;
        }
      }
    }
    uVar16 = uVar16 + 1;
    uVar17 = uVar14 + 1;
  }
  lVar4 = *param_2;
  lVar5 = param_3[2];
  lVar10 = param_3[3];
  *param_1 = param_2;
  param_1[1] = lVar7;
  param_1[2] = _Buf2;
  param_1[3] = lVar5;
  param_1[4] = lVar10;
  param_1[5] = uVar14;
  *(ushort *)(param_1 + 6) = uVar12;
  *(bool *)((longlong)param_1 + 0x32) = lVar4 != 2 && 0x1ff < uVar16;
  return;
}


