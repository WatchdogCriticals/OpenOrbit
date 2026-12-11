// FUN_140458dd8 @ 140458dd8 size=179

undefined2 * FUN_140458dd8(undefined *param_1,ulonglong param_2)

{
  undefined2 *pv;
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined *puVar5;
  
  puVar5 = &DAT_1405b6436;
  if (param_1 != (undefined *)0x0) {
    puVar5 = param_1;
  }
  uVar2 = param_2 * 2 + 2;
  if ((param_2 < uVar2) && (pv = CoTaskMemAlloc(uVar2), pv != (undefined2 *)0x0)) {
    if (param_2 < 0x7fffffff) {
      lVar1 = param_2 + 1;
      uVar2 = 0x7ffffffd;
      if (param_2 < 0x7ffffffd) {
        uVar2 = param_2;
      }
      lVar4 = param_2 - uVar2;
      lVar3 = 0;
      do {
        if (*(short *)(puVar5 + lVar3) == 0) {
          lVar4 = lVar1;
          break;
        }
        *(short *)((longlong)pv + lVar3) = *(short *)(puVar5 + lVar3);
        lVar1 = lVar1 + -1;
        lVar3 = lVar3 + 2;
      } while ((uVar2 & 0xffffffff) * 2 + 2 != lVar3);
      *(undefined2 *)((longlong)pv + (ulonglong)(lVar4 != 0) * 2 + lVar3 + -2) = 0;
      if (lVar4 != 0) {
        return pv;
      }
    }
    else {
      *pv = 0;
    }
    CoTaskMemFree(pv);
  }
  return (undefined2 *)0x0;
}


