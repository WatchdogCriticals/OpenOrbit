// FUN_140413d01 @ 140413d01 size=646

void FUN_140413d01(ulonglong *param_1,ulonglong param_2,ulonglong param_3,undefined8 param_4,
                  longlong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  void *_Buf1;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *_Size;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  longlong local_c0;
  longlong local_b8;
  ulonglong local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  ulonglong local_98;
  ulonglong local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  
  local_70 = 0x11;
  uVar8 = 0x800000000000001f;
  local_78 = 0x800000000000001f;
  local_c0 = param_5;
  local_b8 = 0;
  local_c8 = param_4;
  FUN_14040bb1f(&local_b0,&local_c8,0x30);
  _Size = local_a0;
  puVar6 = local_a8;
  if (local_b0 == 0xffffffffffffffff) {
    puVar7 = &local_c8;
    FUN_14040d34a(&local_b0);
    if (local_b0 == 0xffffffffffffffff) {
      if (local_b8 != local_c0) {
        puVar6 = (undefined8 *)CONCAT71(uStack_6f,local_70);
        goto LAB_140413dea;
      }
      FUN_14040b347(&local_78);
      _Buf1 = (void *)(**(code **)(param_3 + 0x28))(param_2);
      if (puVar7 == _Size) {
        puVar7 = puVar6;
        iVar3 = memcmp(_Buf1,puVar6,(size_t)_Size);
        if (iVar3 == 0) {
          bVar2 = (**(code **)(param_3 + 0x20))
                            (param_2,local_a8,local_a0,param_6,param_7,param_8,param_9);
          *param_1 = (ulonglong)bVar2 - 1 | 0x8000000000000011;
          return;
        }
      }
      uVar4 = (**(code **)(param_3 + 0x30))(param_2);
      if ((longlong)puVar7 < 0) {
        uVar4 = 0;
LAB_140413e65:
        _Size = puVar7;
      }
      else {
        if (puVar7 == (undefined8 *)0x0) {
          uVar8 = 1;
          puVar9 = (undefined8 *)0x0;
        }
        else {
          uVar8 = FUN_140361f10(0,puVar7);
          if (uVar8 == 0) {
            uVar4 = 1;
            goto LAB_140413e65;
          }
          FUN_140469a10(uVar8,uVar4,puVar7);
          puVar9 = puVar7;
        }
        if (-1 < (longlong)_Size) {
          if (_Size == (undefined8 *)0x0) {
            uVar5 = 1;
            puVar6 = (undefined8 *)0x0;
          }
          else {
            uVar5 = FUN_140361f10(0,_Size);
            if (uVar5 == 0) {
              uVar4 = 1;
              goto LAB_140413f16;
            }
            FUN_140469a10(uVar5,puVar6,_Size);
            puVar6 = _Size;
          }
          *param_1 = 0x8000000000000032;
          param_1[1] = (ulonglong)puVar9;
          param_1[2] = uVar8;
          param_1[3] = (ulonglong)puVar7;
          param_1[4] = (ulonglong)puVar6;
          param_1[5] = uVar5;
          param_1[6] = (ulonglong)_Size;
          return;
        }
        uVar4 = 0;
      }
LAB_140413f16:
      FUN_14046a627(uVar4,_Size);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_d8 = local_88;
    uStack_d4 = uStack_84;
    uStack_d0 = uStack_80;
    uStack_cc = uStack_7c;
    puVar6 = local_a8;
    uVar8 = local_b0;
    _Size = local_a0;
    param_3 = local_90;
    param_2 = local_98;
  }
  else {
    local_d8 = local_88;
    uStack_d4 = uStack_84;
    uStack_d0 = uStack_80;
    uStack_cc = uStack_7c;
    uVar8 = local_b0;
    param_3 = local_90;
    param_2 = local_98;
  }
  FUN_14040b347(&local_78);
LAB_140413dea:
  param_1[5] = CONCAT44(uStack_d4,local_d8);
  param_1[6] = CONCAT44(uStack_cc,uStack_d0);
  *param_1 = uVar8;
  param_1[1] = (ulonglong)puVar6;
  param_1[2] = (ulonglong)_Size;
  param_1[3] = param_2;
  param_1[4] = param_3;
  return;
}


