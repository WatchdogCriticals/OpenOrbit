// FUN_1400d1c32 @ 1400d1c32 size=148

void FUN_1400d1c32(longlong *param_1,longlong *param_2)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined1 *puVar3;
  longlong lVar4;
  longlong lVar5;
  
  puVar3 = (undefined1 *)param_2[1];
  lVar4 = param_2[2];
  while (lVar5 = lVar4 + -1, lVar5 != -1) {
    uVar1 = *puVar3;
    lVar2 = param_1[2];
    if (lVar2 == *param_1) {
      if (lVar4 == 0) {
        lVar4 = -1;
      }
      FUN_14046c962(param_1,lVar2,lVar4,1,1);
    }
    puVar3 = puVar3 + 1;
    *(undefined1 *)(param_1[1] + lVar2) = uVar1;
    param_1[2] = lVar2 + 1;
    lVar4 = lVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400d1cc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x20))(param_2[3],puVar3,0);
  return;
}


