// FUN_1400fb331 @ 1400fb331 size=310

void FUN_1400fb331(undefined8 *param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 local_278;
  undefined8 local_270;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  int local_240 [134];
  
  lVar1 = *param_3;
  if (lVar1 == -1) {
    FUN_140469a10(param_1,param_2,0x218);
    return;
  }
  if (param_3[2] == 0) {
    FUN_140469a10(param_1,param_2,0x218);
    FUN_1400011d8(lVar1,param_3[1],1,1);
    return;
  }
  lVar2 = param_3[1];
  FUN_1400e95be(local_240,*(longlong *)(param_2 + 0x200) + 0x10,lVar2);
  local_278 = 0x800000000000001c;
  if (local_240[0] == -1) {
    param_1[7] = local_248;
    param_1[5] = local_258;
    param_1[6] = uStack_250;
    *(undefined4 *)(param_1 + 3) = local_268;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_264;
    *(undefined4 *)(param_1 + 4) = uStack_260;
    *(undefined4 *)((longlong)param_1 + 0x24) = uStack_25c;
    param_1[1] = 0x800000000000001c;
    param_1[2] = local_270;
    *param_1 = 0xffffffffffffffff;
  }
  else {
    FUN_140469a10(param_1,local_240,0x218);
    FUN_1400827b6(&local_278);
  }
  FUN_1400011d8(lVar1,lVar2,1,1);
  FUN_1400849c3(param_2);
  return;
}


