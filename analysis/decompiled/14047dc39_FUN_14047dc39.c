// FUN_14047dc39 @ 14047dc39 size=130

void FUN_14047dc39(undefined8 param_1,longlong param_2)

{
  char cVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = *(ulonglong *)(param_2 + 0x28);
  if (uVar2 < *(ulonglong *)(param_2 + 0x20)) {
    lVar3 = 0;
    do {
      cVar1 = *(char *)(uVar2 + *(longlong *)(param_2 + 0x18) + lVar3);
      if (9 < (byte)(cVar1 - 0x30U)) {
        if (cVar1 == '.') {
          FUN_140352cde();
          return;
        }
        if ((cVar1 == 'E') || (cVar1 == 'e')) {
          FUN_140352e0a();
          return;
        }
        break;
      }
      *(ulonglong *)(param_2 + 0x28) = uVar2 + 1 + lVar3;
      lVar3 = lVar3 + 1;
    } while (*(ulonglong *)(param_2 + 0x20) - uVar2 != lVar3);
  }
  FUN_140352c00();
  return;
}


