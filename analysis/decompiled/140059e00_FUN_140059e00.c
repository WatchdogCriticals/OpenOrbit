// FUN_140059e00 @ 140059e00 size=286

void FUN_140059e00(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong *plVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong *plVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong *plVar13;
  
  if (param_3 != 0) {
    plVar1 = param_2 + param_3;
    do {
      lVar2 = *param_2;
      if (*(longlong *)(lVar2 + 0x10) != 0) {
        FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1404e2620);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      *(undefined8 *)(lVar2 + 0x10) = 0xffffffffffffffff;
      uVar3 = *(ulonglong *)(lVar2 + 0x38);
      if (uVar3 != 0) {
        plVar4 = *(longlong **)(lVar2 + 0x30);
        plVar13 = plVar4 + 3;
        uVar11 = 0;
        plVar9 = plVar4;
        uVar12 = uVar3;
LAB_140059e53:
        uVar12 = uVar12 - 1;
        if (*plVar9 != param_1) goto code_r0x000140059e58;
        plVar5 = (longlong *)plVar9[1];
        if ((plVar5 != (longlong *)0x0) && (*plVar5 = *plVar5 + -1, *plVar5 == 0)) {
          FUN_140059869(plVar9[1]);
        }
        if (uVar11 + 1 < uVar3) {
          do {
            if (plVar13[-1] == param_1) {
              plVar9 = (longlong *)*plVar13;
              if ((plVar9 != (longlong *)0x0) && (*plVar9 = *plVar9 + -1, *plVar9 == 0)) {
                FUN_140059869(*plVar13);
              }
            }
            else {
              uVar7 = *(undefined4 *)((longlong)plVar13 + -4);
              lVar10 = *plVar13;
              uVar8 = *(undefined4 *)((longlong)plVar13 + 4);
              plVar9 = plVar4 + uVar11 * 2;
              *(int *)plVar9 = (int)plVar13[-1];
              *(undefined4 *)((longlong)plVar9 + 4) = uVar7;
              *(int *)(plVar9 + 1) = (int)lVar10;
              *(undefined4 *)((longlong)plVar9 + 0xc) = uVar8;
              uVar11 = uVar11 + 1;
            }
            plVar13 = plVar13 + 2;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        *(ulonglong *)(lVar2 + 0x38) = uVar11;
        lVar10 = *(longlong *)(lVar2 + 0x10) + 1;
        goto LAB_140059e6d;
      }
LAB_140059e6b:
      lVar10 = 0;
LAB_140059e6d:
      param_2 = param_2 + 1;
      *(longlong *)(lVar2 + 0x10) = lVar10;
    } while (param_2 != plVar1);
  }
  return;
code_r0x000140059e58:
  uVar11 = uVar11 + 1;
  plVar9 = plVar9 + 2;
  plVar13 = plVar13 + 2;
  if (uVar3 == uVar11) goto LAB_140059e6b;
  goto LAB_140059e53;
}


