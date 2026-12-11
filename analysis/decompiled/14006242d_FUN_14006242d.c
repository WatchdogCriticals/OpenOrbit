// FUN_14006242d @ 14006242d size=90

undefined8 FUN_14006242d(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  code *pcVar4;
  
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  if (uVar2 <= param_2) {
    FUN_14046a8b7(param_2,uVar2);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 8) + param_2 * 8);
  uVar3 = *puVar1;
  FUN_140469a10(puVar1,*(longlong *)(param_1 + 8) + param_2 * 8 + 8,(~param_2 + uVar2) * 8);
  *(ulonglong *)(param_1 + 0x10) = uVar2 - 1;
  return uVar3;
}


