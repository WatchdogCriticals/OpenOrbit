// FUN_140116228 @ 140116228 size=265

void FUN_140116228(undefined4 *param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 local_21;
  undefined1 local_20 [8];
  ulonglong local_18;
  
  switch(*param_2) {
  case 1:
    uVar1 = (uint)(byte)param_2[1];
    break;
  case 2:
    uVar1 = (uint)*(ushort *)(param_2 + 2);
    break;
  case 3:
    uVar1 = *(uint *)(param_2 + 4);
    break;
  case 4:
    local_18 = *(ulonglong *)(param_2 + 8);
    if (local_18 >> 0x20 != 0) {
      local_20[0] = 1;
      goto LAB_140116295;
    }
LAB_1401162d8:
    param_1[1] = (int)local_18;
    goto LAB_1401162fd;
  case 5:
    local_18 = (ulonglong)(char)param_2[1];
    goto LAB_1401162f5;
  case 6:
    local_18 = (ulonglong)*(short *)(param_2 + 2);
    goto LAB_1401162f5;
  case 7:
    local_18 = (ulonglong)*(int *)(param_2 + 4);
LAB_1401162f5:
    if ((longlong)local_18 < 0) {
LAB_140116307:
      local_20[0] = 2;
LAB_140116295:
      uVar3 = FUN_14047ddfa(local_20,&local_21,&DAT_1404e5840);
LAB_1401162a6:
      *(undefined8 *)(param_1 + 2) = uVar3;
      uVar2 = 1;
      goto LAB_1401162ff;
    }
    param_1[1] = (int)local_18;
    goto LAB_1401162fd;
  case 8:
    local_18 = *(ulonglong *)(param_2 + 8);
    if ((-1 < (longlong)local_18) && (local_18 >> 0x20 == 0)) goto LAB_1401162d8;
    goto LAB_140116307;
  default:
    uVar3 = FUN_1404738f1(param_2,&local_21,&DAT_1404e5840);
    goto LAB_1401162a6;
  }
  param_1[1] = uVar1;
LAB_1401162fd:
  uVar2 = 0;
LAB_1401162ff:
  *param_1 = uVar2;
  return;
}


