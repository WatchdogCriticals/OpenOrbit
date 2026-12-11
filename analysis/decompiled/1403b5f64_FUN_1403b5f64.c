// FUN_1403b5f64 @ 1403b5f64 size=6412

void FUN_1403b5f64(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  LPVOID lpMem;
  longlong *plVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  HANDLE pvVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ushort uVar13;
  uint uVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  
  lpMem = (LPVOID)*param_1;
  FUN_1403b8704((longlong)lpMem + 0x14f0);
  FUN_1403ed186((longlong)lpMem + 0x1508);
  FUN_1403ed186((longlong)lpMem + 0x1520);
  FUN_1403ecfd6((longlong)lpMem + 0x1538);
  FUN_1403b8903((longlong)lpMem + 0x1550);
  FUN_1403b8b45((longlong)lpMem + 0x1568);
  FUN_1403b25b3((longlong)lpMem + 0x1588);
  FUN_1403b8cdf((longlong)lpMem + 0x1378);
  if (*(ulonglong *)((longlong)lpMem + 0x1348) < 0xfffffffffffffffe) {
    FUN_1400011d8(*(ulonglong *)((longlong)lpMem + 0x1348),*(undefined8 *)((longlong)lpMem + 0x1350)
                  ,1,1);
  }
  plVar2 = *(longlong **)((longlong)lpMem + 0x1368);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_1403b8dcf(*(undefined8 *)((longlong)lpMem + 0x1368));
  }
  FUN_1403b8e66((longlong)lpMem + 0x1220);
  puVar10 = *(undefined8 **)((longlong)lpMem + 0x1208);
  if ((code *)*puVar10 != (code *)0x0) {
    (*(code *)*puVar10)(*(undefined8 *)((longlong)lpMem + 0x1200));
  }
  if (puVar10[1] != 0) {
    FUN_140006e1f(*(undefined8 *)((longlong)lpMem + 0x1200),puVar10[2]);
  }
  plVar2 = *(longlong **)((longlong)lpMem + 0x1250);
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403f2034(*(undefined8 *)((longlong)lpMem + 0x1250),
                    *(undefined8 *)((longlong)lpMem + 0x1258));
    }
  }
  plVar2 = *(longlong **)((longlong)lpMem + 0x1260);
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403f2034(*(undefined8 *)((longlong)lpMem + 0x1260),
                    *(undefined8 *)((longlong)lpMem + 0x1268));
    }
  }
  FUN_1403b8f58((longlong)lpMem + 0x1278);
  plVar2 = *(longlong **)((longlong)lpMem + 0x1210);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_1403b8dcf(*(undefined8 *)((longlong)lpMem + 0x1210));
  }
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x11d0),*(undefined8 *)((longlong)lpMem + 0x11d8),
                1,1);
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x11e8),*(undefined8 *)((longlong)lpMem + 0x11f0),
                1,1);
  if (*(ulonglong *)((longlong)lpMem + 0x13a8) < 0xfffffffffffffffe) {
    FUN_1400011d8(*(ulonglong *)((longlong)lpMem + 0x13a8),*(undefined8 *)((longlong)lpMem + 0x13b0)
                  ,1,1);
  }
  lVar9 = *(longlong *)((longlong)lpMem + 0x13d8);
  lVar8 = *(longlong *)((longlong)lpMem + 0x13e0);
  if (lVar8 != 0) {
    puVar10 = (undefined8 *)(lVar9 + 8);
    do {
      FUN_1400011d8(puVar10[-1],*puVar10,1,1);
      puVar10 = puVar10 + 4;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    lVar9 = *(longlong *)((longlong)lpMem + 0x13d8);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x13d0),lVar9,8,0x20);
  puVar10 = *(undefined8 **)((longlong)lpMem + 0x13f8);
  lVar9 = *(longlong *)((longlong)lpMem + 0x1400);
  if (lVar9 != 0) {
    do {
      puVar3 = (undefined8 *)puVar10[1];
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)(*puVar10);
      }
      if (puVar3[1] != 0) {
        FUN_140006e1f(*puVar10,puVar3[2]);
      }
      puVar10 = puVar10 + 2;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    puVar10 = *(undefined8 **)((longlong)lpMem + 0x13f8);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x13f0),puVar10,8,0x10);
  lVar9 = *(longlong *)((longlong)lpMem + 0x1418);
  if (lVar9 != 0) {
    lVar8 = *(longlong *)((longlong)lpMem + 0x1428);
    if (lVar8 != 0) {
      pauVar15 = *(undefined1 (**) [16])((longlong)lpMem + 0x1410);
      auVar1 = *pauVar15;
      pauVar16 = pauVar15 + 1;
      uVar14 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
      do {
        uVar13 = (ushort)uVar14;
        while (uVar13 == 0) {
          auVar1 = *pauVar16;
          pauVar15 = pauVar15 + -0x28;
          pauVar16 = pauVar16 + 1;
          uVar13 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
                    | (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
          uVar14 = (uint)uVar13;
        }
        uVar4 = 0;
        if (uVar14 != 0) {
          for (; (uVar14 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        FUN_1400011d8(*(undefined8 *)((longlong)pauVar15 + (ulonglong)uVar4 * -0x28 + -0x28),
                      *(undefined8 *)((longlong)pauVar15 + (ulonglong)uVar4 * -0x28 + -0x20),1,1);
        puVar10 = *(undefined8 **)((longlong)pauVar15 + (ulonglong)uVar4 * -0x28 + -8);
        if ((code *)*puVar10 != (code *)0x0) {
          (*(code *)*puVar10)(*(undefined8 *)((longlong)pauVar15 + (ulonglong)uVar4 * -0x28 + -0x10)
                             );
        }
        if (puVar10[1] != 0) {
          FUN_140006e1f(*(undefined8 *)((longlong)pauVar15 + (ulonglong)uVar4 * -0x28 + -0x10),
                        puVar10[2]);
        }
        uVar14 = uVar14 - 1 & uVar14;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    uVar5 = lVar9 * 0x28 + 0x37U & 0xfffffffffffffff0;
    if (lVar9 + uVar5 != -0x11) {
      lVar9 = *(longlong *)((longlong)lpMem + 0x1410);
      pvVar6 = GetProcessHeap();
      HeapFree(pvVar6,0,(LPVOID)(lVar9 - uVar5));
    }
  }
  plVar2 = *(longlong **)((longlong)lpMem + 0x1440);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_1403b9051((longlong)lpMem + 0x1440);
  }
  plVar2 = *(longlong **)((longlong)lpMem + 0x1450);
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403b7b0d((longlong)lpMem + 0x1450);
    }
  }
  puVar10 = *(undefined8 **)((longlong)lpMem + 0x1468);
  lVar9 = *(longlong *)((longlong)lpMem + 0x1470);
  if (lVar9 != 0) {
    do {
      puVar3 = (undefined8 *)puVar10[1];
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)(*puVar10);
      }
      if (puVar3[1] != 0) {
        FUN_140006e1f(*puVar10,puVar3[2]);
      }
      puVar10 = puVar10 + 2;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    puVar10 = *(undefined8 **)((longlong)lpMem + 0x1468);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x1460),puVar10,8,0x10);
  lVar9 = *(longlong *)((longlong)lpMem + 0x1488);
  if (lVar9 != 0) {
    lVar8 = *(longlong *)((longlong)lpMem + 0x1498);
    if (lVar8 != 0) {
      pauVar15 = *(undefined1 (**) [16])((longlong)lpMem + 0x1480);
      auVar1 = *pauVar15;
      pauVar16 = pauVar15 + 1;
      uVar14 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
      do {
        uVar13 = (ushort)uVar14;
        while (uVar13 == 0) {
          auVar1 = *pauVar16;
          pauVar15 = pauVar15 + -0x28;
          pauVar16 = pauVar16 + 1;
          uVar13 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
                    | (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
          uVar14 = (uint)uVar13;
        }
        uVar4 = 0;
        if (uVar14 != 0) {
          for (; (uVar14 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        FUN_1400011d8(*(undefined8 *)((longlong)pauVar15 + (ulonglong)uVar4 * -0x28 + -0x28),
                      *(undefined8 *)((longlong)pauVar15 + (ulonglong)uVar4 * -0x28 + -0x20),1,1);
        puVar10 = *(undefined8 **)((longlong)pauVar15 + (ulonglong)uVar4 * -0x28 + -8);
        if ((code *)*puVar10 != (code *)0x0) {
          (*(code *)*puVar10)(*(undefined8 *)((longlong)pauVar15 + (ulonglong)uVar4 * -0x28 + -0x10)
                             );
        }
        if (puVar10[1] != 0) {
          FUN_140006e1f(*(undefined8 *)((longlong)pauVar15 + (ulonglong)uVar4 * -0x28 + -0x10),
                        puVar10[2]);
        }
        uVar14 = uVar14 - 1 & uVar14;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    uVar5 = lVar9 * 0x28 + 0x37U & 0xfffffffffffffff0;
    if (lVar9 + uVar5 != -0x11) {
      lVar9 = *(longlong *)((longlong)lpMem + 0x1480);
      pvVar6 = GetProcessHeap();
      HeapFree(pvVar6,0,(LPVOID)(lVar9 - uVar5));
    }
  }
  puVar10 = *(undefined8 **)((longlong)lpMem + 0x15c0);
  lVar9 = *(longlong *)((longlong)lpMem + 0x15c8);
  if (lVar9 != 0) {
    do {
      puVar3 = (undefined8 *)puVar10[1];
      if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)(*puVar10);
      }
      if (puVar3[1] != 0) {
        FUN_140006e1f(*puVar10,puVar3[2]);
      }
      puVar10 = puVar10 + 2;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    puVar10 = *(undefined8 **)((longlong)lpMem + 0x15c0);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x15b8),puVar10,8,0x10);
  plVar2 = *(longlong **)((longlong)lpMem + 0x14b0);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_1403b9174(*(undefined8 *)((longlong)lpMem + 0x14b0));
  }
  plVar2 = *(longlong **)((longlong)lpMem + 0x14b8);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_1403b9364(*(undefined8 *)((longlong)lpMem + 0x14b8));
  }
  if (*(longlong *)((longlong)lpMem + 0x1140) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x1140),*(undefined8 *)((longlong)lpMem + 0x1148),
                  1,1);
  }
  if (*(longlong *)((longlong)lpMem + 0x1158) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x1158),*(undefined8 *)((longlong)lpMem + 0x1160),
                  1,1);
  }
  if (*(longlong *)((longlong)lpMem + 0x1170) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x1170),*(undefined8 *)((longlong)lpMem + 0x1178),
                  1,1);
  }
  if (*(longlong *)((longlong)lpMem + 0x1188) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x1188),*(undefined8 *)((longlong)lpMem + 0x1190),
                  1,1);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0xf60),*(undefined8 *)((longlong)lpMem + 0xf68),1,
                1);
  FUN_1403b93a2(*(undefined8 *)((longlong)lpMem + 0x3f8),*(undefined8 *)((longlong)lpMem + 0x400));
  lVar9 = 8;
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x3f0),*(undefined8 *)((longlong)lpMem + 0x3f8),8,
                0x2c8);
  FUN_1403b95b3((longlong)lpMem + 0x10);
  FUN_1403b95b3((longlong)lpMem + 0x48);
  if (*(longlong *)((longlong)lpMem + 0x370) != -1) {
    FUN_140001290(*(undefined8 *)((longlong)lpMem + 0x378),*(undefined8 *)((longlong)lpMem + 0x380))
    ;
    FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x370),*(undefined8 *)((longlong)lpMem + 0x378),
                  8,0x18);
  }
  if (*(longlong *)((longlong)lpMem + 0x388) != -1) {
    FUN_1400c6ae2(*(undefined8 *)((longlong)lpMem + 0x390),*(undefined8 *)((longlong)lpMem + 0x398))
    ;
    FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x388),*(undefined8 *)((longlong)lpMem + 0x390),
                  8,0x20);
    lVar9 = 0x18;
  }
  FUN_1400c6ae2(*(undefined8 *)((longlong)lpMem + lVar9 + 0x390),
                *(undefined8 *)((longlong)lpMem + lVar9 + 0x398));
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + lVar9 + 0x388),
                *(undefined8 *)((longlong)lpMem + lVar9 + 0x390),8,0x20);
  if (*(longlong *)((longlong)lpMem + 0x3c8) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x3c8),*(undefined8 *)((longlong)lpMem + 0x3d0),1,
                  1);
  }
  FUN_1403b95e5(*(undefined8 *)((longlong)lpMem + 0x360),*(undefined8 *)((longlong)lpMem + 0x368));
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x358),*(undefined8 *)((longlong)lpMem + 0x360),8,
                0xb0);
  if (*(int *)((longlong)lpMem + 0x80) != -2) {
    FUN_14019b0a8((longlong)lpMem + 0x80);
    FUN_14019b0a8((longlong)lpMem + 0xb8);
    FUN_14019b0a8((longlong)lpMem + 0xf0);
    FUN_14019b0a8((longlong)lpMem + 0x128);
    FUN_14019b0a8((longlong)lpMem + 0x160);
    FUN_14019b0a8((longlong)lpMem + 0x198);
    FUN_14019b0a8((longlong)lpMem + 0x1d0);
    FUN_14019b0a8((longlong)lpMem + 0x208);
    FUN_14019b0a8((longlong)lpMem + 0x240);
    FUN_14019b0a8((longlong)lpMem + 0x278);
    FUN_14019b0a8((longlong)lpMem + 0x2b0);
    FUN_14019b0a8((longlong)lpMem + 0x2e8);
    FUN_14019b0a8((longlong)lpMem + 800);
  }
  lVar9 = *(longlong *)((longlong)lpMem + 0x408);
  if (lVar9 != -1) {
    if (*(longlong *)((longlong)lpMem + 0x428) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x428),*(undefined8 *)((longlong)lpMem + 0x430),
                    1,1);
      lVar9 = *(longlong *)((longlong)lpMem + 0x408);
    }
    FUN_1400011d8(lVar9,*(undefined8 *)((longlong)lpMem + 0x410),1,1);
    if (*(longlong *)((longlong)lpMem + 0x440) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x440),*(undefined8 *)((longlong)lpMem + 0x448),
                    1,1);
    }
    if (*(longlong *)((longlong)lpMem + 0x458) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x458),*(undefined8 *)((longlong)lpMem + 0x460),
                    1,1);
    }
  }
  lVar9 = *(longlong *)((longlong)lpMem + 0x478);
  if (lVar9 != -3) {
    if (lVar9 == -1) {
LAB_1403b688d:
      if (*(longlong *)((longlong)lpMem + 0x498) != -1) {
        FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x498),
                      *(undefined8 *)((longlong)lpMem + 0x4a0),1,1);
      }
      if (*(longlong *)((longlong)lpMem + 0x4b8) != -1) {
        FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x4b8),
                      *(undefined8 *)((longlong)lpMem + 0x4c0),1,1);
      }
      if (*(longlong *)((longlong)lpMem + 0x4d8) != -1) {
        FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x4d8),
                      *(undefined8 *)((longlong)lpMem + 0x4e0),1,1);
      }
      lVar9 = *(longlong *)((longlong)lpMem + 0x4f8);
      lVar8 = 0x500;
      if (lVar9 == -1) goto LAB_1403b6923;
    }
    else {
      if (lVar9 != -2) {
        FUN_1400011d8(lVar9,*(undefined8 *)((longlong)lpMem + 0x480),1,1);
        goto LAB_1403b688d;
      }
      lVar9 = *(longlong *)((longlong)lpMem + 0x480);
      lVar8 = 0x488;
    }
    FUN_1400011d8(lVar9,*(undefined8 *)((longlong)lpMem + lVar8),1,1);
  }
