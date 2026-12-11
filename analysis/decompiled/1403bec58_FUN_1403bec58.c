// FUN_1403bec58 @ 1403bec58 size=161

void FUN_1403bec58(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined *puVar2;
  uint local_14;
  uint *local_10;
  code *local_8;
  
  local_14 = *(uint *)*param_1;
  if (local_14 < 0x80000001) {
    uVar1 = local_14 - 0x10000;
    if (uVar1 < 3) {
                    /* WARNING: Could not recover jumptable at 0x0001403becc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_2[1] + 0x18))
                (*param_2,&DAT_14057af24 + *(int *)(&DAT_14057af24 + (ulonglong)uVar1 * 4),
                 (&DAT_14057af20)[uVar1]);
      return;
    }
    puVar2 = &DAT_1404bf2fe;
  }
  else {
    local_14 = -local_14;
    puVar2 = &DAT_1404bf2f1;
  }
  local_8 = FUN_14001c2a0;
  local_10 = &local_14;
  FUN_1400131a0(*param_2,param_2[1],puVar2);
  return;
}


