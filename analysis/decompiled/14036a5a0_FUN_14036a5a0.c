// FUN_14036a5a0 @ 14036a5a0 size=1153

ulonglong FUN_14036a5a0(ulonglong param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  undefined1 *lpMem;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  HANDLE pvVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  int local_d8 [2];
  ulonglong local_d0;
  uint local_8c;
  uint local_88;
  longlong local_80;
  ulonglong local_78;
  undefined1 *local_70;
  ulonglong local_68;
  ulonglong local_60;
  ulonglong local_58;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if ((param_1 & 1) == 0) {
    uVar7 = FUN_14036ab60(param_2,param_3);
    return uVar7;
  }
  if ((param_3 != 0) && (lVar3 = FUN_140367780(param_2,param_3), lVar3 != 0)) {
    uVar7 = 0;
    lVar3 = param_2;
    local_80 = param_3;
    while( true ) {
      if ((((lVar3 == 0) || (lVar9 = param_3, lVar4 = FUN_140367780(lVar3), param_3 == 0)) ||
          (lVar5 = FUN_140367780(lVar3,param_3), lVar5 == 0)) ||
         (local_58 = FUN_14036ab60(lVar3,param_3), local_58 == 0)) goto LAB_14036a80b;
      uVar10 = (uint)local_58 & 3;
      local_60 = (ulonglong)uVar10;
      switch(uVar10) {
      case 0:
        cVar2 = *(char *)(local_58 + 0x10);
        break;
      case 1:
        cVar2 = *(char *)(local_58 + 0x1f);
        break;
      case 2:
        local_49 = 1;
        cVar2 = (**(code **)(PTR_PTR_1405c96e8 + 8))(local_58 >> 0x20);
        break;
      case 3:
        cVar2 = (char)(local_58 >> 0x20);
      }
      if (cVar2 != '\0') break;
      if ((1 < (int)local_60 - 2U) && (local_60 != 0)) {
        local_49 = 0;
        (**(code **)(local_58 + 0x17))(local_58 - 1);
      }
      uVar7 = uVar7 + 1;
      param_3 = lVar9;
      lVar3 = lVar4;
    }
    switch((longlong)&switchD_14036a734::switchdataD_1405859fc +
           (longlong)(int)(&switchD_14036a734::switchdataD_1405859fc)[local_60]) {
    case 0x14036a736:
      cVar2 = *(char *)(local_58 + 0x10);
      break;
    case 0x14036a73c:
      local_49 = 1;
      cVar2 = (**(code **)(PTR_PTR_1405c96e8 + 8))(local_58 >> 0x20);
      break;
    case 0x14036a75a:
      cVar2 = (char)(local_58 >> 0x20);
      break;
    case 0x14036a763:
      cVar2 = *(char *)(local_58 + 0x1f);
    }
    if (cVar2 != '\f') {
      return local_58;
    }
    local_49 = 1;
    FUN_1403689b0(local_d8,lVar3,param_3);
    if (local_d8[0] == 2) {
      if (((uint)local_d0 & 3) - 2 < 2) {
        return local_58;
      }
      if ((local_d0 & 3) == 0) {
        return local_58;
      }
      local_49 = 1;
      (**(code **)(local_d0 + 0x17))(local_d0 - 1);
      return local_58;
    }
    if ((local_8c & 0x10) == 0) {
      return local_58;
    }
    if ((local_8c & 0x400) != 0 && (local_88 & 0x20000000) != 0) {
      return local_58;
    }
    if ((1 < (int)local_60 - 2U) && (local_60 != 0)) {
      local_49 = 0;
      (**(code **)(local_58 + 0x17))(local_58 - 1);
    }
LAB_14036a80b:
    uVar11 = uVar7 << 4;
    if (uVar7 >> 0x3c != 0 || 0x7ffffffffffffff8 < uVar11) {
      FUN_14046a660();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (uVar11 == 0) {
      puVar6 = &DAT_00000008;
      local_78 = 0;
    }
    else {
      puVar6 = (undefined1 *)FUN_140361f10(0,uVar11);
      local_78 = uVar7;
      if (puVar6 == (undefined1 *)0x0) {
        FUN_14046a627(8,uVar11);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
    }
    local_68 = 0;
    lpMem = puVar6;
    uVar11 = local_68;
    lVar3 = local_80;
    while ((local_70 = lpMem, local_68 = uVar11, uVar7 != 0 && (param_2 != 0))) {
      lVar9 = lVar3;
      lVar4 = FUN_140367780(param_2);
      if (uVar11 == local_78) {
        FUN_14047e490(&local_78,uVar11,1,8,0x10);
        puVar6 = local_70;
      }
      uVar7 = uVar7 - 1;
      *(longlong *)(puVar6 + uVar11 * 0x10) = param_2;
      *(longlong *)(puVar6 + uVar11 * 0x10 + 8) = lVar3;
      uVar11 = uVar11 + 1;
      lpMem = local_70;
      param_2 = lVar4;
      lVar3 = lVar9;
    }
    puVar6 = lpMem + uVar11 * 0x10;
LAB_14036a910:
    puVar12 = puVar6;
    if (lpMem != puVar12) {
      uVar7 = FUN_14036ab60(*(undefined8 *)(puVar12 + -0x10));
      puVar6 = puVar12 + -0x10;
      if (uVar7 != 0) {
        uVar10 = (uint)uVar7 & 3;
        local_60 = (ulonglong)uVar10;
        local_58 = uVar7;
        switch(uVar10) {
        case 0:
          cVar2 = *(char *)(uVar7 + 0x10);
          break;
        case 1:
          cVar2 = *(char *)(uVar7 + 0x1f);
          break;
        case 2:
          cVar2 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar7 >> 0x20);
          break;
        case 3:
          cVar2 = (char)(uVar7 >> 0x20);
        }
        if (cVar2 == '\f') {
          FUN_1403689b0(local_d8,*(undefined8 *)(puVar12 + -0x10),*(undefined8 *)(puVar12 + -8));
          if (local_d8[0] == 2) {
            if ((1 < ((uint)local_d0 & 3) - 2) && ((local_d0 & 3) != 0)) {
              (**(code **)(local_d0 + 0x17))(local_d0 - 1);
            }
          }
          else if (((local_8c & 0x10) != 0) &&
                  ((local_8c & 0x400) == 0 || (local_88 & 0x20000000) == 0)) {
            if ((1 < (int)local_60 - 2U) && (local_60 != 0)) {
              (**(code **)(local_58 + 0x17))(local_58 - 1);
            }
            goto LAB_14036a910;
          }
        }
        if (local_78 != 0) {
          pvVar8 = GetProcessHeap();
          HeapFree(pvVar8,0,lpMem);
        }
        return local_58;
      }
      goto LAB_14036a910;
    }
    if (local_78 != 0) {
      pvVar8 = GetProcessHeap();
      HeapFree(pvVar8,0,lpMem);
    }
  }
  return 0;
}


