// FUN_1403a0c37 @ 1403a0c37 size=195

undefined8 * FUN_1403a0c37(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 *puVar6;
  undefined6 uStack_36;
  
  puVar6 = (undefined8 *)FUN_140361f10(0,0x48);
  if (puVar6 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x48);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar2 + 0xf0);
  if (*(char *)(lVar2 + 0x100) == '\0') {
    FUN_14046bdcd(plVar1,0);
  }
  lVar3 = *plVar1;
  uVar4 = *(undefined8 *)(lVar2 + 0xf8);
  *plVar1 = lVar3 + 1;
  *puVar6 = 1;
  puVar6[1] = 1;
  *(undefined2 *)(puVar6 + 2) = 0;
  *(ulonglong *)((longlong)puVar6 + 0x12) = CONCAT26(0x6b30,uStack_36);
  *(undefined8 *)((longlong)puVar6 + 0x1a) = 0x14057;
  *(undefined8 *)((longlong)puVar6 + 0x22) = 0;
  *(undefined8 *)((longlong)puVar6 + 0x2a) = 0;
  puVar6[6] = 0;
  puVar6[7] = lVar3;
  puVar6[8] = uVar4;
  return puVar6;
}


