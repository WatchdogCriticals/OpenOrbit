// FUN_14032b67c @ 14032b67c size=849

void FUN_14032b67c(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined1 uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  lVar14 = param_2[0x14];
  uVar8 = FUN_14030fafc(lVar14 + 0x10);
  lVar9 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar9 + 0xf0);
  if (*(char *)(lVar9 + 0x100) == '\0') {
    FUN_14046bdcd(plVar1,0);
  }
  lVar2 = *plVar1;
  uVar15 = *(undefined8 *)(lVar9 + 0xf8);
  *plVar1 = lVar2 + 1;
  lVar9 = FUN_140361f10(0,0x3650);
  if (lVar9 == 0) {
    uVar15 = 0x10;
    uVar16 = 0x3650;
  }
  else {
    *(undefined4 *)(lVar9 + 0x3640) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x3644) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x3648) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x364c) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x3630) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x3634) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x3638) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x363c) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x3620) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x3624) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x3628) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x362c) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x3610) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x3614) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x3618) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x361c) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x3600) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x3604) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x3608) = 0xffffffff;
    *(undefined4 *)(lVar9 + 0x360c) = 0xffffffff;
    lVar10 = FUN_140361f10(0,0x400);
    if (lVar10 == 0) {
      uVar15 = 0x400;
LAB_14032b9c6:
      FUN_14046a627(8,uVar15);
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    puVar11 = (undefined8 *)FUN_140361f10(0,0x70);
    if (puVar11 == (undefined8 *)0x0) {
      uVar15 = 8;
      uVar16 = 0x70;
    }
    else {
      *puVar11 = 1;
      puVar11[1] = 1;
      *(undefined2 *)(puVar11 + 2) = 0;
      puVar11[3] = 0x20;
      puVar11[4] = lVar10;
      *(undefined1 (*) [16])(puVar11 + 5) = (undefined1  [16])0x0;
      puVar11[7] = lVar9 + 0x3600;
      puVar11[8] = 0x3f;
      puVar11[9] = 0x38;
      puVar11[10] = 0;
      puVar11[0xb] = lVar2;
      puVar11[0xc] = uVar15;
      puVar11[0xd] = 0x20;
      uVar15 = param_2[0x12];
      uVar16 = param_2[0x13];
      uVar3 = param_2[0x10];
      uVar4 = param_2[0x11];
      puVar12 = (undefined8 *)FUN_140361f10(0,0x10);
      if (puVar12 == (undefined8 *)0x0) {
        uVar15 = 8;
        uVar16 = 0x10;
      }
      else {
        *puVar12 = 1;
        puVar12[1] = 1;
        uVar5 = param_2[0x15];
        uVar6 = param_2[0x16];
        lVar9 = FUN_140361f10(0,0x20);
        if (lVar9 == 0) {
          uVar15 = 0x20;
          goto LAB_14032b9c6;
        }
        puVar13 = (undefined8 *)FUN_140361f10(0);
        if (puVar13 != (undefined8 *)0x0) {
          *puVar13 = 1;
          puVar13[1] = 1;
          puVar13[2] = 1;
          puVar13[3] = 4;
          *(undefined1 *)(puVar13 + 4) = 0;
          *(undefined1 *)((longlong)puVar13 + 0x21) = 0;
          puVar13[5] = 4;
          puVar13[6] = lVar9;
          *(undefined1 (*) [16])(puVar13 + 7) = (undefined1  [16])0x0;
          param_1[2] = 0;
          param_1[3] = 8;
          param_1[4] = 0;
          *(undefined4 *)(param_1 + 0x2a) = 0x101;
          param_1[0x1b] = puVar11;
          param_1[0x1c] = &PTR_FUN_140552398;
          *(undefined1 *)(param_1 + 0x1d) = 2;
          *param_1 = 0;
          param_1[0x1e] = param_3;
          param_1[0x1f] = param_4;
          param_1[0x20] = puVar12;
          param_1[0x21] = &DAT_1405511e0;
          *(undefined1 *)((longlong)param_1 + 0x154) = uVar8;
          param_1[0x22] = uVar5;
          param_1[0x23] = uVar6;
          param_1[0x24] = lVar14;
          param_1[0x28] = uVar15;
          param_1[0x29] = uVar16;
          param_1[0x25] = uVar3;
          param_1[0x26] = uVar4;
          param_1[5] = 0;
          param_1[6] = 8;
          *(undefined1 (*) [16])(param_1 + 7) = (undefined1  [16])0x0;
          param_1[9] = 8;
          param_1[10] = 0;
          param_1[0x27] = puVar13;
          puVar11 = param_1 + 0xb;
          for (lVar14 = 0x10; lVar14 != 0; lVar14 = lVar14 + -1) {
            *puVar11 = *param_2;
            param_2 = param_2 + 1;
            puVar11 = puVar11 + 1;
          }
          *(undefined1 *)((longlong)param_1 + 0x155) = 0;
          return;
        }
        uVar15 = 8;
        uVar16 = 0x48;
      }
    }
  }
  FUN_14046a644(uVar15,uVar16);
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
}


