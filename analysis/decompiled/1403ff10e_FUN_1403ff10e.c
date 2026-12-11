// FUN_1403ff10e @ 1403ff10e size=114

void FUN_1403ff10e(longlong *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 *puVar5;
  
  puVar5 = (undefined1 *)*param_2;
  puVar2 = (undefined1 *)param_2[1];
  lVar4 = param_1[2];
  if ((ulonglong)(*param_1 - lVar4) < (ulonglong)((longlong)puVar2 - (longlong)puVar5)) {
    FUN_14046c962(param_1,lVar4,(longlong)puVar2 - (longlong)puVar5,1,1);
    lVar4 = param_1[2];
  }
  if (puVar5 != puVar2) {
    lVar3 = param_1[1];
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      *(undefined1 *)(lVar3 + lVar4) = uVar1;
      lVar4 = lVar4 + 1;
    } while (puVar5 != puVar2);
    *param_2 = puVar5;
  }
  param_1[2] = lVar4;
  return;
}


