// FUN_1401141e8 @ 1401141e8 size=195

void FUN_1401141e8(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined1 local_21;
  undefined1 local_20 [8];
  ulonglong local_18;
  
  switch(*param_2) {
  case 1:
    param_1[1] = param_2[1];
    goto LAB_14011427a;
  case 2:
    local_18 = (ulonglong)*(ushort *)(param_2 + 2);
    break;
  case 3:
    local_18 = (ulonglong)*(uint *)(param_2 + 4);
    break;
  case 4:
    local_18 = *(ulonglong *)(param_2 + 8);
    break;
  case 5:
    local_18 = (ulonglong)(char)param_2[1];
    if ((longlong)local_18 < 0) goto LAB_140114284;
    goto LAB_140114277;
  case 6:
    local_18 = (ulonglong)*(short *)(param_2 + 2);
    goto LAB_14011426f;
  case 7:
    local_18 = (ulonglong)*(int *)(param_2 + 4);
    goto LAB_14011426f;
  case 8:
    local_18 = *(ulonglong *)(param_2 + 8);
LAB_14011426f:
    if (local_18 < 0x100) goto LAB_140114277;
LAB_140114284:
    local_20[0] = 2;
    goto LAB_14011424b;
  default:
    uVar2 = FUN_1404738f1(param_2,&local_21,&DAT_1404e5820);
    goto LAB_14011425c;
  }
  if (local_18 < 0x100) {
LAB_140114277:
    param_1[1] = (char)local_18;
LAB_14011427a:
    uVar1 = 0;
  }
  else {
    local_20[0] = 1;
LAB_14011424b:
    uVar2 = FUN_14047ddfa(local_20,&local_21,&DAT_1404e5820);
LAB_14011425c:
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar1 = 1;
  }
  *param_1 = uVar1;
  return;
}


