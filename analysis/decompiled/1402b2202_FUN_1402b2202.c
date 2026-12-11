// FUN_1402b2202 @ 1402b2202 size=477

ulonglong FUN_1402b2202(void)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  ulonglong local_28;
  longlong local_20;
  ulonglong uStack_18;
  undefined8 local_10;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(char *)(lVar1 + 0xb8) == '\0') {
    FUN_140479c0e((ulonglong *)(lVar1 + 0xa8),0);
  }
  local_30 = *(ulonglong *)(lVar1 + 0xa8);
  local_28 = *(ulonglong *)(lVar1 + 0xb0);
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(char *)(lVar1 + 200) == '\x01') {
    local_58 = *(longlong *)(lVar1 + 0xc0) + 1;
  }
  else {
    *(undefined1 *)(lVar1 + 200) = 1;
    local_58 = 1;
  }
  *(longlong *)(lVar1 + 0xc0) = local_58;
  local_50 = local_30 ^ 0x736f6d6570736575;
  local_40 = local_28 ^ 0x646f72616e646f6d;
  local_48 = local_30 ^ 0x6c7967656e657261;
  local_38 = local_28 ^ 0x7465646279746573;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  FUN_140030418(&local_50,&local_58,8);
  uStack_18 = local_20 << 0x38 | uStack_18;
  local_38 = local_38 ^ uStack_18;
  local_50 = local_50 + local_40;
  uVar4 = (local_40 << 0xd | local_40 >> 0x33) ^ local_50;
  uVar3 = (local_38 << 0x10 | local_38 >> 0x30) ^ local_48 + local_38;
  uVar5 = local_48 + local_38 + uVar4;
  uVar2 = (local_50 << 0x20 | local_50 >> 0x20) + uVar3;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar5;
  uVar3 = (uVar3 << 0x15 | uVar3 >> 0x2b) ^ uVar2;
  uVar2 = (uVar2 ^ uStack_18) + uVar4;
  uVar5 = ((uVar5 << 0x20 | uVar5 >> 0x20) ^ 0xff) + uVar3;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar2;
  uVar3 = (uVar3 << 0x10 | uVar3 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar4;
  uVar2 = (uVar2 << 0x20 | uVar2 >> 0x20) + uVar3;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar5;
  uVar3 = (uVar3 << 0x15 | uVar3 >> 0x2b) ^ uVar2;
  uVar2 = uVar2 + uVar4;
  uVar5 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar3;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar2;
  uVar3 = (uVar3 << 0x10 | uVar3 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar4;
  uVar2 = (uVar2 << 0x20 | uVar2 >> 0x20) + uVar3;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar5;
  uVar3 = (uVar3 << 0x15 | uVar3 >> 0x2b) ^ uVar2;
  uVar5 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar3;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar2 + uVar4;
  uVar2 = (uVar3 << 0x10 | uVar3 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar4;
  return (uVar5 << 0x20 | uVar5 >> 0x20) ^ (uVar4 << 0x11 | uVar4 >> 0x2f) ^
         (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar5;
}


