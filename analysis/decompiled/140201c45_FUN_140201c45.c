// FUN_140201c45 @ 140201c45 size=208

void FUN_140201c45(longlong *param_1,longlong param_2)

{
  float fVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  fVar1 = *(float *)(param_2 + 0x40);
  if ((0x7ffffe < (int)fVar1 - 1U && (0x7effffff < (int)ABS(fVar1) - 0x800000U || (int)fVar1 < 0))
     || (125.0 <= fVar1)) {
    *param_1 = -1;
  }
  else {
    lVar2 = *(longlong *)(param_2 + 0x30);
    if (lVar2 < 0) {
      uVar6 = 0;
LAB_140201caa:
      FUN_14046a627(uVar6,lVar2);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    if (lVar2 == 0) {
      lVar4 = 1;
      lVar5 = 0;
    }
    else {
      uVar6 = *(undefined8 *)(param_2 + 0x28);
      lVar4 = FUN_140361f10(0,lVar2);
      if (lVar4 == 0) {
        uVar6 = 1;
        goto LAB_140201caa;
      }
      FUN_140469a10(lVar4,uVar6,lVar2);
      lVar5 = lVar2;
    }
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    *(float *)(param_1 + 3) = fVar1;
  }
  return;
}


