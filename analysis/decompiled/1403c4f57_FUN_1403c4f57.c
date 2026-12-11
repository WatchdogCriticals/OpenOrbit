// FUN_1403c4f57 @ 1403c4f57 size=125

undefined8 FUN_1403c4f57(longlong *param_1,undefined1 *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = param_1[2];
  if (uVar1 != 0) {
    if (uVar1 <= param_3) {
      param_3 = uVar1;
    }
    plVar2 = (longlong *)*param_1;
    uVar3 = plVar2[1];
    uVar4 = plVar2[2];
    uVar5 = uVar3;
    if (uVar4 < uVar3) {
      uVar5 = uVar4;
    }
    uVar6 = uVar3 - uVar5;
    if (param_3 < uVar3 - uVar5) {
      uVar6 = param_3;
    }
    if (uVar6 == 1) {
      *param_2 = *(undefined1 *)(uVar5 + *plVar2);
    }
    else {
      FUN_140469a10(param_2,(undefined1 *)(uVar5 + *plVar2),uVar6);
    }
    plVar2[2] = uVar4 + uVar6;
    param_1[2] = uVar1 - uVar6;
  }
  return 0;
}


