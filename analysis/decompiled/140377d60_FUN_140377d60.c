// FUN_140377d60 @ 140377d60 size=250

void FUN_140377d60(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  undefined8 local_48 [2];
  undefined4 local_38;
  undefined1 local_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  lVar2 = DAT_1405cbcc0;
  local_20 = 0xfffffffffffffffe;
  LOCK();
  DAT_1405cbcc0 = DAT_1405cbcc0 + 1;
  UNLOCK();
  local_30 = param_1;
  local_28 = param_2;
  if (DAT_1405cbcc0 == 0 || lVar2 < -1) {
    local_48[0] = 2;
    local_38 = 0;
    local_34 = 0;
    lVar2 = FUN_140360bf0(local_48,&DAT_14055ae88,0x16);
    if (lVar2 != 0) {
      bVar3 = ((uint)lVar2 & 3) == 1;
      if (!bVar3) goto LAB_140377e4f;
      (**(code **)(lVar2 + 0x17))(lVar2 + -1);
    }
  }
  else {
    lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    if (*(char *)(lVar2 + 0xe8) == '\0') {
      *(longlong *)(lVar2 + 0xe0) = *(longlong *)(lVar2 + 0xe0) + 1;
      *(undefined1 *)(lVar2 + 0xe8) = 0;
      FUN_14035c310();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_48[0] = 2;
    local_38 = 0;
    local_34 = 0;
    lVar2 = FUN_140360bf0(local_48,&DAT_14055ae9e,0x32);
    if (lVar2 != 0) {
      bVar3 = ((uint)lVar2 & 3) == 1;
      if (bVar3) {
        (**(code **)(lVar2 + 0x17))(lVar2 + -1);
      }
      else {
LAB_140377e4f:
        if (bVar3) goto LAB_140377e58;
      }
    }
  }
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(7);
LAB_140377e58:
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


