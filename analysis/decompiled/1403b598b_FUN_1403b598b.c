// FUN_1403b598b @ 1403b598b size=290

void FUN_1403b598b(longlong param_1,longlong param_2,undefined4 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  ushort uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar1 = *(ushort *)(param_1 + 0xe6);
  uVar5 = (ulonglong)uVar1;
  uVar4 = param_2 + 1;
  puVar3 = (undefined4 *)(param_1 + param_2 * 4 + 0xb8);
  if (uVar5 < uVar4) {
    *puVar3 = param_3;
  }
  else {
    FUN_140469a10(param_1 + 0xb8 + uVar4 * 4,puVar3,(uVar5 - param_2) * 4);
    *(undefined4 *)(param_1 + 0xb8 + param_2 * 4) = param_3;
    FUN_140469a10(uVar4 * 0x10 + param_1,param_2 * 0x10 + param_1,(uVar5 - param_2) * 0x10);
  }
  *(undefined8 *)(param_1 + param_2 * 0x10) = param_4;
  *(undefined8 *)(param_1 + 8 + param_2 * 0x10) = param_5;
  if (param_2 + 2U < uVar5 + 2) {
    FUN_140469a10(param_1 + 0xe8 + (param_2 + 2U) * 8,param_1 + 0xe8 + uVar4 * 8,
                  (uVar5 - param_2) * 8);
  }
  *(undefined8 *)(param_1 + 0xf0 + param_2 * 8) = param_6;
  *(ushort *)(param_1 + 0xe6) = uVar1 + 1;
  if (uVar4 < uVar5 + 2) {
    uVar4 = param_2 - 1;
    do {
      lVar2 = *(longlong *)(param_1 + 0xf8 + uVar4 * 8);
      *(longlong *)(lVar2 + 0xb0) = param_1;
      *(short *)(lVar2 + 0xe4) = (short)uVar4 + 2;
      uVar4 = uVar4 + 1;
    } while (uVar5 != uVar4);
  }
  return;
}


