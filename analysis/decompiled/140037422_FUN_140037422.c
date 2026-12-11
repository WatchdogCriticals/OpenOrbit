// FUN_140037422 @ 140037422 size=303

void FUN_140037422(undefined8 *param_1)

{
  longlong *lpMem;
  LPVOID pvVar1;
  longlong *plVar2;
  HANDLE pvVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  lpMem = (longlong *)*param_1;
  if (*lpMem != -2) {
    if ((int)*lpMem == -1) {
      if (lpMem[1] != 0) {
        FUN_14003010a(lpMem[1],lpMem[2]);
      }
      FUN_1400375a1(lpMem + 3);
    }
    else {
      if (lpMem[10] != 0) {
        pvVar1 = (LPVOID)lpMem[9];
        pvVar3 = GetProcessHeap();
        HeapFree(pvVar3,0,pvVar1);
      }
      FUN_14002e953(lpMem[4],lpMem[5]);
      FUN_1400011d8(lpMem[3],lpMem[4],8,0x68);
      lVar6 = lpMem[7];
      lVar4 = lpMem[8];
      if (lVar4 != 0) {
        puVar5 = (undefined8 *)(lVar6 + 0x38);
        do {
          (**(code **)(puVar5[-3] + 0x20))(*puVar5,puVar5[-2],puVar5[-1]);
          puVar5 = puVar5 + 9;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
        lVar6 = lpMem[7];
      }
      FUN_1400011d8(lpMem[6],lVar6,8,0x48);
      pvVar1 = (LPVOID)lpMem[0xc];
      if (pvVar1 != (LPVOID)0x0) {
        FUN_14002ed9a(pvVar1);
        pvVar3 = GetProcessHeap();
        HeapFree(pvVar3,0,pvVar1);
      }
      if ((char)lpMem[0x10] != '\x02') {
        FUN_1400350b1(lpMem[0xf]);
        plVar2 = (longlong *)lpMem[0xf];
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
          FUN_140033899(lpMem[0xf]);
        }
      }
    }
  }
  pvVar3 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00014003754a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar3,0,lpMem);
  return;
}


