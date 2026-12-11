// FUN_1403c4b52 @ 1403c4b52 size=266

void FUN_1403c4b52(short *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  short local_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined6 uStack_3e;
  undefined2 uStack_38;
  undefined6 uStack_36;
  ulonglong uStack_30;
  
  if (*(int *)(param_2 + 0x18) == 0) {
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 0x10);
  }
  else {
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_2 + 0x60);
    FUN_1403c4c5c(&local_48,param_3);
    if (local_48 != -1) {
      *(ulonglong *)(param_1 + 8) = CONCAT62(uStack_36,uStack_38);
      *(ulonglong *)(param_1 + 1) = CONCAT26(uStack_40,uStack_46);
      *(ulonglong *)(param_1 + 5) = CONCAT26(uStack_38,uStack_3e);
      *param_1 = local_48;
      *(ulonglong *)(param_1 + 0xc) = uStack_30;
      return;
    }
    uVar3 = uStack_30 & 0xffff;
    uVar1 = uStack_30 >> 0x10;
    uStack_40 = 0xffff;
    uStack_3e = 0xffffffffffff;
    uStack_38 = 0x3b03;
    uStack_36 = 0x14056;
    uStack_30 = 0x25;
    local_48 = 1;
    uVar2 = *(ulonglong *)(param_2 + 0x60) + 0x1e;
    if ((0xffffffffffffffe1 < *(ulonglong *)(param_2 + 0x60)) ||
       (uVar1 = uVar2 + (uVar1 & 0xffff) + uVar3, uVar1 < uVar2)) {
      *(char **)(param_1 + 8) = "Local header end offset overflows u6";
      param_1[0xc] = 0x25;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = 1;
      param_1[4] = -1;
      param_1[5] = -1;
      param_1[6] = -1;
      param_1[7] = -1;
      return;
    }
    FUN_1403c4d7f(&local_48);
    uStack_40 = (undefined2)uVar1;
    uStack_3e = (undefined6)(uVar1 >> 0x10);
    local_48 = 1;
    uStack_46 = 0;
    if (*(int *)(param_2 + 0x18) != 0) {
      FUN_140486339((undefined8 *)(param_2 + 0x10),&local_48);
    }
    *(ulonglong *)(param_1 + 4) = uVar1;
  }
  *param_1 = -1;
  return;
}


