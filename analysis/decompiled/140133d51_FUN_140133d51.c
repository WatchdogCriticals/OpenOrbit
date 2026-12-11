// FUN_140133d51 @ 140133d51 size=229

void FUN_140133d51(undefined4 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 uVar3;
  int local_28;
  undefined4 local_24;
  undefined8 local_20;
  
  plVar1 = (longlong *)*param_2;
  lVar2 = param_2[1];
  if (lVar2 == 8) {
    if (*plVar1 != 0x6c61636973796850) goto LAB_140133e02;
    if (param_2[2] == 0) goto LAB_140133e19;
    FUN_1400ea3ad(&local_28);
    if (local_28 != 1) {
      param_1[1] = local_24;
      uVar3 = 0;
      goto LAB_140133df9;
    }
  }
  else if ((lVar2 == 7) &&
          (*(int *)((longlong)plVar1 + 3) == 0x6c616369 && (int)*plVar1 == 0x69676f4c)) {
    if (param_2[2] == 0) {
LAB_140133e19:
      local_28 = CONCAT31(local_28._1_3_,0xd);
      local_20 = FUN_14047d48c(&local_28,&PTR_s_newtype_varianttuple_variantstru_1404f0ce8,
                               &DAT_1405669e0);
    }
    else {
      FUN_1400ea501(&local_28);
      if (local_28 != 1) {
        *(undefined8 *)(param_1 + 2) = local_20;
        uVar3 = 1;
        goto LAB_140133df9;
      }
    }
  }
  else {
LAB_140133e02:
    local_20 = FUN_140487f00(plVar1,lVar2,&PTR_s_Physical_1404ed4f0,2);
  }
  *(undefined8 *)(param_1 + 2) = local_20;
  uVar3 = 2;
LAB_140133df9:
  *param_1 = uVar3;
  return;
}


