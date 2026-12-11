// FUN_14046d948 @ 14046d948 size=511

void FUN_14046d948(undefined8 *param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  code *pcVar4;
  ulonglong uVar5;
  HANDLE pvVar6;
  ulonglong uVar7;
  LPVOID pvVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 *lpMem;
  ulonglong unaff_R15;
  bool bVar13;
  undefined8 local_50;
  longlong local_48;
  
  uVar7 = param_1[0x19];
  uVar5 = uVar7;
  if ((8 < uVar7) && (uVar5 = param_1[1], (longlong)uVar5 < 0)) {
    FUN_14046c280("capacity overflow",0x11,&PTR_s____cargo_registry_src_index_crat_1404d4340);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar1 = 0x3f;
  if (uVar5 != 0) {
    for (; uVar5 >> lVar1 == 0; lVar1 = lVar1 + -1) {
    }
  }
  uVar9 = 1L << (-((byte)lVar1 ^ 0x3f) & 0x3f);
  bVar13 = uVar7 < 9;
  uVar12 = param_1[1];
  if (bVar13) {
    uVar12 = uVar7;
  }
  lpMem = (undefined8 *)param_1[2];
  if (bVar13) {
    lpMem = param_1 + 1;
  }
  uVar11 = 8;
  if (!bVar13) {
    uVar11 = uVar7;
  }
  uVar10 = 0xffffffffffffffff;
  if (uVar9 < uVar12) goto LAB_14046d9bc;
  if (uVar5 < 8) {
    if (8 < uVar7) {
      *param_1 = 0;
      FUN_140469a10(param_1 + 1,lpMem,uVar12 * 0x18);
      param_1[0x19] = uVar12;
      if (0x555555555555555 < uVar7) {
        local_48 = uVar11 * 0x18;
        local_50 = 0;
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&DAT_1404d41e0,
                      &PTR_s____cargo_registry_src_index_crat_1404d4030);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      pvVar6 = GetProcessHeap();
      HeapFree(pvVar6,0,lpMem);
    }
    goto LAB_14046d9bc;
  }
  if (uVar9 == uVar11) goto LAB_14046d9bc;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar9;
  unaff_R15 = SUB168(auVar2 * ZEXT816(0x18),0);
  if (SUB168(auVar2 * ZEXT816(0x18),8) != 0) {
    uVar10 = 0;
    goto LAB_14046d9bc;
  }
  if (unaff_R15 < 0x7ffffffffffffff9) {
    if (uVar7 < 9) {
      pvVar8 = (LPVOID)FUN_140361f10(0,unaff_R15);
      if (pvVar8 != (LPVOID)0x0) {
        FUN_140469a10(pvVar8,lpMem,uVar12 * 0x18);
LAB_14046daa6:
        *param_1 = 1;
        param_1[1] = uVar12;
        param_1[2] = pvVar8;
        param_1[0x19] = uVar9;
        goto LAB_14046d9bc;
      }
    }
    else {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar11;
      uVar7 = SUB168(auVar3 * ZEXT816(0x18),0);
      if (SUB168(auVar3 * ZEXT816(0x18),8) != 0) {
        uVar10 = 0;
        unaff_R15 = uVar7;
        goto LAB_14046d9bc;
      }
      if (0x7ffffffffffffff8 < uVar7) goto LAB_14046da59;
      pvVar6 = GetProcessHeap();
      pvVar8 = HeapReAlloc(pvVar6,0,lpMem,unaff_R15);
      if (pvVar8 != (LPVOID)0x0) goto LAB_14046daa6;
    }
    uVar10 = 8;
  }
  else {
LAB_14046da59:
    uVar10 = 0;
  }
LAB_14046d9bc:
  FUN_14003b3a2(uVar10,unaff_R15);
  return;
}


