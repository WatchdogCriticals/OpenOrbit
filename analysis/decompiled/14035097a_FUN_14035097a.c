// FUN_14035097a @ 14035097a size=377

void FUN_14035097a(longlong param_1,longlong param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  uVar3 = *(ushort *)(param_1 + 0x272);
  uVar7 = (ulonglong)uVar3;
  uVar5 = param_2 + 1;
  lVar1 = param_1 + param_2 * 0x18;
  puVar6 = (undefined8 *)(lVar1 + 0x168);
  if (uVar7 < uVar5) {
    *(undefined8 *)(lVar1 + 0x178) = param_3[2];
    uVar4 = param_3[1];
    *puVar6 = *param_3;
    *(undefined8 *)(lVar1 + 0x170) = uVar4;
    local_68 = *param_4;
    uStack_60 = param_4[1];
    local_58 = param_4[2];
    uStack_50 = param_4[3];
  }
  else {
    FUN_140469a10(param_1 + 0x168 + uVar5 * 0x18,puVar6,(uVar7 - param_2) * 0x18);
    uVar4 = param_3[1];
    *puVar6 = *param_3;
    *(undefined8 *)(lVar1 + 0x170) = uVar4;
    *(undefined8 *)(lVar1 + 0x178) = param_3[2];
    local_68 = *param_4;
    uStack_60 = param_4[1];
    local_58 = param_4[2];
    uStack_50 = param_4[3];
    FUN_140469a10(uVar5 * 0x20 + param_1,param_2 * 0x20 + param_1,(uVar7 - param_2) * 0x20);
  }
  puVar2 = (undefined4 *)(param_1 + 0x10 + param_2 * 0x20);
  *puVar2 = (undefined4)local_58;
  puVar2[1] = local_58._4_4_;
  puVar2[2] = (undefined4)uStack_50;
  puVar2[3] = uStack_50._4_4_;
  puVar2 = (undefined4 *)(param_1 + param_2 * 0x20);
  *puVar2 = (undefined4)local_68;
  puVar2[1] = local_68._4_4_;
  puVar2[2] = (undefined4)uStack_60;
  puVar2[3] = uStack_60._4_4_;
  if (param_2 + 2U < uVar7 + 2) {
    FUN_140469a10(param_1 + 0x278 + (param_2 + 2U) * 8,param_1 + 0x278 + uVar5 * 8,
                  (uVar7 - param_2) * 8);
  }
  *(undefined8 *)(param_1 + 0x280 + param_2 * 8) = param_5;
  *(ushort *)(param_1 + 0x272) = uVar3 + 1;
  if (uVar5 < uVar7 + 2) {
    uVar5 = param_2 - 1;
    do {
      lVar1 = *(longlong *)(param_1 + 0x288 + uVar5 * 8);
      *(longlong *)(lVar1 + 0x160) = param_1;
      *(short *)(lVar1 + 0x270) = (short)uVar5 + 2;
      uVar5 = uVar5 + 1;
    } while (uVar7 != uVar5);
  }
  return;
}


