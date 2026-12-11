// FUN_1402e22bd @ 1402e22bd size=106

ulonglong FUN_1402e22bd(undefined8 *param_1)

{
  ulonglong uVar1;
  byte bVar2;
  ulonglong *puVar3;
  LPVOID lpMem;
  uint uVar4;
  ulonglong uVar5;
  HANDLE hHeap;
  
  bVar2 = *(byte *)(param_1 + 3);
  uVar5 = (ulonglong)bVar2;
  if (bVar2 == 0) {
    if (param_1[1] != 0) {
      lpMem = (LPVOID)*param_1;
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001402e231a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = HeapFree(hHeap,0,lpMem);
      return (ulonglong)uVar4;
    }
  }
  else if (bVar2 == 3) {
    FUN_14003ab3c(param_1 + 2);
    puVar3 = (ulonglong *)param_1[2];
    uVar5 = 0xcc;
    LOCK();
    uVar1 = *puVar3;
    if (uVar1 == 0xcc) {
      *puVar3 = 0x84;
    }
    else {
      uVar5 = uVar1;
    }
    UNLOCK();
    if (uVar1 != 0xcc) {
                    /* WARNING: Could not recover jumptable at 0x0001402e22f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (**(code **)(puVar3[2] + 0x20))();
      return uVar5;
    }
  }
  return uVar5;
}


