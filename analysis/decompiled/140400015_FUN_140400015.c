// FUN_140400015 @ 140400015 size=578

void FUN_140400015(undefined8 param_1,code *UNRECOVERED_JUMPTABLE,uint param_3,undefined8 param_4,
                  undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  undefined8 local_30;
  undefined8 local_28;
  
  if (param_3 == 0x25) {
    local_28 = param_5;
    local_30 = param_4;
    uVar1 = FUN_1404003d9(&local_30);
    uVar2 = FUN_1404003d9(&local_30);
    if ((uVar1 != 0xffffffff) && (uVar2 != 0xffffffff)) {
      bVar4 = uVar1 - 0x30 < 10;
      if (0x40 < uVar1) {
        bVar4 = uVar1 < 0x47;
      }
      bVar3 = uVar1 < 0x67;
      if (uVar1 < 0x61) {
        bVar3 = bVar4;
      }
      if (bVar3) {
        bVar4 = uVar2 - 0x30 < 10;
        if (0x40 < uVar2) {
          bVar4 = uVar2 < 0x47;
        }
        bVar3 = uVar2 < 0x67;
        if (uVar2 < 0x61) {
          bVar3 = bVar4;
        }
        if (bVar3) {
          return;
        }
      }
    }
    (*UNRECOVERED_JUMPTABLE)(param_1,8);
  }
  else if (((9 < param_3 - 0x30 && 0x19 < (param_3 & 0x1fffdf) - 0x41) &&
           (((0x3e < param_3 - 0x21 ||
             ((0x40000000d6007fe9U >> ((ulonglong)(param_3 - 0x21) & 0x3f) & 1) == 0)) &&
            (param_3 != 0x7e)))) &&
          ((0xfffd < param_3 - 0x100000 &&
           (0xfffd < param_3 - 0xf0000 && 0xeffd < param_3 - 0xe1000)) &&
           ((0xfffd < param_3 - 0xd0000 &&
            (0xfffd < param_3 - 0xc0000 &&
            (0xfffd < param_3 - 0xb0000 &&
            (0xfffd < param_3 - 0xa0000 && 0xfffd < param_3 - 0x90000)))) &&
           ((0xfffd < param_3 - 0x80000 &&
            (0xfffd < param_3 - 0x70000 &&
            (0xfffd < param_3 - 0x60000 && 0xfffd < param_3 - 0x50000))) &&
           ((0xfffd < param_3 - 0x40000 &&
            (0xfffd < param_3 - 0x30000 && 0xfffd < param_3 - 0x20000)) &&
           ((0xfffd < param_3 - 0x10000 && 0x20d < param_3 - 0xfdf0) &&
           (0x1dcf < param_3 - 0xe000 && 0xd75f < param_3 - 0xa0))))))) {
                    /* WARNING: Could not recover jumptable at 0x000140400254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,CONCAT71((uint7)(uint3)(param_3 - 0xd0000 >> 8),6));
    return;
  }
  return;
}


