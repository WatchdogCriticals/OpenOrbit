// FUN_1402b202c @ 1402b202c size=381

longlong * FUN_1402b202c(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  byte bVar3;
  undefined2 uVar4;
  longlong *lpMem;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong *plVar14;
  HANDLE hHeap;
  longlong lVar15;
  bool bVar16;
  undefined8 local_58;
  undefined8 uStack_50;
  
  lpMem = (longlong *)*param_1;
  LOCK();
  lVar2 = *lpMem;
  if (lVar2 == 1) {
    *lpMem = 0;
  }
  UNLOCK();
  if (lVar2 == 1) {
    if (lpMem[1] == 1) {
      *lpMem = 1;
      plVar14 = lpMem;
    }
    else {
      plVar14 = (longlong *)FUN_140035ebf();
      FUN_140469a10(plVar14 + 2,lpMem + 2,0x88);
      *param_1 = plVar14;
      if (lpMem != (longlong *)0xffffffffffffffff) {
        plVar1 = lpMem + 1;
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          hHeap = GetProcessHeap();
          HeapFree(hHeap,0,lpMem);
        }
      }
    }
  }
  else {
    plVar14 = (longlong *)FUN_140035ebf();
    lVar11 = lpMem[0xc];
    lVar2 = lpMem[0xb];
    lVar12 = lpMem[0xf];
    lVar13 = lpMem[0xe];
    lVar5 = lpMem[0xd];
    bVar3 = *(byte *)((longlong)lpMem + 0x79);
    bVar16 = *(char *)((longlong)lpMem + 0x7e) != '\x01';
    if (!bVar16) {
      local_58 = *(undefined8 *)((longlong)lpMem + 0x7f);
      uStack_50 = *(undefined8 *)((longlong)lpMem + 0x87);
    }
    lVar15 = 0;
    if (bVar3 != 0) {
      lVar15 = (ulonglong)*(uint *)((longlong)lpMem + 0x7a) << 8;
    }
    uVar4 = *(undefined2 *)((longlong)lpMem + 0x8f);
    lVar6 = lpMem[3];
    lVar7 = lpMem[4];
    lVar8 = lpMem[5];
    plVar14[2] = lpMem[2];
    plVar14[3] = lVar6;
    plVar14[4] = lVar7;
    plVar14[5] = lVar8;
    lVar6 = lpMem[7];
    lVar7 = lpMem[8];
    uVar9 = *(undefined4 *)((longlong)lpMem + 0x44);
    lVar8 = lpMem[9];
    uVar10 = *(undefined4 *)((longlong)lpMem + 0x4c);
    plVar14[6] = lpMem[6];
    plVar14[7] = lVar6;
    *(int *)(plVar14 + 8) = (int)lVar7;
    *(undefined4 *)((longlong)plVar14 + 0x44) = uVar9;
    *(int *)(plVar14 + 9) = (int)lVar8;
    *(undefined4 *)((longlong)plVar14 + 0x4c) = uVar10;
    plVar14[10] = lpMem[10];
    plVar14[0xb] = lVar2;
    *(int *)(plVar14 + 0xc) = (int)lVar11;
    plVar14[0xd] = lVar5;
    *(int *)(plVar14 + 0xe) = (int)lVar13;
    *(char *)(plVar14 + 0xf) = (char)lVar12;
    *(char *)((longlong)plVar14 + 0x7d) = (char)((ulonglong)lVar15 >> 0x20);
    *(uint *)((longlong)plVar14 + 0x79) = (uint)bVar3 | (uint)lVar15;
    *(bool *)((longlong)plVar14 + 0x7e) = !bVar16;
    *(undefined4 *)((longlong)plVar14 + 0x7f) = (undefined4)local_58;
    *(undefined4 *)((longlong)plVar14 + 0x83) = local_58._4_4_;
    *(undefined4 *)((longlong)plVar14 + 0x87) = (undefined4)uStack_50;
    *(undefined4 *)((longlong)plVar14 + 0x8b) = uStack_50._4_4_;
    *(undefined2 *)((longlong)plVar14 + 0x8f) = uVar4;
    LOCK();
    *lpMem = *lpMem + -1;
    UNLOCK();
    if (*lpMem == 0) {
      FUN_1403b9df4(lpMem);
    }
    *param_1 = plVar14;
  }
  return plVar14 + 2;
}


