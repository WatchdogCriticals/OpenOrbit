// FUN_14001fa50 @ 14001fa50 size=204

void FUN_14001fa50(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint **local_38;
  undefined1 *local_30;
  uint *local_28;
  code *local_20;
  uint *local_18;
  uint local_c;
  
  puVar1 = (undefined8 *)*param_1;
  local_c = (uint)((ulonglong)puVar1 >> 0x20);
  switch((uint)puVar1 & 3) {
  case 0:
    FUN_140013360(param_2,*puVar1,puVar1[1]);
    return;
  case 1:
                    /* WARNING: Could not recover jumptable at 0x00014001fb2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)((longlong)puVar1 + 7) + 0x20))
              (*(undefined8 *)((longlong)puVar1 + -1));
    return;
  case 2:
    local_28 = &local_c;
    local_38 = &local_18;
    local_30 = &LAB_14001c1b0;
    local_20 = FUN_14001c2a0;
    local_18 = local_28;
    FUN_1400131a0(*param_2,param_2[1],&DAT_1404ba93a,&local_38);
    return;
  }
  uVar2 = 0xff;
  if (local_c >> 2 < 0xb) {
    uVar2 = local_c;
  }
                    /* WARNING: Could not recover jumptable at 0x00014001fb1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2[1] + 0x18))
            (*param_2,&DAT_140578a14 + *(int *)(&DAT_140578a14 + (ulonglong)(uVar2 & 0xff) * 4),
             (&DAT_1405789e8)[uVar2 & 0xff]);
  return;
}


