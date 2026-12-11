// FUN_1403f51c9 @ 1403f51c9 size=215

longlong FUN_1403f51c9(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (param_2 != (longlong *)0x0) {
    LOCK();
    lVar1 = *param_2;
    *param_2 = *param_2 + 1;
    UNLOCK();
    if (*param_2 == 0 || SCARRY8(lVar1,1) != *param_2 < 0) goto LAB_1403f529e;
  }
  uVar3 = FUN_140361f10(0,0x180);
  if (uVar3 != 0) {
    uVar4 = uVar3 & 0xffffffffffffff80;
    *(ulonglong *)(uVar4 + 0x78) = uVar3;
    *(undefined8 *)(uVar4 + 0x80) = 0xcc;
    *(undefined8 *)(uVar4 + 0x88) = 0;
    *(undefined ***)(uVar4 + 0x90) = &PTR_FUN_140568720;
    *(undefined8 *)(uVar4 + 0x98) = 0;
    *(longlong **)(uVar4 + 0xa0) = param_2;
    *(undefined8 *)(uVar4 + 0xa8) = param_3;
    *(undefined8 *)(uVar4 + 0xb0) = param_4;
    *(undefined4 *)(uVar4 + 0xb8) = 0;
    *(undefined8 *)(uVar4 + 0xc0) = param_1;
    *(undefined8 *)(uVar4 + 0xd8) = 0;
    *(undefined8 *)(uVar4 + 0xe0) = 0;
    *(undefined8 *)(uVar4 + 0xe8) = 0;
    *(longlong **)(uVar4 + 0xf8) = param_2;
    *(undefined8 *)(uVar4 + 0x100) = param_3;
    return uVar4 + 0x80;
  }
  FUN_14046a644(0x80,0x100);
LAB_1403f529e:
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


