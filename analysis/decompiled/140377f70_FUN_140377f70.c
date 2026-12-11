// FUN_140377f70 @ 140377f70 size=192

undefined8 FUN_140377f70(undefined8 *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  
  lVar1 = *(longlong *)*param_1;
  if (*(longlong *)(lVar1 + 0x10) != 0) {
    FUN_14046c200(&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055c4a8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *(undefined8 *)(lVar1 + 0x10) = 0xffffffffffffffff;
  lVar4 = FUN_140360bf0(lVar1 + 0x18);
  if ((lVar4 == 0) ||
     (((uVar6 = (uint)lVar4 & 3, 1 < uVar6 && (uVar6 == 2)) &&
      ((int)((ulonglong)lVar4 >> 0x20) == 6)))) {
    *(longlong *)(lVar1 + 0x10) = *(longlong *)(lVar1 + 0x10) + 1;
    uVar5 = 0;
  }
  else {
    *(longlong *)(lVar1 + 0x10) = *(longlong *)(lVar1 + 0x10) + 1;
    uVar2 = param_1[1];
    if (uVar2 != 0) {
      if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
        (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      }
    }
    param_1[1] = lVar4;
    uVar5 = 1;
  }
  return uVar5;
}


