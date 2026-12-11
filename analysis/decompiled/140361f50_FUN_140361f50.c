// FUN_140361f50 @ 140361f50 size=289

void FUN_140361f50(void)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  code *pcVar4;
  LPVOID lpMem;
  ulonglong uVar5;
  BOOL BVar6;
  longlong lVar7;
  HANDLE hHeap;
  
  BVar6 = IsThreadAFiber();
  if (BVar6 == 1) {
    return;
  }
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(longlong *)(lVar2 + 0x130) == 0) {
    plVar1 = (longlong *)(lVar2 + 0x130);
    do {
      *plVar1 = -1;
      if (*(longlong *)(lVar2 + 0x148) == 0) {
        if (*(longlong *)(lVar2 + 0x138) == 0) {
          lVar7 = 0;
        }
        else {
          lpMem = *(LPVOID *)(lVar2 + 0x140);
          hHeap = GetProcessHeap();
          HeapFree(hHeap,0,lpMem);
          lVar7 = *plVar1 + 1;
        }
        *(undefined8 *)(lVar2 + 0x138) = 0;
        *(undefined8 *)(lVar2 + 0x140) = 8;
        *(undefined8 *)(lVar2 + 0x148) = 0;
        *plVar1 = lVar7;
        lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
        uVar5 = *(ulonglong *)(lVar2 + 0x120);
        if (uVar5 < 3) {
          return;
        }
        *(undefined8 *)(lVar2 + 0x120) = 2;
        LOCK();
        plVar1 = (longlong *)(uVar5 - 0x10);
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_140362120(uVar5 - 0x10);
          return;
        }
        return;
      }
      lVar7 = *(longlong *)(lVar2 + 0x148) + -1;
      *(longlong *)(lVar2 + 0x148) = lVar7;
      lVar7 = lVar7 * 0x10;
      uVar3 = *(undefined8 *)(*(longlong *)(lVar2 + 0x140) + lVar7);
      pcVar4 = *(code **)(*(longlong *)(lVar2 + 0x140) + 8 + lVar7);
      *plVar1 = 0;
      (*pcVar4)(uVar3);
    } while (*plVar1 == 0);
  }
  FUN_14046c200(&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055b9a0);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


