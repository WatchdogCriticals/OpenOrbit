// FUN_1403f4793 @ 1403f4793 size=242

void FUN_1403f4793(undefined8 *param_1,longlong *param_2)

{
  ulonglong uVar1;
  byte bVar2;
  code *pcVar3;
  byte bVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  if ((param_2[2] == 0) && (param_2[3] != 0)) {
    FUN_14046c120("assertion failed: self.tail.is_none()",0x25,
                  &PTR_s____cargo_registry_src_index_crat_14056a258);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (param_2[2] == 0) {
    uVar5 = 0;
    lVar8 = 0;
    do {
      uVar9 = *(ulonglong *)(*param_2 + 0x408 + lVar8);
      if (uVar9 != 0) {
        uVar1 = param_2[1];
        uVar5 = *(undefined8 *)(*param_2 + 0x400 + lVar8);
        bVar4 = (char)uVar5 * '\x06';
        lVar6 = (uVar1 >> (bVar4 & 0x3f)) + 1;
        bVar2 = (byte)lVar6 & 0x3f;
        uVar9 = uVar9 >> bVar2 | uVar9 << 0x40 - bVar2;
        lVar8 = 0;
        if (uVar9 != 0) {
          for (; (uVar9 >> lVar8 & 1) == 0; lVar8 = lVar8 + 1) {
          }
        }
        lVar7 = 1L << (bVar4 + 6 & 0x3f);
        uVar10 = (ulonglong)((int)lVar8 + (int)lVar6 & 0x3f);
        uVar9 = (uVar10 << (bVar4 & 0x3f)) + (-lVar7 & uVar1);
        lVar8 = 0;
        if (uVar9 <= uVar1) {
          lVar8 = lVar7;
        }
        param_1[1] = uVar5;
        param_1[2] = uVar10;
        uVar5 = 1;
        param_1[3] = lVar8 + uVar9;
        break;
      }
      lVar8 = lVar8 + 0x410;
    } while (lVar8 != 0x1860);
  }
  else {
    lVar8 = param_2[1];
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = lVar8;
    uVar5 = 1;
  }
  *param_1 = uVar5;
  return;
}


