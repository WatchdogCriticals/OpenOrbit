// FUN_1403f7e80 @ 1403f7e80 size=231

void FUN_1403f7e80(longlong *param_1,longlong param_2)

{
  ulonglong *puVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  
  if (*(ulonglong *)(param_2 + 0x10) == 0xffffffffffffffff) {
    FUN_1403f7f67(param_1 + 2);
    return;
  }
  uVar4 = *(ulonglong *)(param_2 + 0x10) ^ param_1[1];
  uVar8 = 5;
  if (uVar4 >> 0x24 == 0) {
    uVar4 = uVar4 | 0x3f;
    lVar2 = 0x3f;
    if (uVar4 != 0) {
      for (; uVar4 >> lVar2 == 0; lVar2 = lVar2 + -1) {
      }
    }
    uVar8 = (ulonglong)((uint)(byte)((byte)lVar2 ^ 1) * 0x2b >> 8);
  }
  lVar2 = *param_1 + uVar8 * 0x410;
  uVar6 = (uint)(*(ulonglong *)(param_2 + 0x10) >>
                ((char)*(undefined4 *)(*param_1 + 0x400 + uVar8 * 0x410) * '\x06' & 0x3fU)) & 0x3f;
  plVar7 = (longlong *)((ulonglong)(uVar6 << 4) + lVar2);
  lVar5 = FUN_1403f7f67(plVar7);
  if (lVar5 == 0) {
    FUN_14046bfb0("Attempt to remove item not present in the timing wheel",0x6d,
                  &PTR_s____cargo_registry_src_index_crat_140569cf0);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if ((*plVar7 == 0) && (plVar7[1] != 0)) {
    FUN_14046c120("assertion failed: self.tail.is_none()",0x25,
                  &PTR_s____cargo_registry_src_index_crat_14056a258);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (*plVar7 == 0) {
    puVar1 = (ulonglong *)(lVar2 + 0x408);
    *puVar1 = *puVar1 ^ 1L << (sbyte)uVar6;
  }
  return;
}


