// FUN_1400f3c9a @ 1400f3c9a size=460

void FUN_1400f3c9a(undefined1 *param_1,longlong *param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  char cVar7;
  undefined1 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  undefined3 uStack_a4;
  ulonglong local_98;
  longlong lStack_90;
  ulonglong local_88;
  undefined4 local_80;
  undefined1 uStack_7c;
  undefined2 uStack_7b;
  undefined1 uStack_79;
  undefined7 uStack_78;
  undefined1 uStack_71;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  longlong *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  lVar11 = *param_2;
  lVar2 = param_2[1];
  uVar10 = (ulonglong)(lVar2 - lVar11) >> 5;
  if (0x7fff < uVar10) {
    uVar10 = 0x8000;
  }
  local_60 = param_2;
  if (lVar2 == lVar11) {
    uVar10 = 0;
    lVar9 = 8;
  }
  else {
    iVar12 = (int)uVar10 << 5;
    lVar9 = FUN_140361f10(0,iVar12);
    if (lVar9 == 0) {
      FUN_14046a627(8,iVar12);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
  }
  local_88 = 0;
  lVar13 = 0;
  local_98 = uVar10;
  lStack_90 = lVar9;
  while( true ) {
    uVar10 = local_88;
    if (lVar11 + lVar13 == lVar2) {
      uStack_79 = (undefined1)local_98;
      uStack_78 = (undefined7)(local_98 >> 8);
      uStack_71 = (undefined1)lStack_90;
      *param_1 = 0x14;
      *(ulonglong *)(param_1 + 1) =
           CONCAT17(uStack_79,CONCAT25(uStack_7b,CONCAT14(uStack_7c,local_80)));
      *(ulonglong *)(param_1 + 9) = CONCAT17(uStack_71,uStack_78);
      *(longlong *)(param_1 + 0x10) = lStack_90;
      *(ulonglong *)(param_1 + 0x18) = local_88;
      return;
    }
    *local_60 = lVar11 + lVar13 + 0x20;
    FUN_1400f38c2(&local_80);
    uVar8 = uStack_7c;
    lVar6 = lStack_90;
    cVar7 = (char)local_80;
    if ((char)local_80 == -1) break;
    uVar4 = CONCAT13(uStack_7c,local_80._1_3_);
    uStack_a4 = (undefined3)(CONCAT13(uStack_79,CONCAT21(uStack_7b,uStack_7c)) >> 8);
    uVar5 = CONCAT17(uStack_71,uStack_78);
    local_58 = uStack_70;
    uStack_54 = uStack_6c;
    uStack_50 = uStack_68;
    uStack_4c = uStack_64;
    if (uVar10 == local_98) {
      FUN_140023bcf(&local_98);
      lVar9 = lStack_90;
    }
    *(char *)(lVar9 + lVar13) = cVar7;
    *(undefined4 *)(lVar9 + 1 + lVar13) = uVar4;
    *(uint *)(lVar9 + 4 + lVar13) = CONCAT31(uStack_a4,uVar8);
    *(undefined8 *)(lVar9 + 8 + lVar13) = uVar5;
    puVar1 = (undefined4 *)(lVar9 + 0x10 + lVar13);
    *puVar1 = local_58;
    puVar1[1] = uStack_54;
    puVar1[2] = uStack_50;
    puVar1[3] = uStack_4c;
    local_88 = uVar10 + 1;
    lVar13 = lVar13 + 0x20;
  }
  *(ulonglong *)(param_1 + 8) = CONCAT17(uStack_71,uStack_78);
  *param_1 = 0xff;
  if (uVar10 != 0) {
    lVar11 = lStack_90;
    do {
      FUN_14034d96b(lVar11);
      lVar11 = lVar11 + 0x20;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  FUN_1400011d8(local_98,lVar6,8,0x20);
  return;
}


