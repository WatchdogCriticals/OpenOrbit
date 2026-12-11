// FUN_14020a666 @ 14020a666 size=138

undefined8 FUN_14020a666(longlong param_1,undefined8 *param_2)

{
  int *piVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 *puVar5;
  bool bVar6;
  
  lVar4 = *(longlong *)(param_1 + 0x20);
  do {
    if (lVar4 < 0) {
      LOCK();
      piVar1 = (int *)(lVar4 * 2 + 0x18);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      break;
    }
    LOCK();
    lVar2 = *(longlong *)(param_1 + 0x20);
    bVar6 = lVar4 == lVar2;
    if (bVar6) {
      *(longlong *)(param_1 + 0x20) = lVar4 + 1;
    }
    else {
      lVar4 = lVar2;
    }
    UNLOCK();
  } while (!bVar6);
  puVar5 = (undefined8 *)FUN_140361f10(0,0x28);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *puVar5 = &PTR_LAB_140540388;
  puVar5[1] = &PTR_LAB_1405403b8;
  puVar5[2] = param_1 + -8;
  puVar5[3] = 0;
  puVar5[4] = 1;
  *param_2 = puVar5 + 1;
  return 0;
}


