// FUN_14002b0a6 @ 14002b0a6 size=112

void FUN_14002b0a6(longlong *param_1,longlong *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  
  if (param_2[2] != 0) {
    lVar2 = param_2[1];
    lVar4 = 0;
    bVar5 = false;
    do {
      bVar1 = *(byte *)(lVar2 + lVar4);
      bVar5 = (bool)(bVar5 | (bVar1 != 9 && (bVar1 == 0x7f || bVar1 < 0x20)));
      lVar4 = lVar4 + 1;
    } while (param_2[2] != lVar4);
    if (bVar5) {
      *(undefined1 *)(param_1 + 4) = 2;
                    /* WARNING: Could not recover jumptable at 0x00014002b0fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0x20))(param_2[3],lVar2);
      return;
    }
  }
  lVar2 = *param_2;
  lVar4 = param_2[1];
  lVar3 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = lVar3;
  *param_1 = lVar2;
  param_1[1] = lVar4;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}


