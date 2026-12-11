// FUN_14038a5db @ 14038a5db size=179

undefined1 * FUN_14038a5db(undefined1 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar2 + 0xf0);
  if (*(char *)(lVar2 + 0x100) == '\x01') {
    lVar5 = *plVar1;
    lVar3 = lVar5 + 1;
    *plVar1 = lVar3;
    uVar4 = *(undefined8 *)(lVar2 + 0xf8);
  }
  else {
    FUN_14046bdcd(plVar1,0);
    lVar5 = *plVar1;
    uVar6 = *(undefined8 *)(lVar2 + 0xf8);
    lVar3 = lVar5 + 1;
    *plVar1 = lVar3;
    uVar4 = uVar6;
    if (*(char *)(lVar2 + 0x100) == '\0') {
      FUN_14046bdcd(plVar1,0);
      lVar3 = *plVar1;
      uVar4 = *(undefined8 *)(lVar2 + 0xf8);
      goto LAB_14038a618;
    }
  }
  uVar6 = uVar4;
LAB_14038a618:
  *plVar1 = lVar3 + 1;
  *param_1 = 0;
  *(undefined1 **)(param_1 + 8) = &DAT_140576b30;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(longlong *)(param_1 + 0x28) = lVar5;
  *(undefined8 *)(param_1 + 0x30) = uVar6;
  *(undefined1 **)(param_1 + 0x38) = &DAT_140576b30;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(longlong *)(param_1 + 0x58) = lVar3;
  *(undefined8 *)(param_1 + 0x60) = uVar4;
  return param_1;
}


