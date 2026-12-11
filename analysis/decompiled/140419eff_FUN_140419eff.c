// FUN_140419eff @ 140419eff size=227

undefined8 FUN_140419eff(longlong param_1,undefined4 *param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  undefined4 uVar6;
  longlong *plVar7;
  longlong lVar8;
  bool bVar9;
  
  uVar4 = 0x80004003;
  if ((param_2 != (undefined4 *)0x0) && (param_3 != (undefined8 *)0x0)) {
    bVar9 = *(ulonglong *)(param_1 + 0x80) >> 0x20 == 0;
    uVar6 = 0;
    if (bVar9) {
      uVar6 = (int)*(ulonglong *)(param_1 + 0x80);
    }
    uVar4 = 0x8000ffff;
    if (bVar9) {
      *param_2 = uVar6;
      if (*(longlong *)(param_1 + 0x80) == 0) {
        *param_3 = 0;
      }
      else {
        pvVar5 = CoTaskMemAlloc(*(longlong *)(param_1 + 0x80) << 3);
        *param_3 = pvVar5;
        lVar1 = *(longlong *)(param_1 + 0x80);
        if (lVar1 != 0) {
          lVar2 = *(longlong *)(param_1 + 0x78);
          lVar8 = 0;
          do {
            plVar7 = *(longlong **)(lVar2 + lVar8);
            if (plVar7 == (longlong *)0x0) {
              plVar7 = (longlong *)0x0;
            }
            else {
              (**(code **)(*plVar7 + 8))(plVar7);
            }
            if (lVar1 * 8 == lVar8) {
              FUN_14046c139(lVar1,lVar1,&DAT_140573f00);
                    /* WARNING: Does not return */
              pcVar3 = (code *)invalidInstructionException();
              (*pcVar3)();
            }
            *(longlong **)((longlong)pvVar5 + lVar8) = plVar7;
            lVar8 = lVar8 + 8;
          } while (lVar1 * 8 != lVar8);
        }
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}


