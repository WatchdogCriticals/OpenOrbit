// FUN_140318c03 @ 140318c03 size=237

void FUN_140318c03(undefined8 *param_1,undefined8 param_2)

{
  ushort uVar1;
  code *pcVar2;
  ushort *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  lVar7 = 2;
  puVar3 = (ushort *)FUN_140312e79(param_2);
  if (puVar3 == (ushort *)0x0 || lVar7 != 2) {
    *(undefined1 *)(param_1 + 1) = 0xc;
    param_1[2] = "u16";
    param_1[3] = 3;
  }
  else {
    uVar1 = *puVar3;
    if (uVar1 == 0) {
      *(undefined1 *)(param_1 + 1) = 0x17;
    }
    else {
      uVar8 = (ulonglong)(ushort)(uVar1 << 8 | uVar1 >> 8);
      lVar7 = FUN_140312e79(param_2);
      if (lVar7 != 0) {
        if ((longlong)uVar8 < 0) {
          uVar6 = 0;
LAB_140318c56:
          FUN_14046a627(uVar6,uVar8);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (uVar8 == 0) {
          lVar4 = 1;
          uVar5 = 0;
        }
        else {
          lVar4 = FUN_140361f10(0,uVar8);
          if (lVar4 == 0) {
            uVar6 = 1;
            goto LAB_140318c56;
          }
          FUN_140469a10(lVar4,lVar7,uVar8);
          uVar5 = uVar8;
        }
        param_1[1] = uVar5;
        param_1[2] = lVar4;
        param_1[3] = uVar8;
        uVar6 = 0;
        goto LAB_140318c94;
      }
      param_1[1] = 0xb;
      param_1[3] = 0;
    }
  }
  uVar6 = 1;
LAB_140318c94:
  *param_1 = uVar6;
  return;
}


