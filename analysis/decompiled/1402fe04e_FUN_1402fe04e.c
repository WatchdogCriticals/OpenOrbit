// FUN_1402fe04e @ 1402fe04e size=130

void FUN_1402fe04e(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  
  uVar3 = param_1[2];
  uVar2 = param_2 - uVar3;
  if (uVar3 <= param_2 && uVar2 != 0) {
    if (*param_1 - uVar3 < uVar2) {
      FUN_14046c962(param_1,uVar3,uVar2,1,1);
      uVar3 = param_1[2];
    }
    lVar1 = param_1[1];
    puVar4 = (undefined1 *)(lVar1 + uVar3);
    if (1 < uVar2) {
      FUN_14046a0b0(puVar4,0,uVar2 - 1);
      uVar3 = (uVar3 + uVar2) - 1;
      puVar4 = (undefined1 *)(lVar1 + uVar3);
    }
    *puVar4 = 0;
    param_2 = uVar3 + 1;
  }
  param_1[2] = param_2;
  return;
}


