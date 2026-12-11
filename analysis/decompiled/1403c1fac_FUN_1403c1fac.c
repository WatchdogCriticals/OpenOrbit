// FUN_1403c1fac @ 1403c1fac size=235

void FUN_1403c1fac(undefined8 *param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  char cVar3;
  undefined1 local_41;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 *local_28;
  undefined **local_20;
  undefined8 local_18;
  
  local_28 = &local_40;
  local_40 = 0;
  uStack_38 = 1;
  local_30 = 0;
  local_18 = 0x60000020;
  local_20 = &PTR_DAT_140563770;
  cVar3 = FUN_140029670(param_2);
  if (cVar3 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_41,
                  &DAT_140563750,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  param_1[3] = local_30;
  *(undefined4 *)(param_1 + 1) = (undefined4)local_40;
  *(undefined4 *)((longlong)param_1 + 0xc) = local_40._4_4_;
  *(undefined4 *)(param_1 + 2) = (undefined4)uStack_38;
  *(undefined4 *)((longlong)param_1 + 0x14) = uStack_38._4_4_;
  *param_1 = 0x8000000000000029;
  switch(*param_2) {
  case 0:
    uVar1 = *(ulonglong *)(param_2 + 2);
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    FUN_1400011d8(*(undefined8 *)(param_2 + 2),*(undefined8 *)(param_2 + 4),1,1);
  }
  return;
}


