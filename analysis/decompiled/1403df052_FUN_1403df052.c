// FUN_1403df052 @ 1403df052 size=330

void FUN_1403df052(uint param_1,longlong *param_2)

{
  uint uVar1;
  longlong *plVar2;
  LPVOID lpMem;
  code *pcVar3;
  HANDLE hHeap;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  bool bVar9;
  
  if (*param_2 != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1405662f0);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *param_2 = -1;
  lVar5 = param_2[1];
  if (lVar5 == 0) {
    lVar4 = 0;
  }
  else {
    lVar6 = param_2[2];
    lVar4 = 0;
    while( true ) {
      lVar8 = (ulonglong)*(ushort *)(lVar5 + 0x3fe) << 2;
      uVar7 = 0xffffffffffffffff;
      do {
        if (lVar8 == 0) {
          uVar7 = (ulonglong)*(ushort *)(lVar5 + 0x3fe);
          goto LAB_1403df0c3;
        }
        uVar1 = *(uint *)(lVar5 + 0x3d4 + uVar7 * 4);
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + -4;
      } while ((char)((uVar1 < param_1) - (param_1 < uVar1)) == '\x01');
      if (uVar1 < param_1 == param_1 < uVar1) break;
LAB_1403df0c3:
      bVar9 = lVar6 == 0;
      lVar6 = lVar6 + -1;
      if (bVar9) goto LAB_1403df179;
      lVar5 = *(longlong *)(lVar5 + 0x400 + uVar7 * 8);
    }
    lVar5 = lVar5 + uVar7 * 0x58;
    plVar2 = *(longlong **)(lVar5 + 0x48);
    if (plVar2 != (longlong *)0x0) {
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_1403df19c(*(undefined8 *)(lVar5 + 0x48));
      }
    }
    lpMem = *(LPVOID *)(lVar5 + 0x50);
    *(undefined8 *)(lVar5 + 0x48) = 0;
    *(undefined8 *)(lVar5 + 0x50) = 0;
    if (lpMem != (LPVOID)0x0) {
      if (DAT_1405c91e8 != 0) {
        FUN_14047dea0();
      }
      FUN_14035800c();
      if (*(char *)((longlong)lpMem + 0x38) != '\x02') {
        FUN_14035bc5a(*(undefined8 *)((longlong)lpMem + 0x20),
                      *(undefined8 *)((longlong)lpMem + 0x28));
      }
      plVar2 = *(longlong **)((longlong)lpMem + 0x10);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_1403df19c(*(undefined8 *)((longlong)lpMem + 0x10));
      }
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
    }
    lVar4 = *param_2 + 1;
  }
LAB_1403df179:
  *param_2 = lVar4;
  return;
}


