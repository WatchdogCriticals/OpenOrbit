// FUN_140060e39 @ 140060e39 size=656

void FUN_140060e39(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  code *pcVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  HMENU pHVar9;
  HMENU pHVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined1 local_80 [64];
  
  FUN_140058356(local_80);
  uVar7 = FUN_14006012f(local_80);
  puVar8 = (undefined8 *)FUN_140361f10(0,0x30);
  if (puVar8 == (undefined8 *)0x0) {
    uVar7 = 0x30;
  }
  else {
    *puVar8 = 1;
    puVar8[1] = 1;
    puVar8[2] = 0;
    puVar8[3] = 0;
    puVar8[4] = 8;
    puVar8[5] = 0;
    iVar6 = DAT_1405c90b0;
    LOCK();
    DAT_1405c90b0 = DAT_1405c90b0 + 1;
    UNLOCK();
    pHVar9 = CreateMenu();
    pHVar10 = CreatePopupMenu();
    lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    plVar1 = (longlong *)(lVar2 + 0xf0);
    if (*(char *)(lVar2 + 0x100) == '\0') {
      FUN_14046bdcd(plVar1,0);
    }
    lVar3 = *plVar1;
    uVar4 = *(undefined8 *)(lVar2 + 0xf8);
    *plVar1 = lVar3 + 1;
    puVar11 = (undefined8 *)FUN_140361f10(0,0x50);
    if (puVar11 == (undefined8 *)0x0) {
      uVar7 = 0x50;
    }
    else {
      *puVar11 = 1;
      puVar11[1] = 1;
      puVar11[2] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[3] = &DAT_140576b30;
      puVar11[4] = 0;
      puVar11[7] = lVar3;
      puVar11[8] = uVar4;
      puVar11[9] = 0;
      if (*(char *)(lVar2 + 0x100) == '\0') {
        FUN_14046bdcd(plVar1,0);
      }
      lVar3 = *plVar1;
      uVar4 = *(undefined8 *)(lVar2 + 0xf8);
      *plVar1 = lVar3 + 1;
      puVar12 = (undefined8 *)FUN_140361f10(0,0x48);
      if (puVar12 == (undefined8 *)0x0) {
        uVar7 = 0x48;
      }
      else {
        *puVar12 = 1;
        puVar12[1] = 1;
        puVar12[2] = 0;
        puVar12[5] = 0;
        puVar12[6] = 0;
        puVar12[3] = &DAT_140576b30;
        puVar12[4] = 0;
        puVar12[7] = lVar3;
        puVar12[8] = uVar4;
        if (*(char *)(lVar2 + 0x100) == '\0') {
          FUN_14046bdcd(plVar1,0);
        }
        lVar3 = *plVar1;
        uVar4 = *(undefined8 *)(lVar2 + 0xf8);
        *plVar1 = lVar3 + 1;
        puVar13 = (undefined8 *)FUN_140361f10(0,0x90);
        if (puVar13 != (undefined8 *)0x0) {
          *puVar13 = 1;
          puVar13[1] = 1;
          puVar13[2] = 0;
          puVar13[3] = 0;
          puVar13[4] = 8;
          puVar13[5] = 0;
          puVar13[6] = puVar12;
          puVar13[7] = puVar11;
          puVar13[8] = pHVar9;
          puVar13[9] = pHVar10;
          puVar13[10] = 0;
          puVar13[0xb] = &DAT_140576b30;
          puVar13[0xc] = 0;
          puVar13[0xd] = 0;
          puVar13[0xe] = 0;
          puVar13[0xf] = lVar3;
          puVar13[0x10] = uVar4;
          *(int *)(puVar13 + 0x11) = iVar6;
          *param_1 = uVar7;
          param_1[1] = puVar8;
          param_1[2] = puVar13;
          return;
        }
        uVar7 = 0x90;
      }
    }
  }
  FUN_14046a644(8,uVar7);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


