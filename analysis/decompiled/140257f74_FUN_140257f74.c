// FUN_140257f74 @ 140257f74 size=342

void FUN_140257f74(undefined1 *param_1,longlong *param_2,undefined8 param_3)

{
  undefined1 uVar1;
  
  switch(param_3) {
  case 4:
    if ((int)*param_2 == 0x656d616e) {
      uVar1 = 0;
      goto LAB_1402580a7;
    }
    if ((int)*param_2 == 0x6e6f6369) {
      uVar1 = 10;
      goto LAB_1402580a7;
    }
    break;
  case 7:
    if (*(int *)((longlong)param_2 + 3) == 0x6e6f6973 && (int)*param_2 == 0x73726576) {
      uVar1 = 1;
      goto LAB_1402580a7;
    }
    if (*(int *)((longlong)param_2 + 3) == 0x73726f68 && (int)*param_2 == 0x68747561) {
      uVar1 = 3;
      goto LAB_1402580a7;
    }
    if (*(int *)((longlong)param_2 + 3) == 0x65736e65 && (int)*param_2 == 0x6563696c) {
      uVar1 = 6;
      goto LAB_1402580a7;
    }
    if (*(int *)((longlong)param_2 + 3) == 0x65746973 && (int)*param_2 == 0x73626577) {
      uVar1 = 7;
      goto LAB_1402580a7;
    }
    if (*(int *)((longlong)param_2 + 3) == 0x73746964 && (int)*param_2 == 0x64657263) {
      uVar1 = 9;
      goto LAB_1402580a7;
    }
    break;
  case 8:
    if (*param_2 == 0x73746e656d6d6f63) {
      uVar1 = 4;
      goto LAB_1402580a7;
    }
    break;
  case 9:
    if ((char)param_2[1] == 't' && *param_2 == 0x6867697279706f63) {
      uVar1 = 5;
      goto LAB_1402580a7;
    }
    break;
  case 0xc:
    if ((int)param_2[1] == 0x6e6f6973 && *param_2 == 0x72655674726f6873) {
      uVar1 = 2;
      goto LAB_1402580a7;
    }
    if ((int)param_2[1] == 0x6c656261 && *param_2 == 0x4c65746973626577) {
      uVar1 = 8;
      goto LAB_1402580a7;
    }
  }
  uVar1 = 0xb;
LAB_1402580a7:
  param_1[1] = uVar1;
  *param_1 = 0;
  return;
}


