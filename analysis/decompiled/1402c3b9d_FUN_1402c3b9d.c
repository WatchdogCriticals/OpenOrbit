// FUN_1402c3b9d @ 1402c3b9d size=383

void FUN_1402c3b9d(longlong param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  HANDLE hHeap;
  longlong lVar4;
  int iVar5;
  LPVOID pvVar6;
  uint uVar7;
  LPVOID lpMem;
  
  pvVar6 = (LPVOID)*param_2;
  while (*(ulonglong *)((longlong)pvVar6 + 0x2300) != (param_2[2] & 0xffffffffffffffe0U)) {
    pvVar6 = *(LPVOID *)((longlong)pvVar6 + 0x2308);
    if (pvVar6 == (LPVOID)0x0) {
      *(undefined8 *)(param_1 + 0x100) = 0xfffffffffffffffe;
      return;
    }
    *param_2 = (longlong)pvVar6;
  }
  lpMem = (LPVOID)param_2[1];
  if (lpMem != pvVar6) {
    do {
      if (((*(ulonglong *)((longlong)lpMem + 0x2310) >> 0x20 & 1) == 0) ||
         (0 < *(longlong *)((longlong)lpMem + 0x2318) - param_2[2])) break;
      pvVar6 = *(LPVOID *)((longlong)lpMem + 0x2308);
      if (pvVar6 == (LPVOID)0x0) {
        FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14054a550);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      param_2[1] = (longlong)pvVar6;
      *(undefined8 *)((longlong)lpMem + 0x2300) = 0;
      *(undefined8 *)((longlong)lpMem + 0x2308) = 0;
      *(undefined8 *)((longlong)lpMem + 0x2310) = 0;
      iVar5 = 4;
      lVar4 = *param_3;
      do {
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) {
          hHeap = GetProcessHeap();
          HeapFree(hHeap,0,lpMem);
          break;
        }
        *(longlong *)((longlong)lpMem + 0x2300) = *(longlong *)(lVar4 + 0x2300) + 0x20;
        lVar3 = 0;
        LOCK();
        lVar1 = *(longlong *)(lVar4 + 0x2308);
        if (lVar1 == 0) {
          *(longlong *)(lVar4 + 0x2308) = (longlong)lpMem;
        }
        else {
          lVar3 = lVar1;
        }
        UNLOCK();
        lVar4 = lVar3;
      } while (lVar1 != 0);
      lpMem = pvVar6;
    } while (pvVar6 != (LPVOID)*param_2);
    pvVar6 = (LPVOID)*param_2;
  }
  lVar4 = param_2[2];
  uVar7 = (uint)lVar4;
  if (((uint)*(ulonglong *)((longlong)pvVar6 + 0x2310) >> (uVar7 & 0x1f) & 1) == 0) {
    *(ulonglong *)(param_1 + 0x100) =
         (ulonglong)((*(ulonglong *)((longlong)pvVar6 + 0x2310) >> 0x21 & 1) != 0) - 2;
  }
  else {
    FUN_140469a10(param_1,(LPVOID)((longlong)pvVar6 + (ulonglong)(uVar7 & 0x1f) * 0x118),0x118);
    if (*(uint *)(param_1 + 0x100) < 0xfffffffe) {
      param_2[2] = lVar4 + 1;
    }
  }
  return;
}


