// FUN_1402fdf7b @ 1402fdf7b size=211

void FUN_1402fdf7b(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  code *pcVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  lVar1 = *param_1;
  uVar2 = param_1[2];
  if (lVar1 == 0) {
    FUN_140348900(param_2,param_1[1],uVar2 + param_1[1]);
    return;
  }
  lVar3 = param_1[1];
  if (lVar3 != 0) {
    uVar4 = param_1[3];
    lVar10 = 0;
    uVar7 = 0;
    do {
      uVar5 = *(ulonglong *)(lVar1 + 8 + lVar10);
      uVar9 = uVar4 - uVar7;
      if ((uVar7 <= uVar4 && uVar9 != 0) && uVar2 < uVar5 + uVar7) {
        uVar8 = 0;
        if (uVar7 <= uVar2) {
          uVar8 = uVar2 - uVar7;
        }
        if (uVar5 <= uVar9) {
          uVar9 = uVar5;
        }
        if (uVar9 < uVar8) {
          FUN_14046c060(uVar8,uVar9,uVar5,&PTR_s____cargo_registry_src_index_crat_1405523f0);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        FUN_140348900(param_2,uVar8 + *(longlong *)(lVar1 + lVar10),
                      uVar9 + *(longlong *)(lVar1 + lVar10));
      }
      lVar10 = lVar10 + 0x10;
      uVar7 = uVar5 + uVar7;
    } while (lVar3 * 0x10 != lVar10);
  }
  return;
}


