// FUN_1402c58e7 @ 1402c58e7 size=416

void FUN_1402c58e7(ulonglong *param_1)

{
  ulonglong uVar1;
  LPVOID lpMem;
  longlong *plVar2;
  HANDLE hHeap;
  longlong lVar3;
  
  uVar1 = *param_1;
  lVar3 = 0;
  if (1 < uVar1) {
    lVar3 = uVar1 - 2;
  }
  if (lVar3 == 0) {
    if ((int)uVar1 == 2) {
      return;
    }
    if ((int)param_1[0x16] != -3) {
      FUN_1402c5aa0(param_1 + 0x15);
    }
    FUN_1402c5b00(param_1);
    return;
  }
  if (lVar3 != 1) {
    return;
  }
  if ((char)param_1[0xf] != -2) {
    FUN_1402c5a87();
    return;
  }
  lpMem = (LPVOID)param_1[1];
  switch(*(undefined1 *)((longlong)lpMem + 0x101)) {
  case 0:
    lVar3 = (longlong)lpMem + 0x50;
LAB_1402c5985:
    FUN_14007a030(lVar3);
    break;
  default:
    goto switchD_1402c5936_caseD_1;
  case 3:
    if (*(char *)((longlong)lpMem + 0x16b) == '\0') {
      lVar3 = (longlong)lpMem + 0x148;
      goto LAB_1402c5985;
    }
    break;
  case 5:
    FUN_1402c5e19(*(undefined8 *)((longlong)lpMem + 0x108));
    FUN_140033346(*(undefined8 *)((longlong)lpMem + 0xf8));
    *(undefined1 *)((longlong)lpMem + 0x102) = 0;
  case 4:
    if (*(char *)((longlong)lpMem + 0x103) != '\0') {
      FUN_1402c5e19(*(undefined8 *)((longlong)lpMem + 0x108));
    }
    *(undefined1 *)((longlong)lpMem + 0x103) = 0;
    FUN_1402c39e2(*(undefined8 *)((longlong)lpMem + 0xd8),*(undefined8 *)((longlong)lpMem + 0xe0));
  }
  plVar2 = *(longlong **)((longlong)lpMem + 0xc0);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_1403f2034(*(undefined8 *)((longlong)lpMem + 0xc0),*(undefined8 *)((longlong)lpMem + 200));
  }
  plVar2 = *(longlong **)((longlong)lpMem + 0xd0);
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1402c44ef(*(undefined8 *)((longlong)lpMem + 0xd0));
    }
  }
  FUN_1402c5b77((longlong)lpMem + 0x88);
  FUN_14002a189(*(undefined1 *)((longlong)lpMem + 0x88),*(undefined8 *)((longlong)lpMem + 0x90));
  (**(code **)(*(longlong *)((longlong)lpMem + 0x98) + 0x20))
            (*(undefined8 *)((longlong)lpMem + 0xb0),*(undefined8 *)((longlong)lpMem + 0xa0),
             *(undefined8 *)((longlong)lpMem + 0xa8));
  FUN_1402c39a9(*(undefined8 *)((longlong)lpMem + 0xb8));
  FUN_1402aff11((longlong)lpMem + 0x68);
switchD_1402c5936_caseD_1:
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402c5a80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,lpMem);
  return;
}


