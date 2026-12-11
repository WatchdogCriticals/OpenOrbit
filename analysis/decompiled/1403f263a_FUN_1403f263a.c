// FUN_1403f263a @ 1403f263a size=152

undefined8 FUN_1403f263a(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined4 local_8;
  uint local_4;
  
  lVar2 = *param_1;
  uVar4 = *(ulonglong *)(lVar2 + 0x18);
  local_8 = (undefined4)(uVar4 >> 0x20);
  if (*(int *)(lVar2 + 0x20) != (int)uVar4) {
    do {
      local_4 = (uint)uVar4 + 1;
      uVar5 = (uint)(uVar4 >> 0x20);
      if (uVar5 == (uint)uVar4) {
        uVar6 = (ulonglong)local_4 << 0x20;
      }
      else {
        if (local_4 == uVar5) {
          FUN_140489081(&local_8,&local_4);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        uVar6 = uVar4 & 0xffffffff00000000;
      }
      LOCK();
      uVar1 = *(ulonglong *)(lVar2 + 0x18);
      if (uVar4 == uVar1) {
        *(ulonglong *)(lVar2 + 0x18) = uVar6 | local_4;
        uVar6 = uVar4;
      }
      else {
        uVar6 = uVar1;
      }
      UNLOCK();
      if (uVar4 == uVar1) {
        return *(undefined8 *)(*(longlong *)(lVar2 + 0x10) + (uVar4 & 0xff) * 8);
      }
      local_8 = (undefined4)(uVar6 >> 0x20);
      uVar4 = uVar6;
    } while (*(int *)(lVar2 + 0x20) != (int)uVar6);
  }
  return 0;
}