LAB_1403b6923:
  lVar9 = *(longlong *)((longlong)lpMem + 0x1000);
  if (lVar9 != -2) {
    if (lVar9 == -1) {
      FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x1008),
                    *(undefined8 *)((longlong)lpMem + 0x1010),1,1);
    }
    else {
      FUN_1400011d8(lVar9,*(undefined8 *)((longlong)lpMem + 0x1008),1,1);
      if (*(longlong *)((longlong)lpMem + 0x1018) != -1) {
        FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x1018),
                      *(undefined8 *)((longlong)lpMem + 0x1020),1,1);
      }
      FUN_1400bbbdb((longlong)lpMem + 0x1030);
    }
  }
  if (*(longlong *)((longlong)lpMem + 0xf90) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xf90),*(undefined8 *)((longlong)lpMem + 0xf98),1,
                  1);
  }
  lVar9 = *(longlong *)((longlong)lpMem + 0x10e0);
  if (lVar9 != -1) {
    uVar5 = lVar9 >> 0x3f & lVar9 + 0x8000000000000001U;
    if (uVar5 == 0) {
      uVar7 = *(undefined8 *)((longlong)lpMem + 0x10e8);
LAB_1403b6a08:
      uVar11 = 1;
      uVar12 = 1;
    }
    else {
      if (uVar5 == 1) {
        lVar9 = *(longlong *)((longlong)lpMem + 0x10e8);
        uVar7 = *(undefined8 *)((longlong)lpMem + 0x10f0);
        goto LAB_1403b6a08;
      }
      FUN_1400c6ae2(*(undefined8 *)((longlong)lpMem + 0x10f0),
                    *(undefined8 *)((longlong)lpMem + 0x10f8));
      lVar9 = *(longlong *)((longlong)lpMem + 0x10e8);
      uVar7 = *(undefined8 *)((longlong)lpMem + 0x10f0);
      uVar11 = 8;
      uVar12 = 0x20;
    }
    FUN_1400011d8(lVar9,uVar7,uVar11,uVar12);
  }
  lVar9 = *(longlong *)((longlong)lpMem + 0x1048);
  if (lVar9 != -2) {
    if (lVar9 == -1) {
      lVar9 = *(longlong *)((longlong)lpMem + 0x1050);
      lVar8 = 0x1058;
    }
    else {
      FUN_1400011d8(lVar9,*(undefined8 *)((longlong)lpMem + 0x1050),1,1);
      lVar9 = *(longlong *)((longlong)lpMem + 0x1060);
      lVar8 = 0x1068;
      if (lVar9 == -1) goto LAB_1403b6aa8;
    }
    FUN_1400011d8(lVar9,*(undefined8 *)((longlong)lpMem + lVar8),1,1);
  }
