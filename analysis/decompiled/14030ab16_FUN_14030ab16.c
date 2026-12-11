// FUN_14030ab16 @ 14030ab16 size=452

void FUN_14030ab16(longlong *param_1,undefined1 param_2,longlong param_3,longlong param_4,
                  longlong param_5,longlong param_6)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong local_60;
  longlong local_58;
  undefined1 *puStack_50;
  longlong local_48;
  
  uVar1 = param_6 + param_4;
  if (uVar1 < 0x80) {
    lVar5 = uVar1 + 2;
    puStack_50 = (undefined1 *)FUN_140361f10(0,lVar5);
    if (puStack_50 == (undefined1 *)0x0) {
      uVar3 = 1;
      goto LAB_14030abc3;
    }
    *puStack_50 = param_2;
    puStack_50[1] = (char)uVar1;
    local_48 = 2;
    local_58 = lVar5;
  }
  else {
    local_60 = uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 | (uVar1 & 0xff0000000000) >> 0x18
               | (uVar1 & 0xff00000000) >> 8 | (uVar1 & 0xff000000) << 8 |
               (uVar1 & 0xff0000) << 0x18 | (uVar1 & 0xff00) << 0x28 | uVar1 << 0x38;
    lVar4 = 0;
    while (*(char *)((longlong)&local_60 + lVar4) == '\0') {
      lVar4 = lVar4 + 1;
      if (lVar4 == 8) {
        FUN_14046c120("assertion failed: leading_zero_bytes < size.len()",0x31,
                      &PTR_s____cargo_registry_src_index_crat_1405525c8);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
    }
    lVar5 = (uVar1 - lVar4) + 10;
    if (lVar5 < 0) {
      uVar3 = 0;
LAB_14030abc3:
      FUN_14046a627(uVar3,lVar5);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if (lVar5 == 0) {
      local_58 = 0;
      puStack_50 = (undefined1 *)0x1;
      local_48 = 0;
      FUN_14046a7b0(&local_58);
    }
    else {
      puStack_50 = (undefined1 *)FUN_140361f10(0,lVar5);
      if (puStack_50 == (undefined1 *)0x0) {
        uVar3 = 1;
        goto LAB_14030abc3;
      }
      local_58 = lVar5;
    }
    *puStack_50 = param_2;
    local_48 = 1;
    if (local_58 == 1) {
      FUN_14046a7b0(&local_58);
    }
    puStack_50[1] = -0x78 - (char)lVar4;
    local_48 = 2;
    FUN_140348900(&local_58,(longlong)&local_60 + lVar4,&local_58);
  }
  FUN_140348900(&local_58,param_3,param_4 + param_3);
  FUN_140348900(&local_58,param_5,param_6 + param_5);
  param_1[2] = local_48;
  *param_1 = local_58;
  param_1[1] = (longlong)puStack_50;
  return;
}


