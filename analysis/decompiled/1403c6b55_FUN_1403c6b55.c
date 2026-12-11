// FUN_1403c6b55 @ 1403c6b55 size=206

void FUN_1403c6b55(undefined2 *param_1,longlong *param_2,undefined2 param_3,ushort param_4)

{
  undefined2 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  if (param_4 < 2) {
    *param_1 = 1;
    *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
    *(char **)(param_1 + 8) = "Alignment extra field too short";
    *(undefined8 *)(param_1 + 0xc) = 0x1f;
  }
  else {
    uVar2 = param_2[1];
    uVar4 = param_2[2];
    uVar3 = uVar2;
    if (uVar4 < uVar2) {
      uVar3 = uVar4;
    }
    if (uVar2 - uVar3 < 2) {
LAB_1403c6c07:
      param_2[2] = uVar2;
      *param_1 = 0;
      *(undefined ***)(param_1 + 4) = &PTR_s_failed_to_fill_whole_buffer_140577e98;
    }
    else {
      uVar1 = *(undefined2 *)(*param_2 + uVar3);
      uVar4 = uVar4 + 2;
      param_2[2] = uVar4;
      if ((ushort)(param_4 - 2) != 0) {
        uVar3 = (ulonglong)(ushort)(param_4 - 2);
        do {
          uVar5 = 0x400;
          if (uVar3 < 0x400) {
            uVar5 = uVar3;
          }
          uVar6 = uVar2 - uVar4;
          if (uVar2 < uVar4) {
            uVar6 = 0;
          }
          if (uVar6 < uVar5) goto LAB_1403c6c07;
          uVar4 = uVar4 + uVar5;
          param_2[2] = uVar4;
          uVar3 = uVar3 - uVar5;
        } while (uVar3 != 0);
      }
      param_1[1] = param_3;
      param_1[2] = uVar1;
      param_1[3] = param_4;
      *param_1 = 0xffff;
    }
  }
  return;
}


