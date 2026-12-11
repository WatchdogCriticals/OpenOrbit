// FUN_140036462 @ 140036462 size=228

void FUN_140036462(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  undefined8 unaff_RBP;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined1 local_ec [85];
  undefined1 local_97 [2];
  undefined5 local_95;
  undefined3 uStack_90;
  undefined5 uStack_8d;
  
  cVar1 = *param_2;
  if (cVar1 == -2) {
    cVar4 = param_2[1];
    cVar5 = param_2[2];
    FUN_14002a189(*param_3,*(undefined8 *)(param_3 + 8));
  }
  else {
    cVar3 = *param_3;
    cVar4 = param_3[1];
    cVar5 = param_3[2];
    cVar2 = *param_2;
    FUN_140469a10(local_97,param_2 + 1,0x57);
    if (cVar3 != -1) {
      if (cVar2 != -1) {
        FUN_14002a189(CONCAT71((int7)((ulonglong)unaff_RBP >> 8),cVar1) & 0xffffffff,
                      *(undefined8 *)(param_2 + 8));
      }
      uStack_8d = (undefined5)((ulonglong)*(undefined8 *)(param_3 + 8) >> 0x18);
      local_95 = (undefined5)*(undefined8 *)(param_3 + 3);
      uStack_90 = (undefined3)((ulonglong)*(undefined8 *)(param_3 + 3) >> 0x28);
      FUN_140469a10(local_ec,&local_95,0x55);
      goto LAB_14003650f;
    }
    FUN_14003640e(param_2);
  }
  cVar3 = -2;
LAB_14003650f:
  *param_1 = cVar3;
  param_1[1] = cVar4;
  param_1[2] = cVar5;
  FUN_140469a10(param_1 + 3,local_ec,0x55);
  return;
}


