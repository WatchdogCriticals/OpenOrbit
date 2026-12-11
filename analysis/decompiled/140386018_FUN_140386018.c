// FUN_140386018 @ 140386018 size=55

void FUN_140386018(int *param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *param_2;
  if (0x130 < iVar1 - 3U) {
    if (iVar1 == 0) {
      uVar2 = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_1 + 4) = uVar2;
    }
    else if (iVar1 == 1) {
      *(undefined8 *)(param_1 + 1) = *(undefined8 *)(param_2 + 1);
    }
    else {
      param_1[1] = param_2[1];
    }
  }
  *param_1 = iVar1;
  return;
}


