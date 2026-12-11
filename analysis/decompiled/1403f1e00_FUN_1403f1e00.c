// FUN_1403f1e00 @ 1403f1e00 size=498

void FUN_1403f1e00(LPVOID param_1)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  longlong *plVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  HANDLE pvVar7;
  undefined1 (*pauVar8) [16];
  longlong lVar9;
  longlong lVar10;
  undefined1 (*pauVar11) [16];
  
  if (*(longlong *)((longlong)param_1 + 0x10) == 0) {
    FUN_1403f20a5((longlong)param_1 + 0x20);
    FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x20),
                  *(undefined8 *)((longlong)param_1 + 0x28),8,0x10);
    lVar9 = 0x30;
  }
  else {
    lVar9 = 0;
    do {
      FUN_1403f20a5((longlong)param_1 + lVar9 + 0x20);
      FUN_1400011d8(*(undefined8 *)((longlong)param_1 + lVar9 + 0x20),
                    *(undefined8 *)((longlong)param_1 + lVar9 + 0x28),8,0x10);
      lVar9 = lVar9 + 0x30;
    } while (lVar9 != 0x300);
    lVar9 = 0x310;
  }
  plVar1 = (longlong *)((longlong)param_1 + lVar9 + 0x10);
  plVar3 = *(longlong **)((longlong)param_1 + lVar9 + 0x40);
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_1403f19ab(plVar1[6]);
    }
  }
  if (plVar1[7] != 0) {
    FUN_1403f0ccf(plVar1 + 7);
  }
  lVar9 = plVar1[1];
  if (lVar9 != 0) {
    lVar10 = plVar1[3];
    if (lVar10 != 0) {
      pauVar11 = (undefined1 (*) [16])*plVar1;
      auVar2 = *pauVar11;
      pauVar8 = pauVar11 + 1;
      uVar6 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
      do {
        uVar5 = (ushort)uVar6;
        while (uVar5 == 0) {
          auVar2 = *pauVar8;
          pauVar11 = pauVar11 + -0x20;
          pauVar8 = pauVar8 + 1;
          uVar5 = ((ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar2[0xf] >> 7) << 0xf) ^ 0xffff;
          uVar6 = (uint)uVar5;
        }
        iVar4 = 0;
        if (uVar6 != 0) {
          for (; (uVar6 >> iVar4 & 1) == 0; iVar4 = iVar4 + 1) {
          }
        }
        uVar6 = uVar6 - 1 & uVar6;
        FUN_1403f0ccf((longlong)pauVar11 + (-0x18 - (ulonglong)(uint)(iVar4 << 5)));
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    lVar10 = lVar9 * 0x20 + 0x20;
    if (lVar9 + lVar10 != -0x11) {
      lVar9 = *plVar1;
      pvVar7 = GetProcessHeap();
      HeapFree(pvVar7,0,(LPVOID)(lVar9 - lVar10));
    }
  }
  plVar1 = *(longlong **)((longlong)param_1 + 0x3b8);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403f2034(*(undefined8 *)((longlong)param_1 + 0x3b8),
                  *(undefined8 *)((longlong)param_1 + 0x3c0));
  }
  plVar1 = *(longlong **)((longlong)param_1 + 0x3c8);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(*(undefined8 *)((longlong)param_1 + 0x3c8),
                    *(undefined8 *)((longlong)param_1 + 0x3d0));
    }
  }
  plVar1 = *(longlong **)((longlong)param_1 + 0x3d8);
  if (plVar1 != (longlong *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1403f2034(*(undefined8 *)((longlong)param_1 + 0x3d8),
                    *(undefined8 *)((longlong)param_1 + 0x3e0));
    }
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      pvVar7 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403f1fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar7,0,param_1);
      return;
    }
  }
  return;
}


