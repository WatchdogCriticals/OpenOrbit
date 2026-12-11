// FUN_140248011 @ 140248011 size=108

undefined8 FUN_140248011(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  if (uVar1 <= param_2) {
    FUN_14046a8b7(param_2,uVar1);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  puVar4 = (undefined8 *)(*(longlong *)(param_1 + 8) + param_2 * 0x10);
  uVar2 = *puVar4;
  FUN_140469a10(*(longlong *)(param_1 + 8) + param_2 * 0x10,puVar4 + 2,(~param_2 + uVar1) * 0x10);
  *(ulonglong *)(param_1 + 0x10) = uVar1 - 1;
  return uVar2;
}


