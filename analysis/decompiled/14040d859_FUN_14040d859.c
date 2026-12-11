// FUN_14040d859 @ 14040d859 size=310

void FUN_14040d859(longlong *param_1,undefined8 param_2,longlong param_3,longlong *param_4)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong local_88;
  longlong lStack_80;
  undefined8 local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  byte *local_50;
  longlong *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  longlong local_30;
  longlong lStack_28;
  
  local_60 = 0;
  local_70 = param_2;
  local_68 = param_3;
  FUN_14040bb1f(&local_58,&local_70,10);
  plVar6 = local_48;
  if (local_58 == -1) {
    lVar8 = -0x8000000000000000;
    local_58 = -0x8000000000000000;
    if (local_48 != (longlong *)0x1) {
      if (local_48 == (longlong *)0x0) {
        plVar6 = &local_58;
        FUN_14040b347();
      }
      local_50 = (byte *)0x0;
      goto LAB_14040d8e2;
    }
    bVar1 = *local_50;
    plVar6 = &local_58;
    local_50 = (byte *)FUN_14040b347();
    lVar8 = -0x7fffffffffffffd7;
    uVar7 = 0;
    if ((bVar1 < 0xb) && (bVar1 != 7)) {
      if (local_60 != local_68) {
        param_1[6] = param_4[6];
        lVar8 = *param_4;
        lVar2 = param_4[1];
        lVar3 = param_4[2];
        lVar4 = param_4[3];
        lVar5 = param_4[5];
        param_1[4] = param_4[4];
        param_1[5] = lVar5;
        param_1[2] = lVar3;
        param_1[3] = lVar4;
        *param_1 = lVar8;
        param_1[1] = lVar2;
        return;
      }
      *(byte *)(param_1 + 1) = bVar1;
      *param_1 = -1;
      goto LAB_14040d91b;
    }
  }
  else {
    local_88 = local_30;
    lStack_80 = lStack_28;
    local_98 = local_40;
    uStack_90 = uStack_38;
    lVar8 = local_58;
LAB_14040d8e2:
    uVar7 = (ulonglong)local_50 >> 8;
  }
  *(int *)((longlong)param_1 + 9) = (int)uVar7;
  *(char *)((longlong)param_1 + 0xf) = (char)(uVar7 >> 0x30);
  *(short *)((longlong)param_1 + 0xd) = (short)(uVar7 >> 0x20);
  param_1[2] = (longlong)plVar6;
  *(undefined4 *)(param_1 + 3) = (undefined4)local_98;
  *(undefined4 *)((longlong)param_1 + 0x1c) = local_98._4_4_;
  *(undefined4 *)(param_1 + 4) = (undefined4)uStack_90;
  *(undefined4 *)((longlong)param_1 + 0x24) = uStack_90._4_4_;
  param_1[5] = local_88;
  param_1[6] = lStack_80;
  *param_1 = lVar8;
  *(char *)(param_1 + 1) = (char)local_50;
LAB_14040d91b:
  FUN_14040b347(param_4);
  return;
}


