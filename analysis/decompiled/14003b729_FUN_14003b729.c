// FUN_14003b729 @ 14003b729 size=436

undefined8 FUN_14003b729(undefined4 *param_1,ulonglong param_2)

{
  ulonglong dwBytes;
  ulonglong uVar1;
  code *pcVar2;
  HANDLE pvVar3;
  LPVOID pvVar4;
  undefined4 *lpMem;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  bool bVar8;
  undefined8 local_50;
  ulonglong local_48;
  
  uVar1 = *(ulonglong *)(param_1 + 0x12);
  bVar8 = uVar1 < 0x12;
  uVar7 = *(ulonglong *)(param_1 + 2);
  if (bVar8) {
    uVar7 = uVar1;
  }
  lpMem = *(undefined4 **)(param_1 + 4);
  if (bVar8) {
    lpMem = param_1 + 1;
  }
  uVar6 = 0x11;
  if (!bVar8) {
    uVar6 = uVar1;
  }
  if (param_2 < uVar7) {
    return 0xffffffffffffffff;
  }
  if (param_2 < 0x12) {
    if (uVar1 < 0x12) {
      return 0xffffffffffffffff;
    }
    *param_1 = 0;
    FUN_140469a10(param_1 + 1,lpMem,uVar7 * 4);
    *(ulonglong *)(param_1 + 0x12) = uVar7;
    local_48 = uVar6 << 2;
    if ((uVar1 >> 0x3e != 0) || (0x7ffffffffffffffc < local_48)) {
      local_50 = 0;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&DAT_1404c2a98,
                    &PTR_s____cargo_registry_src_index_crat_1404d4030);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,0,lpMem);
    return 0xffffffffffffffff;
  }
  if (uVar1 == param_2) {
    return 0xffffffffffffffff;
  }
  dwBytes = param_2 * 4;
  if (param_2 >> 0x3e != 0) {
    return 0;
  }
  if (dwBytes < 0x7ffffffffffffffd) {
    if (uVar1 < 0x12) {
      pvVar4 = (LPVOID)FUN_140361f10(0,dwBytes);
      if (pvVar4 != (LPVOID)0x0) {
        FUN_140469a10(pvVar4,lpMem,uVar7 * 4);
LAB_14003b87c:
        *param_1 = 1;
        *(ulonglong *)(param_1 + 2) = uVar7;
        *(LPVOID *)(param_1 + 4) = pvVar4;
        *(ulonglong *)(param_1 + 0x12) = param_2;
        return 0xffffffffffffffff;
      }
    }
    else {
      if (uVar1 >> 0x3e != 0) {
        return 0;
      }
      if (0x7ffffffffffffffc < uVar6 * 4) goto LAB_14003b810;
      pvVar3 = GetProcessHeap();
      pvVar4 = HeapReAlloc(pvVar3,0,lpMem,dwBytes);
      if (pvVar4 != (LPVOID)0x0) goto LAB_14003b87c;
    }
    uVar5 = 4;
  }
  else {
LAB_14003b810:
    uVar5 = 0;
  }
  return uVar5;
}


