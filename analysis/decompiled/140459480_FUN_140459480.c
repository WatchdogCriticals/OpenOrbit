// FUN_140459480 @ 140459480 size=184

void FUN_140459480(uint *param_1,wchar_t *param_2,undefined1 *param_3)

{
  uint uVar1;
  undefined2 *puVar2;
  size_t sVar3;
  uint uVar4;
  
  if (param_2 != (wchar_t *)0x0) {
    puVar2 = (undefined2 *)FUN_140465930(param_2,0x2c);
    if (puVar2 != (undefined2 *)0x0) {
      do {
        sVar3 = wcslen(param_2);
        if (((longlong)puVar2 - (longlong)param_2 >> 1) + 1U < sVar3) {
          uVar1 = _wtoi(puVar2 + 1);
          uVar4 = 1 << ((byte)uVar1 & 0x1f);
          if (4 < uVar1) {
            uVar4 = 1;
          }
          *param_1 = *param_1 | uVar4;
        }
        *puVar2 = 0;
        puVar2 = (undefined2 *)FUN_140465930(param_2,0x2c);
      } while (puVar2 != (undefined2 *)0x0);
    }
    if (*param_2 != L'\0') {
      uVar1 = _wtoi(param_2);
      uVar4 = 1 << ((byte)uVar1 & 0x1f);
      if (4 < uVar1) {
        uVar4 = 1;
      }
      *param_1 = *param_1 | uVar4;
    }
  }
  *param_3 = 1;
  return;
}


