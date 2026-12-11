// FUN_140300fa2 @ 140300fa2 size=154

undefined8 FUN_140300fa2(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined2 local_8;
  
  uVar1 = 0xffffffffffffffff;
  if (!CARRY8(param_2,*(ulonglong *)(param_1 + 0x38))) {
    uVar1 = param_2 + *(ulonglong *)(param_1 + 0x38);
  }
  cVar3 = '\x02';
  if (uVar1 < 0xfffffffffffffffe) {
    cVar3 = *(ulonglong *)(param_1 + 0x30) <= uVar1;
  }
  uVar2 = CONCAT71((int7)(uVar1 >> 8),1);
  if (cVar3 != '\0') {
    if (cVar3 == '\x01') {
      if (*(short *)(param_1 + 0x328) == 5) {
        *(undefined1 *)(param_1 + 0x33f) = 1;
        return uVar2;
      }
      if (*(char *)(param_1 + 0x339) == '\0') {
        *(undefined2 *)(param_1 + 0x339) = 0x101;
        local_8 = 4;
        local_a8 = 0x8000000000000000;
        local_a0 = 0;
        FUN_1403007d8(param_1,&local_a8,*(char *)(param_1 + 0x49) == '\x02');
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


