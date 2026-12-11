// FUN_14046dba8 @ 14046dba8 size=527

void FUN_14046dba8(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  HANDLE pvVar4;
  LPVOID pvVar5;
  byte bVar6;
  ulonglong uVar7;
  undefined8 *lpMem;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong unaff_R14;
  bool bVar12;
  undefined8 local_50;
  ulonglong local_48;
  
  uVar1 = param_1[0x77];
  uVar7 = uVar1;
  if ((0x3b < uVar1) && (uVar7 = param_1[1], (longlong)uVar7 < 0)) {
    FUN_14046c280("capacity overflow",0x11,&PTR_s____cargo_registry_src_index_crat_1404d4340);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  lVar2 = 0x3f;
  if (uVar7 != 0) {
    for (; uVar7 >> lVar2 == 0; lVar2 = lVar2 + -1) {
    }
  }
  bVar6 = (char)lVar2 + 0x41;
  uVar11 = 1L << (bVar6 & 0x3f);
  bVar12 = uVar1 < 0x3c;
  uVar10 = param_1[1];
  if (bVar12) {
    uVar10 = uVar1;
  }
  lpMem = (undefined8 *)param_1[2];
  if (bVar12) {
    lpMem = param_1 + 1;
  }
  uVar8 = 0x3b;
  if (!bVar12) {
    uVar8 = uVar1;
  }
  uVar9 = 0xffffffffffffffff;
  if (uVar11 < uVar10) goto LAB_14046dc1f;
  if (uVar7 < 0x20) {
    if (0x3b < uVar1) {
      *param_1 = 0;
      FUN_140469a10(param_1 + 1,lpMem,uVar10 << 4);
      param_1[0x77] = uVar10;
      local_48 = uVar8 << 4;
      if ((uVar1 >> 0x3c != 0) || (0x7ffffffffffffff8 < local_48)) {
        local_50 = 0;
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&DAT_1404d41e0,
                      &PTR_s____cargo_registry_src_index_crat_1404d4030);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,lpMem);
    }
    goto LAB_14046dc1f;
  }
  if (uVar11 == uVar8) goto LAB_14046dc1f;
  unaff_R14 = 0x10L << (bVar6 & 0x3f);
  if (uVar7 >> 0x3b != 0) {
    uVar9 = 0;
    goto LAB_14046dc1f;
  }
  if (unaff_R14 < 0x7ffffffffffffff9) {
    if (uVar1 < 0x3c) {
      pvVar5 = (LPVOID)FUN_140361f10(0,unaff_R14);
      if (pvVar5 != (LPVOID)0x0) {
        FUN_140469a10(pvVar5,lpMem,uVar10 << 4);
LAB_14046dd38:
        *param_1 = 1;
        param_1[1] = uVar10;
        param_1[2] = pvVar5;
        param_1[0x77] = uVar11;
        goto LAB_14046dc1f;
      }
    }
    else {
      if (uVar1 >> 0x3c != 0) {
        uVar9 = 0;
        unaff_R14 = uVar8 * 0x10;
        goto LAB_14046dc1f;
      }
      if (0x7ffffffffffffff8 < uVar8 * 0x10) goto LAB_14046dccd;
      pvVar4 = GetProcessHeap();
      pvVar5 = HeapReAlloc(pvVar4,0,lpMem,unaff_R14);
      if (pvVar5 != (LPVOID)0x0) goto LAB_14046dd38;
    }
    uVar9 = 8;
  }
  else {
LAB_14046dccd:
    uVar9 = 0;
  }
LAB_14046dc1f:
  FUN_14003b3a2(uVar9,unaff_R14);
  return;
}


