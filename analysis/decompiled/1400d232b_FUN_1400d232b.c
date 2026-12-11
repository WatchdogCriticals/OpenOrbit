// FUN_1400d232b @ 1400d232b size=265

void FUN_1400d232b(undefined1 *param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 local_59;
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48;
  undefined8 *local_40;
  undefined **local_38;
  undefined8 local_30;
  
  local_40 = &local_58;
  local_58 = 0;
  local_50 = 1;
  local_48 = 0;
  local_30 = 0x60000020;
  local_38 = &PTR_DAT_140542088;
  cVar4 = FUN_1403ddc2d(param_2);
  lVar3 = local_48;
  uVar2 = local_50;
  uVar7 = local_58;
  if (cVar4 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_59,
                  &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (local_48 < 0) {
    uVar7 = 0;
LAB_1400d2389:
    FUN_14046a627(uVar7,lVar3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (local_48 == 0) {
    lVar5 = 1;
    lVar6 = 0;
  }
  else {
    lVar5 = FUN_140361f10(0,local_48);
    if (lVar5 == 0) {
      uVar7 = 1;
      goto LAB_1400d2389;
    }
    FUN_140469a10(lVar5,uVar2,lVar3);
    lVar6 = lVar3;
  }
  *param_1 = 3;
  *(longlong *)(param_1 + 8) = lVar6;
  *(longlong *)(param_1 + 0x10) = lVar5;
  *(longlong *)(param_1 + 0x18) = lVar3;
  FUN_1400011d8(uVar7,uVar2,1,1);
  return;
}


