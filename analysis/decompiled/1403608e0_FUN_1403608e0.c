// FUN_1403608e0 @ 1403608e0 size=166

bool FUN_1403608e0(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  plVar1 = (longlong *)*param_1;
  uVar4 = plVar1[1];
  uVar2 = plVar1[2];
  uVar3 = uVar4;
  if (uVar2 < uVar4) {
    uVar3 = uVar2;
  }
  uVar4 = uVar4 - uVar3;
  uVar5 = uVar4;
  if (param_3 < uVar4) {
    uVar5 = param_3;
  }
  FUN_140469a10(uVar3 + *plVar1,param_2,uVar5);
  plVar1[2] = uVar5 + uVar2;
  if (uVar4 < param_3) {
    uVar2 = param_1[1];
    if (uVar2 != 0) {
      if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
        (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      }
    }
    param_1[1] = (longlong)&PTR_s_failed_to_write_whole_buffer_1405780e8;
  }
  return uVar4 < param_3;
}


