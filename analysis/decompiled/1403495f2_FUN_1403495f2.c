// FUN_1403495f2 @ 1403495f2 size=176

void FUN_1403495f2(undefined1 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  char cVar3;
  undefined1 uVar4;
  longlong lVar5;
  undefined4 local_39;
  undefined4 uStack_35;
  undefined4 uStack_31;
  undefined4 uStack_2d;
  undefined1 local_29;
  
  lVar1 = param_2[1];
  lVar5 = param_2[2];
  cVar3 = FUN_140348deb(lVar1,lVar5);
  if (cVar3 != '\0') {
    uVar2 = *param_2;
    FUN_1403496a2(&local_39,lVar1,lVar5);
    uVar4 = 2;
    if ((char)local_39 != '\x02') {
      param_1[0x11] = local_29;
      *(undefined4 *)(param_1 + 1) = local_39;
      *(undefined4 *)(param_1 + 5) = uStack_35;
      *(undefined4 *)(param_1 + 9) = uStack_31;
      *(undefined4 *)(param_1 + 0xd) = uStack_2d;
      uVar4 = 1;
    }
    *param_1 = uVar4;
    FUN_1400011d8(uVar2,lVar1,1,1);
    return;
  }
  if (lVar5 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = lVar5 - (ulonglong)(*(char *)(lVar1 + -1 + lVar5) == '.');
  }
  uVar2 = *param_2;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(longlong *)(param_1 + 0x10) = lVar1;
  *(longlong *)(param_1 + 0x18) = lVar5;
  return;
}