LAB_1403b6aa8:
  FUN_14019b12a((longlong)lpMem + 0x1080);
  FUN_14019b12a((longlong)lpMem + 0x10b0);
  FUN_1400bbbdb((longlong)lpMem + 0xfe8);
  FUN_1400c6ae2(*(undefined8 *)((longlong)lpMem + 0xf80),*(undefined8 *)((longlong)lpMem + 0xf88));
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0xf78),*(undefined8 *)((longlong)lpMem + 0xf80),8,
                0x20);
  if (-1 < *(longlong *)((longlong)lpMem + 0xf40)) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xf40),*(undefined8 *)((longlong)lpMem + 0xf48),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xcc0) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xcc0),*(undefined8 *)((longlong)lpMem + 0xcc8),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xcd8) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xcd8),*(undefined8 *)((longlong)lpMem + 0xce0),1,
                  1);
  }
  FUN_140001290(*(undefined8 *)((longlong)lpMem + 0x8d0),*(undefined8 *)((longlong)lpMem + 0x8d8));
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x8c8),*(undefined8 *)((longlong)lpMem + 0x8d0),8,
                0x18);
  if (*(longlong *)((longlong)lpMem + 0x520) != 0) {
    if (*(longlong *)((longlong)lpMem + 0x528) == 0) {
      FUN_140001290(*(undefined8 *)((longlong)lpMem + 0x538),
                    *(undefined8 *)((longlong)lpMem + 0x540));
      FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x530),
                    *(undefined8 *)((longlong)lpMem + 0x538),8,0x18);
    }
    else {
      FUN_1403b97cd((longlong)lpMem + 0x528);
    }
  }
  if (*(longlong *)((longlong)lpMem + 0xcf0) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xcf0),*(undefined8 *)((longlong)lpMem + 0xcf8),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xd08) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xd08),*(undefined8 *)((longlong)lpMem + 0xd10),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xd20) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xd20),*(undefined8 *)((longlong)lpMem + 0xd28),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xd40) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xd40),*(undefined8 *)((longlong)lpMem + 0xd48),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xd58) != -1) {
    FUN_1403b98ca(*(undefined8 *)((longlong)lpMem + 0xd60),*(undefined8 *)((longlong)lpMem + 0xd68))
    ;
    FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0xd58),*(undefined8 *)((longlong)lpMem + 0xd60),
                  8,200);
  }
  if (*(longlong *)((longlong)lpMem + 0xd70) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xd70),*(undefined8 *)((longlong)lpMem + 0xd78),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xd88) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xd88),*(undefined8 *)((longlong)lpMem + 0xd90),1,
                  1);
  }
  FUN_1400bbbdb((longlong)lpMem + 0xda0);
  if (*(longlong *)((longlong)lpMem + 0x6b0) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x6b0),*(undefined8 *)((longlong)lpMem + 0x6b8),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0x6c8) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x6c8),*(undefined8 *)((longlong)lpMem + 0x6d0),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0x6e0) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x6e0),*(undefined8 *)((longlong)lpMem + 0x6e8),1,
                  1);
  }
  if (-0x7ffffffffffffffd < *(longlong *)((longlong)lpMem + 0x8a0)) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x8a0),*(undefined8 *)((longlong)lpMem + 0x8a8),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0x6f8) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x6f8),*(undefined8 *)((longlong)lpMem + 0x700),1,
                  1);
  }
  lVar9 = *(longlong *)((longlong)lpMem + 0x558);
  if (lVar9 != -1) {
    if (*(longlong *)((longlong)lpMem + 0x620) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x620),*(undefined8 *)((longlong)lpMem + 0x628),
                    1,1);
      lVar9 = *(longlong *)((longlong)lpMem + 0x558);
    }
    if (lVar9 == 0) {
      FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x560),
                    *(undefined8 *)((longlong)lpMem + 0x568),1,1);
    }
    else if ((int)lVar9 == 1) {
      FUN_140001290(*(undefined8 *)((longlong)lpMem + 0x568),
                    *(undefined8 *)((longlong)lpMem + 0x570));
      FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x560),
                    *(undefined8 *)((longlong)lpMem + 0x568),8,0x18);
    }
    else {
      FUN_1403b9a16((longlong)lpMem + 0x560);
    }
    if (*(longlong *)((longlong)lpMem + 0x638) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x638),*(undefined8 *)((longlong)lpMem + 0x640),
                    1,1);
    }
    FUN_1400c6ae2(*(undefined8 *)((longlong)lpMem + 0x598),*(undefined8 *)((longlong)lpMem + 0x5a0))
    ;
    FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x590),*(undefined8 *)((longlong)lpMem + 0x598),
                  8,0x20);
    FUN_140001290(*(undefined8 *)((longlong)lpMem + 0x5b0),*(undefined8 *)((longlong)lpMem + 0x5b8))
    ;
    FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x5a8),*(undefined8 *)((longlong)lpMem + 0x5b0),
                  8,0x18);
    FUN_140001290(*(undefined8 *)((longlong)lpMem + 0x5c8),*(undefined8 *)((longlong)lpMem + 0x5d0))
    ;
    FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x5c0),*(undefined8 *)((longlong)lpMem + 0x5c8),
                  8,0x18);
    FUN_140001290(*(undefined8 *)((longlong)lpMem + 0x5e0),*(undefined8 *)((longlong)lpMem + 0x5e8))
    ;
    FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x5d8),*(undefined8 *)((longlong)lpMem + 0x5e0),
                  8,0x18);
    FUN_140001290(*(undefined8 *)((longlong)lpMem + 0x5f8),*(undefined8 *)((longlong)lpMem + 0x600))
    ;
    FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x5f0),*(undefined8 *)((longlong)lpMem + 0x5f8),
                  8,0x18);
    FUN_140001290(*(undefined8 *)((longlong)lpMem + 0x610),*(undefined8 *)((longlong)lpMem + 0x618))
    ;
    FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x608),*(undefined8 *)((longlong)lpMem + 0x610),
                  8,0x18);
    if (*(longlong *)((longlong)lpMem + 0x658) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x658),*(undefined8 *)((longlong)lpMem + 0x660),
                    1,1);
    }
    if (*(longlong *)((longlong)lpMem + 0x678) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x678),*(undefined8 *)((longlong)lpMem + 0x680),
                    1,1);
    }
  }
  lVar9 = *(longlong *)((longlong)lpMem + 0x710);
  if (lVar9 != -2) {
    if (lVar9 != -1) {
      FUN_1400011d8(lVar9,*(undefined8 *)((longlong)lpMem + 0x718),1,1);
    }
    if (*(longlong *)((longlong)lpMem + 0x730) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x730),*(undefined8 *)((longlong)lpMem + 0x738),
                    1,1);
    }
    if (*(longlong *)((longlong)lpMem + 0x750) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x750),*(undefined8 *)((longlong)lpMem + 0x758),
                    1,1);
    }
    if (*(longlong *)((longlong)lpMem + 0x770) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x770),*(undefined8 *)((longlong)lpMem + 0x778),
                    1,1);
    }
    if (*(longlong *)((longlong)lpMem + 0x790) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x790),*(undefined8 *)((longlong)lpMem + 0x798),
                    1,1);
    }
    if (*(longlong *)((longlong)lpMem + 0x7b0) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x7b0),*(undefined8 *)((longlong)lpMem + 0x7b8),
                    1,1);
    }
    FUN_1400bbbdb((longlong)lpMem + 2000);
    if (*(longlong *)((longlong)lpMem + 0x838) != 0) {
      FUN_1403b9b28((longlong)lpMem + 0x838);
    }
    if (*(longlong *)((longlong)lpMem + 0x7e8) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x7e8),*(undefined8 *)((longlong)lpMem + 0x7f0),
                    1,1);
    }
    if (*(longlong *)((longlong)lpMem + 0x800) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x800),*(undefined8 *)((longlong)lpMem + 0x808),
                    1,1);
    }
    if (*(longlong *)((longlong)lpMem + 0x820) != -1) {
      FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x820),*(undefined8 *)((longlong)lpMem + 0x828),
                    1,1);
    }
  }
  lVar9 = *(longlong *)((longlong)lpMem + 0x870);
  if (lVar9 != -2) {
    if (lVar9 == -1) {
      FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x878),
                    *(undefined8 *)((longlong)lpMem + 0x880),1,1);
    }
    else {
      FUN_1400011d8(lVar9,*(undefined8 *)((longlong)lpMem + 0x878),1,1);
      FUN_140001290(*(undefined8 *)((longlong)lpMem + 0x890),
                    *(undefined8 *)((longlong)lpMem + 0x898));
      FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x888),
                    *(undefined8 *)((longlong)lpMem + 0x890),8,0x18);
    }
  }
  FUN_1403b9c19((longlong)lpMem + 0xbe8);
  FUN_1400bbbdb((longlong)lpMem + 0xa50);
  FUN_1400bbbdb((longlong)lpMem + 0xa68);
  FUN_1400bbbdb((longlong)lpMem + 0xa80);
  FUN_1400bbbdb((longlong)lpMem + 0xa98);
  FUN_1400bbbdb((longlong)lpMem + 0xab0);
  FUN_1403b9c19((longlong)lpMem + 3000);
  if (*(longlong *)((longlong)lpMem + 0xac8) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xac8),*(undefined8 *)((longlong)lpMem + 0xad0),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xae0) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xae0),*(undefined8 *)((longlong)lpMem + 0xae8),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xaf8) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xaf8),*(undefined8 *)((longlong)lpMem + 0xb00),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xb18) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xb18),*(undefined8 *)((longlong)lpMem + 0xb20),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xb38) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xb38),*(undefined8 *)((longlong)lpMem + 0xb40),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xb58) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xb58),*(undefined8 *)((longlong)lpMem + 0xb60),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xb78) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xb78),*(undefined8 *)((longlong)lpMem + 0xb80),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xb98) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xb98),*(undefined8 *)((longlong)lpMem + 0xba0),1,
                  1);
  }
  FUN_1400bbbdb((longlong)lpMem + 0x8f8);
  FUN_1400bbbdb((longlong)lpMem + 0x910);
  FUN_1400bbbdb((longlong)lpMem + 0x928);
  FUN_1400bbbdb((longlong)lpMem + 0x940);
  FUN_1400bbbdb((longlong)lpMem + 0x958);
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x8e0),*(undefined8 *)((longlong)lpMem + 0x8e8),1,
                1);
  FUN_1403b9c19((longlong)lpMem + 0xa18);
  if (*(longlong *)((longlong)lpMem + 0x970) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x970),*(undefined8 *)((longlong)lpMem + 0x978),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0x990) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x990),*(undefined8 *)((longlong)lpMem + 0x998),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0x9b0) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x9b0),*(undefined8 *)((longlong)lpMem + 0x9b8),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0x9d0) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x9d0),*(undefined8 *)((longlong)lpMem + 0x9d8),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0x9f0) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x9f0),*(undefined8 *)((longlong)lpMem + 0x9f8),1,
                  1);
  }
  FUN_1400bbbdb((longlong)lpMem + 0xdb8);
  FUN_1403b9c19((longlong)lpMem + 0xee0);
  if (*(longlong *)((longlong)lpMem + 0xdd0) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xdd0),*(undefined8 *)((longlong)lpMem + 0xdd8),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xde8) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xde8),*(undefined8 *)((longlong)lpMem + 0xdf0),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xe00) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xe00),*(undefined8 *)((longlong)lpMem + 0xe08),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xe18) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xe18),*(undefined8 *)((longlong)lpMem + 0xe20),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xe30) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xe30),*(undefined8 *)((longlong)lpMem + 0xe38),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xe48) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xe48),*(undefined8 *)((longlong)lpMem + 0xe50),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xe60) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xe60),*(undefined8 *)((longlong)lpMem + 0xe68),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xe78) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xe78),*(undefined8 *)((longlong)lpMem + 0xe80),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xe98) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xe98),*(undefined8 *)((longlong)lpMem + 0xea0),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xc38) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xc38),*(undefined8 *)((longlong)lpMem + 0xc40),1,
                  1);
  }
  FUN_1400bbbdb((longlong)lpMem + 0xc58);
  if (*(longlong *)((longlong)lpMem + 0xc70) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xc70),*(undefined8 *)((longlong)lpMem + 0xc78),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xc88) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xc88),*(undefined8 *)((longlong)lpMem + 0xc90),1,
                  1);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0xc20),*(undefined8 *)((longlong)lpMem + 0xc28),1,
                1);
  if (*(longlong *)((longlong)lpMem + 0xca0) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xca0),*(undefined8 *)((longlong)lpMem + 0xca8),1,
                  1);
  }
  if (*(longlong *)((longlong)lpMem + 0xf18) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0xf18),*(undefined8 *)((longlong)lpMem + 0xf20),1,
                  1);
  }
  FUN_1403b9d0f((longlong)lpMem + 0x11a0);
  puVar10 = *(undefined8 **)((longlong)lpMem + 0x14c8);
  if ((code *)*puVar10 != (code *)0x0) {
    (*(code *)*puVar10)(*(undefined8 *)((longlong)lpMem + 0x14c0));
  }
  if (puVar10[1] != 0) {
    FUN_140006e1f(*(undefined8 *)((longlong)lpMem + 0x14c0),puVar10[2]);
  }
  if (*(longlong *)((longlong)lpMem + 0x1330) != -1) {
    FUN_1400011d8(*(longlong *)((longlong)lpMem + 0x1330),*(undefined8 *)((longlong)lpMem + 0x1338),
                  1,1);
  }
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x12a8),*(undefined8 *)((longlong)lpMem + 0x12b0),
                1,1);
  FUN_14034c486(*(undefined8 *)((longlong)lpMem + 0x12c0));
  FUN_14034c486(*(undefined8 *)((longlong)lpMem + 0x12c8));
  plVar2 = *(longlong **)((longlong)lpMem + 0x14d0);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_1403b9df4(*(undefined8 *)((longlong)lpMem + 0x14d0));
  }
  plVar2 = *(longlong **)((longlong)lpMem + 0x14d8);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_1403b9df4(*(undefined8 *)((longlong)lpMem + 0x14d8));
  }
  plVar2 = *(longlong **)((longlong)lpMem + 0x14e0);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_1403b7900(*(undefined8 *)((longlong)lpMem + 0x14e0));
  }
  FUN_1400011d8(*(undefined8 *)((longlong)lpMem + 0x1318),*(undefined8 *)((longlong)lpMem + 0x1320),
                1,1);
  lVar9 = *(longlong *)((longlong)lpMem + 0x15d0);
  if (lVar9 != 0) {
    puVar10 = *(undefined8 **)((longlong)lpMem + 0x15d8);
    if ((code *)*puVar10 != (code *)0x0) {
      (*(code *)*puVar10)(lVar9);
    }
    if (puVar10[1] != 0) {
      FUN_140006e1f(lVar9,puVar10[2]);
    }
  }
  if (lpMem != (LPVOID)0xffffffffffffffff) {
    LOCK();
    plVar2 = (longlong *)((longlong)lpMem + 8);
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      pvVar6 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403b7858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(pvVar6,0,lpMem);
      return;
    }
  }
  return;
}


