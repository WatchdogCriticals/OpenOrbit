// FUN_140032670 @ 140032670 size=467

void FUN_140032670(undefined8 *param_1,longlong param_2,longlong *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  void *_Buf2;
  size_t _Size;
  longlong lVar7;
  code *pcVar8;
  longlong lVar9;
  ushort uVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong unaff_R12;
  ulonglong uVar17;
  
  uVar3 = *(ulonglong *)(param_2 + 0x28);
  if (uVar3 == 0) {
    lVar16 = *param_3;
    uVar14 = 0;
  }
  else {
    uVar10 = FUN_14003095a(param_2,param_3);
    uVar1 = *(ushort *)(param_2 + 0x58);
    uVar15 = (ulonglong)(uVar10 & uVar1);
    uVar4 = *(ulonglong *)(param_2 + 0x50);
    lVar5 = *(longlong *)(param_2 + 0x20);
    lVar6 = *(longlong *)(param_2 + 0x48);
    lVar16 = *param_3;
    _Buf2 = (void *)param_3[1];
    lVar9 = param_3[1];
    _Size = param_3[2];
    uVar17 = 0;
    while( true ) {
      do {
        uVar12 = uVar15;
        uVar15 = 0;
      } while (uVar4 <= uVar12);
      unaff_R12 = (ulonglong)*(ushort *)(lVar6 + uVar12 * 4);
      if ((unaff_R12 == 0xffff) ||
         (uVar2 = *(ushort *)(lVar6 + 2 + uVar12 * 4),
         ((int)uVar12 - (uint)(uVar2 & uVar1) & (uint)uVar1) < uVar17)) break;
      if (uVar2 == uVar10) {
        if (uVar3 <= unaff_R12) {
          FUN_14046c139(unaff_R12,uVar3,&PTR_s____cargo_registry_src_index_crat_14056b1e0);
                    /* WARNING: Does not return */
          pcVar8 = (code *)invalidInstructionException();
          (*pcVar8)();
        }
        lVar7 = *(longlong *)(lVar5 + 0x40 + unaff_R12 * 0x68);
        if ((lVar7 != 0) != (lVar16 == 0)) {
          lVar13 = unaff_R12 * 0x68 + lVar5;
          if (lVar7 == 0) {
            if (*(char *)(lVar13 + 0x48) == (char)lVar9) {
              param_1[2] = param_2;
              *param_1 = 1;
              param_1[1] = unaff_R12;
              return;
            }
          }
          else if ((*(size_t *)(lVar13 + 0x50) == _Size) &&
                  (iVar11 = memcmp(*(void **)(lVar13 + 0x48),_Buf2,_Size), iVar11 == 0)) {
            uVar14 = 1;
            goto LAB_1400327c2;
          }
        }
      }
      uVar17 = uVar17 + 1;
      uVar15 = uVar12 + 1;
    }
    uVar14 = 0;
  }
LAB_1400327c2:
  param_1[2] = param_2;
  *param_1 = uVar14;
  param_1[1] = unaff_R12;
  if (lVar16 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400327ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar16 + 0x20))(param_3[3],param_3[1],param_3[2]);
  return;
}


