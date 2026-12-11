// FUN_1402cfffc @ 1402cfffc size=229

void FUN_1402cfffc(longlong param_1)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  puVar1 = (ulonglong *)(param_1 + 0xf8);
  if (*(longlong *)(param_1 + 0x90) == 3) {
    uVar2 = *puVar1;
    uVar3 = uVar2 ^ 0x8000000000000000;
    if (uVar3 == 2) {
      if (*(char *)(param_1 + 0x155) == '\x01') {
        FUN_1402c8ce4(param_1 + 0x118);
        *(undefined1 *)(param_1 + 0x118) = 0xff;
        *(undefined1 *)(param_1 + 0x155) = 0;
        FUN_140033aa6(param_1 + 0x90);
        *(undefined8 *)(param_1 + 0x90) = 0;
        if (-0x7ffffffffffffffd < (longlong)uVar2) {
          FUN_1402c8d19(puVar1);
        }
        *(undefined8 *)(param_1 + 0xf8) = 0x8000000000000000;
        *(undefined1 *)(param_1 + 0x153) = 1;
        return;
      }
    }
    else if (uVar3 != 3) {
      return;
    }
  }
  else {
    if ((int)*(longlong *)(param_1 + 0x90) != 4) {
      return;
    }
    if (*puVar1 != 0x8000000000000002) {
      return;
    }
  }
  FUN_140033b28(param_1);
  return;
}


