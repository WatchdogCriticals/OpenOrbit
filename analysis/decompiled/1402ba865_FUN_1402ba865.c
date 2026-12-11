// FUN_1402ba865 @ 1402ba865 size=194

void FUN_1402ba865(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong unaff_R14;
  
  lVar4 = -1;
  if ((*(longlong *)(param_2 + 0x2f0) != -1) && (*(longlong *)(param_2 + 0x300) != 0)) {
    lVar4 = *(longlong *)(*(longlong *)(param_2 + 0x2f8) + 0x10);
    if (lVar4 < 0) {
      uVar3 = 0;
LAB_1402ba8a3:
      FUN_14046a627(uVar3,lVar4);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (lVar4 == 0) {
      unaff_R14 = 1;
      lVar4 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(*(longlong *)(param_2 + 0x2f8) + 8);
      unaff_R14 = FUN_140361f10(0,lVar4);
      if (unaff_R14 == 0) {
        uVar3 = 1;
        goto LAB_1402ba8a3;
      }
      FUN_140469a10(unaff_R14,uVar3,lVar4);
    }
  }
  uVar2 = 0xff;
  if ((ushort)*(int *)(param_2 + 0x328) < 6) {
    uVar2 = (char)(0x3020100ffff >> ((byte)(*(int *)(param_2 + 0x328) << 3) & 0x3f));
  }
  *param_1 = lVar4;
  param_1[1] = unaff_R14;
  param_1[2] = lVar4;
  *(undefined1 *)(param_1 + 3) = uVar2;
  return;
}


