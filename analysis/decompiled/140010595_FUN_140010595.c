// FUN_140010595 @ 140010595 size=304

undefined4 FUN_140010595(longlong param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  LPVOID lpMem;
  undefined4 uVar4;
  LPVOID lpMem_00;
  HANDLE pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 local_58 [24];
  
  uVar1 = *(uint *)(param_1 + 0xc68);
  uVar7 = (ulonglong)uVar1;
  uVar3 = *(ulonglong *)(param_1 + 0x430);
  uVar4 = 1;
  if ((uVar3 == 0 || *(uint *)(param_1 + 0xc60) != uVar1) && (uVar4 = 0xffffffe1, 1 < (int)uVar1)) {
    uVar2 = *(uint *)(param_1 + 0xc54);
    if ((uVar2 <= uVar1 && (uVar1 & uVar1 - 1) == 0) &&
       ((uVar2 <= uVar3 && (*(longlong *)(param_1 + 0x550) == 0)))) {
      lpMem = *(LPVOID *)(param_1 + 0x428);
      uVar6 = uVar7 + 0x236;
      FUN_14041c88a(local_58);
      lpMem_00 = (LPVOID)FUN_140001321(local_58);
      if (uVar6 < uVar7 + 0x236) {
        uVar4 = param_2;
        if (uVar6 != 0) {
          pvVar5 = GetProcessHeap();
          HeapFree(pvVar5,0,lpMem_00);
        }
      }
      else {
        *(undefined2 *)((longlong)lpMem_00 + (uVar7 - 2)) = 0;
        FUN_140469a10(lpMem_00,lpMem,(ulonglong)uVar2);
        *(LPVOID *)(param_1 + 0x428) = lpMem_00;
        *(ulonglong *)(param_1 + 0x430) = uVar6;
        if (uVar3 != 0) {
          pvVar5 = GetProcessHeap();
          HeapFree(pvVar5,0,lpMem);
        }
        *(uint *)(param_1 + 0xc60) = uVar1;
        *(uint *)(param_1 + 0xc64) = uVar1 - 1;
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}


