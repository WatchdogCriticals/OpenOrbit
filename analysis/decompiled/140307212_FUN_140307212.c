// FUN_140307212 @ 140307212 size=175

void FUN_140307212(longlong param_1,longlong param_2,undefined2 param_3,undefined8 param_4)

{
  ushort uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar1 = *(ushort *)(param_1 + 10);
  uVar4 = (ulonglong)uVar1;
  uVar3 = param_2 + 1;
  if (uVar3 <= uVar4) {
    FUN_140469a10(param_1 + 0xc + uVar3 * 2,param_1 + 0xc + param_2 * 2,(uVar4 - param_2) * 2);
  }
  *(undefined2 *)(param_1 + 0xc + param_2 * 2) = param_3;
  if (param_2 + 2U < uVar4 + 2) {
    FUN_140469a10(param_1 + 0x28 + (param_2 + 2U) * 8,param_1 + 0x28 + uVar3 * 8,
                  (uVar4 - param_2) * 8);
  }
  *(undefined8 *)(param_1 + 0x30 + param_2 * 8) = param_4;
  *(ushort *)(param_1 + 10) = uVar1 + 1;
  if (uVar3 < uVar4 + 2) {
    uVar3 = param_2 - 1;
    do {
      plVar2 = *(longlong **)(param_1 + 0x38 + uVar3 * 8);
      *plVar2 = param_1;
      *(short *)(plVar2 + 1) = (short)uVar3 + 2;
      uVar3 = uVar3 + 1;
    } while (uVar4 != uVar3);
  }
  return;
}


