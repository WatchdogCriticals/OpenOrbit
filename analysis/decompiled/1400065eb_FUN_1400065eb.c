// FUN_1400065eb @ 1400065eb size=367

void FUN_1400065eb(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  HKEY pHVar2;
  uint uVar3;
  longlong lVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  int local_78 [2];
  HKEY local_70;
  uint local_68;
  undefined4 uStack_64;
  HKEY local_60;
  uint local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38;
  
  local_48 = 0;
  local_38 = 0;
  uStack_40 = 0x20019;
  local_50 = param_4;
  FUN_140005fd2(&local_60,&local_50,&DAT_14048f1c5,0x46);
  if (local_58 == 0) {
    FUN_1400061e6(local_78,local_60,param_2,param_3);
    RegCloseKey(local_60);
    if (local_78[0] != -1) {
      uVar1 = CONCAT44(uStack_64,local_68);
      if (local_70 == (HKEY)0x0) {
        uVar1 = 0;
      }
      pHVar2 = (HKEY)0x1;
      if (local_70 != (HKEY)0x0) {
        pHVar2 = local_70;
      }
      bVar7 = true;
      if (7 < uVar1) {
        lVar4 = 0;
        do {
          if (-lVar4 == uVar1) goto LAB_14000672d;
          bVar6 = *(char *)((longlong)pHVar2 + lVar4 + (uVar1 - 1)) != '\0';
          cVar5 = '\x02' - bVar6;
          if (lVar4 == -7) {
            cVar5 = bVar6;
          }
          lVar4 = lVar4 + -1;
        } while (cVar5 == '\x02');
        bVar7 = cVar5 == '\0';
      }
LAB_14000672d:
      FUN_14041f522();
      goto LAB_140006732;
    }
    uVar3 = local_68;
  }
  else {
    local_70 = local_60;
    uVar3 = local_58;
  }
  if (uVar3 != 0x80070002) {
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140574ab8) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140574ab8;
    }
    if (local_70 != (HKEY)0x0) {
      (**(code **)(*(longlong *)local_70 + 0x10))();
    }
    uVar1 = 0;
    if (uVar3 != 0x535f4f4b) {
      uVar1 = (ulonglong)uVar3;
    }
    *(ulonglong *)(param_1 + 8) = uVar1 << 0x20 | 2;
    *param_1 = 1;
    return;
  }
  bVar7 = true;
  if (local_70 != (HKEY)0x0) {
    (**(code **)(*(longlong *)local_70 + 0x10))();
  }
LAB_140006732:
  param_1[1] = bVar7;
  *param_1 = 0;
  return;
}


