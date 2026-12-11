// FUN_1402b2c72 @ 1402b2c72 size=253

undefined8 FUN_1402b2c72(longlong param_1,ulonglong param_2)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  uVar3 = param_2;
  if (*(byte *)(param_1 + 0x451) < 2) {
    FUN_1403043f4(param_1 + 0x28);
    *(byte *)(param_1 + 0x451) = *(byte *)(param_1 + 0x451) | 2;
  }
  while( true ) {
    if (*(longlong *)(param_1 + 0xd8) == 0) {
      FUN_1403f99c6(*(undefined8 *)(param_1 + 0x18));
      if (uVar3 != 0) {
        uVar4 = (uint)uVar3 & 3;
        switch(uVar4) {
        case 0:
          cVar1 = *(char *)(uVar3 + 0x10);
          break;
        case 1:
          cVar1 = *(char *)(uVar3 + 0x1f);
          break;
        case 2:
          cVar1 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar3 >> 0x20);
          break;
        case 3:
          cVar1 = (char)(uVar3 >> 0x20);
        }
        if (cVar1 != '\a') {
          return 0;
        }
        if (1 < uVar4 - 2) {
          if ((uVar3 & 3) == 0) {
            return 0;
          }
          (**(code **)(uVar3 + 0x17))(uVar3 - 1);
        }
      }
      return 0;
    }
    uVar3 = param_1 + 0x28U;
    uVar2 = FUN_1402b264d(param_1,param_1 + 0x28U,param_2);
    if (uVar2 == 2) {
      return 1;
    }
    if ((uVar2 & 1) != 0) break;
    if (uVar3 == 0) {
      return 0;
    }
  }
  return 0;
}


