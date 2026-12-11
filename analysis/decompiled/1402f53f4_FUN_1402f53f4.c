// FUN_1402f53f4 @ 1402f53f4 size=831

void FUN_1402f53f4(undefined8 *param_1,LPVOID param_2,ulonglong param_3,LPVOID param_4,
                  ulonglong param_5)

{
  undefined8 uVar1;
  ulonglong uVar2;
  bool bVar3;
  code *pcVar4;
  LPVOID lpMem;
  ulonglong uVar5;
  HANDLE hHeap;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 local_98;
  ulonglong local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  LPVOID local_70;
  ulonglong local_68;
  LPVOID local_60;
  ulonglong local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  uVar7 = param_1[7] & 0xfffffffffffffffe;
  if (uVar7 == 0) {
    local_70 = (LPVOID)CONCAT71(local_70._1_7_,4);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_70,&DAT_14054da20,
                  &PTR_s____cargo_registry_src_index_crat_14054df18);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  uVar1 = *param_1;
  uVar2 = param_1[1];
  local_88 = *(undefined4 *)(param_1 + 3);
  uStack_84 = *(undefined4 *)((longlong)param_1 + 0x1c);
  uStack_80 = *(undefined4 *)(param_1 + 4);
  uStack_7c = *(undefined4 *)((longlong)param_1 + 0x24);
  local_78 = param_1[2];
  uVar6 = uVar2;
  local_98 = uVar1;
  local_90 = uVar2;
  FUN_1402f2292(&local_70);
  lpMem = (LPVOID)FUN_1402f230c(&local_70);
  local_50 = param_1[5];
  local_48 = param_1[6];
  local_58 = param_5;
  local_70 = lpMem;
  local_68 = uVar6;
  local_60 = param_4;
  if (uVar2 < 8) {
    if (uVar2 < 4) {
      uVar5 = 1;
      goto LAB_1402f56df;
    }
  }
  else {
    if ((uVar2 & 0xf000000000000003) == 0) {
      uVar5 = FUN_1402f503f(&local_70,uVar1,uVar2,&local_88,(~(uint)DAT_1405c99b8 & 0x600) == 0);
      if (uVar5 != 0xffffffffffffffff) goto LAB_1402f56df;
      goto LAB_1402f5500;
    }
    if (0x80 < uVar2) {
      uVar5 = 2;
      local_60 = param_4;
      goto LAB_1402f56df;
    }
  }
  uVar5 = 0;
  if (((local_48 != uVar2) || (uVar6 != uVar2)) || (param_5 != uVar2)) {
LAB_1402f56df:
    FUN_14047c97c(uVar5);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  FUN_14044ec40(lpMem,param_4,local_50,uVar1,&local_88,param_5);
LAB_1402f5500:
  if (param_3 != uVar6) {
    FUN_14046c450(param_3,uVar6,&PTR_s____cargo_registry_src_index_crat_14054de88);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  FUN_140469a10(param_2,lpMem,param_3 * 8);
  uVar6 = 0x3f;
  if (uVar7 != 0) {
    for (; uVar7 >> uVar6 == 0; uVar6 = uVar6 - 1) {
    }
  }
  if ((uVar6 ^ 0x3f) != 0x3f) {
    uVar6 = 0x8000000000000000 >> ((byte)(uVar6 ^ 0x3f) & 0x3f);
    do {
      uVar5 = FUN_1402f246d(param_2,param_3,uVar1,uVar2,&local_88);
      if (uVar5 != 0xffffffffffffffff) goto LAB_1402f56df;
      if ((uVar6 >> 1 & uVar7) != 0) {
        local_70 = param_2;
        local_68 = param_3;
        local_60 = lpMem;
        local_58 = param_3;
        if (uVar2 < 8) {
          if (uVar2 < 4 || param_3 != uVar2) {
            uVar5 = (ulonglong)(uVar2 < 4);
            local_70 = param_2;
            local_68 = param_3;
            goto LAB_1402f56df;
          }
        }
        else {
          if ((uVar2 & 0xf000000000000003) == 0) {
            uVar5 = FUN_1402f2dad(&local_70,uVar1,uVar2,&local_88,
                                  (~(uint)DAT_1405c99b8 & 0x600) == 0);
            if (uVar5 == 0xffffffffffffffff) goto LAB_1402f5613;
            goto LAB_1402f56df;
          }
          if (0x80 < uVar2 || param_3 != uVar2) {
            uVar5 = (ulonglong)((uint)(0x80 < uVar2) * 2);
            local_70 = param_2;
            local_68 = param_3;
            goto LAB_1402f56df;
          }
        }
        FUN_14044ec40(param_2,param_2,lpMem,uVar1,&local_88,param_3);
      }
LAB_1402f5613:
      bVar3 = 3 < uVar6;
      uVar6 = uVar6 >> 1;
    } while (bVar3);
  }
  if (param_3 == 0) {
    param_3 = 0;
  }
  else {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  FUN_1402f264b(param_4,param_5,param_2,param_3,&local_98);
  return;
}


