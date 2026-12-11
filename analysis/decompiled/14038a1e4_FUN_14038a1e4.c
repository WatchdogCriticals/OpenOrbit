// FUN_14038a1e4 @ 14038a1e4 size=348

undefined8 * FUN_14038a1e4(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  longlong local_28;
  undefined8 uStack_20;
  
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar2 + 0xf0);
  if (*(char *)(lVar2 + 0x100) == '\0') {
    FUN_14046bdcd(plVar1,0);
  }
  local_28 = *plVar1;
  uStack_20 = *(undefined8 *)(lVar2 + 0xf8);
  *plVar1 = local_28 + 1;
  local_38 = 0;
  uStack_30 = 0;
  local_48 = 0x40576b30;
  uStack_44 = 1;
  uStack_40 = 0;
  uStack_3c = 0;
  FUN_140385282(&local_48,0x5a);
  FUN_140385282(&local_48,0x5b);
  FUN_140385282(&local_48,0x5c);
  FUN_140385282(&local_48,0x5d);
  FUN_140385282(&local_48,0x5e);
  FUN_140385282(&local_48,0x5f);
  FUN_140385282(&local_48,0x60);
  FUN_140385282(&local_48,0x61);
  FUN_140385282(&local_48,0x62);
  FUN_140385282(&local_48,99);
  FUN_140385282(&local_48,0x73);
  FUN_140385282(&local_48,100);
  FUN_140385282(&local_48,0x68);
  FUN_140385282(&local_48,0x77);
  FUN_140385282(&local_48,0x69);
  FUN_140385282(&local_48,0x6a);
  param_1[4] = local_28;
  param_1[5] = uStack_20;
  param_1[2] = local_38;
  param_1[3] = uStack_30;
  *param_1 = CONCAT44(uStack_44,local_48);
  param_1[1] = CONCAT44(uStack_3c,uStack_40);
  return param_1;
}


