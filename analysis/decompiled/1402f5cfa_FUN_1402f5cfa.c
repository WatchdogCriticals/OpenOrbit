// FUN_1402f5cfa @ 1402f5cfa size=944

ulonglong FUN_1402f5cfa(undefined8 *param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,ulonglong param_7)

{
  undefined8 uVar1;
  code *pcVar2;
  byte bVar3;
  char *pcVar4;
  char *pcVar5;
  LPVOID lpMem;
  ulonglong uVar6;
  longlong lVar7;
  HANDLE pvVar8;
  LPVOID lpMem_00;
  longlong lVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  char *pcVar12;
  char *pcVar13;
  ulonglong uVar14;
  char *unaff_RBX;
  longlong local_4e0;
  char *local_4d8;
  char *local_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined4 local_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined8 local_4a8;
  undefined8 local_4a0;
  longlong local_498;
  longlong local_490;
  longlong local_458;
  ulonglong local_450;
  ulonglong local_448;
  longlong local_440;
  char *local_438;
  char *local_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined4 local_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined8 local_408;
  
  local_490 = 0;
  pcVar12 = (char *)CONCAT71((int7)((ulonglong)param_2 >> 8),0x30);
  local_4a0 = param_2;
  local_498 = param_3;
  local_440 = FUN_1402f0a7e();
  if (local_440 != 0) {
    local_430 = (char *)0x0;
    local_438 = pcVar12;
    pcVar4 = (char *)FUN_1402f0b5b();
    if (((pcVar4 != (char *)0x0) && (pcVar12 != (char *)0x0)) &&
       (unaff_RBX = pcVar4, *pcVar4 != '\0')) {
      pcVar13 = pcVar12;
      pcVar5 = (char *)FUN_1402f0b5b(&local_440);
      if (((pcVar5 != (char *)0x0) && (pcVar13 != (char *)0x0)) &&
         ((*pcVar5 != '\0' && ((local_430 == local_438 && (local_490 == local_498)))))) {
        if (DAT_1405c99b8 == 0) {
          FUN_14047b1b6();
        }
        FUN_1402f1c6c(&local_440,pcVar4,pcVar12,pcVar5,pcVar13,param_1[2],0x2000,3);
        pcVar4 = local_430;
        pcVar12 = local_438;
        lVar7 = local_440;
        if (local_440 != 0) {
          local_4c8 = local_428;
          uStack_4c0 = uStack_420;
          local_4b8 = local_418;
          uStack_4b4 = uStack_414;
          uStack_4b0 = uStack_410;
          uStack_4ac = uStack_40c;
          local_4a8 = local_408;
          local_4e0 = local_440;
          local_4d8 = local_438;
          local_4d0 = local_430;
          FUN_14046a0b0(&local_440,0,0x400);
          if (param_7 == (((ulonglong)pcVar4 >> 3) + 1) - (ulonglong)(((ulonglong)pcVar4 & 7) == 0))
          {
            uVar14 = param_7;
            lpMem = (LPVOID)FUN_1402f2753(param_6,param_7,lVar7,pcVar12);
            if (lpMem != (LPVOID)0x0) {
              if (uVar14 == 0) {
                lVar7 = FUN_140462d78(0);
                if (lVar7 == 0) goto LAB_1402f5f16;
              }
              else {
                uVar11 = 0;
                uVar6 = 0;
                do {
                  uVar11 = uVar11 | *(ulonglong *)((longlong)lpMem + uVar6 * 8);
                  uVar6 = uVar6 + 1;
                } while (uVar14 != uVar6);
                lVar7 = FUN_140462d78(uVar11);
                if (lVar7 == 0) {
LAB_1402f5f16:
                  FUN_1402f2292(&local_4a0,pcVar12);
                  lVar7 = FUN_1402f230c(&local_4a0);
                  lpMem_00 = (LPVOID)FUN_1402f53f4(&local_4e0,lVar7,pcVar12,lpMem,uVar14);
                  uVar6 = param_7 + 7 & 0x7ffffffffffffff8;
                  if (0x400 < uVar6) {
                    FUN_14046c060(0,uVar6,0x400,&PTR_s____cargo_registry_src_index_crat_14054e320);
                    /* WARNING: Does not return */
                    pcVar2 = (code *)invalidInstructionException();
                    (*pcVar2)();
                  }
                  FUN_1402ee5f3(lpMem_00);
                  if (uVar6 < param_7) {
                    FUN_14046bfb0("mid > len",0x13,&PTR_s____cargo_registry_src_index_crat_14054e338
                                 );
                    /* WARNING: Does not return */
                    pcVar2 = (code *)invalidInstructionException();
                    (*pcVar2)();
                  }
                  lVar9 = 0;
                  while (uVar6 - param_7 != lVar9) {
                    pcVar12 = (char *)((longlong)&local_440 + lVar9);
                    lVar9 = lVar9 + 1;
                    if (*pcVar12 != '\0') {
                      FUN_14046c120("assertion failed: padding.iter().all(|&b| b == 0)",0x31,
                                    &PTR_s____cargo_registry_src_index_crat_14054e388);
                    /* WARNING: Does not return */
                      pcVar2 = (code *)invalidInstructionException();
                      (*pcVar2)();
                    }
                  }
                  if (lVar7 != 0) {
                    pvVar8 = GetProcessHeap();
                    HeapFree(pvVar8,0,lpMem_00);
                  }
                  if (uVar14 != 0) {
                    pvVar8 = GetProcessHeap();
                    HeapFree(pvVar8,0,lpMem);
                  }
                  uVar1 = *param_1;
                  lVar7 = param_1[1];
                  uVar10 = (**(code **)(lVar7 + 0x20))(uVar1);
                  FUN_1402f396c(&local_4a0,uVar10,param_4,param_5);
                  local_450 = param_7;
                  local_448 = 0;
                  local_458 = (longlong)&local_440 + (uVar6 - param_7);
                  bVar3 = (**(code **)(lVar7 + 0x28))(uVar1,&local_4a0,&local_458,pcVar4);
                  uVar14 = CONCAT71((int7)((ulonglong)pcVar4 >> 8),local_448 != local_450 | bVar3);
                  FUN_1402f2d59(&local_4e0);
                  goto LAB_1402f5f00;
                }
                pvVar8 = GetProcessHeap();
                HeapFree(pvVar8,0,lpMem);
              }
            }
          }
          FUN_1402f2d59(&local_4e0);
          unaff_RBX = pcVar4;
        }
      }
    }
  }
  uVar14 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
LAB_1402f5f00:
  return uVar14 & 0xffffffff;
}


