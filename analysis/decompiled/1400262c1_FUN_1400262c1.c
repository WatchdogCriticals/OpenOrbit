// FUN_1400262c1 @ 1400262c1 size=696

void FUN_1400262c1(longlong *param_1,uint *param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  char cVar6;
  longlong lVar7;
  undefined1 local_81;
  longlong local_80;
  longlong lStack_78;
  longlong local_70;
  undefined8 local_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined8 *local_50;
  undefined **local_48;
  undefined8 local_40;
  
  local_80 = 0;
  lStack_78 = 1;
  local_70 = 0;
  uVar1 = *param_2;
  if ((uVar1 >> 9 & 1) != 0) {
    FUN_14047ca14(&local_80,0,6,1,1);
    *(undefined2 *)(lStack_78 + 4 + local_70) = 0x2b74;
    *(undefined4 *)(lStack_78 + local_70) = 0x66696873;
    local_70 = local_70 + 6;
  }
  if ((uVar1 & 8) != 0) {
    if ((ulonglong)(local_80 - local_70) < 8) {
      FUN_14047ca14(&local_80,local_70,8,1,1);
    }
    *(undefined8 *)(lStack_78 + local_70) = 0x2b6c6f72746e6f63;
    local_70 = local_70 + 8;
  }
  if ((uVar1 & 1) != 0) {
    if ((ulonglong)(local_80 - local_70) < 4) {
      FUN_14047ca14(&local_80,local_70,4,1,1);
    }
    *(undefined4 *)(lStack_78 + local_70) = 0x2b746c61;
    local_70 = local_70 + 4;
  }
  if ((uVar1 >> 0xd & 1) != 0) {
    if ((ulonglong)(local_80 - local_70) < 6) {
      FUN_14047ca14(&local_80,local_70,6,1,1);
    }
    *(undefined2 *)(lStack_78 + 4 + local_70) = 0x2b72;
    *(undefined4 *)(lStack_78 + local_70) = 0x65707573;
    local_70 = local_70 + 6;
  }
  lVar7 = local_70;
  local_50 = &local_68;
  local_68 = 0;
  local_60 = 1;
  local_58 = 0;
  local_40 = 0x60000020;
  local_48 = &PTR_DAT_1404bf6b0;
  cVar6 = FUN_1400490fc(param_2 + 2);
  uVar5 = local_58;
  uVar4 = local_60;
  uVar3 = local_68;
  if (cVar6 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_81,
                  &DAT_1404bf510,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if ((ulonglong)(local_80 - lVar7) < local_58) {
    FUN_14047ca14(&local_80,lVar7,local_58,1,1);
    lVar7 = local_70;
  }
  else if (local_58 == 0) goto LAB_14002640b;
  FUN_140469a10(lStack_78 + lVar7,uVar4,uVar5);
LAB_14002640b:
  local_70 = lVar7 + uVar5;
  FUN_1400011d8(uVar3,uVar4,1,1);
  param_1[2] = local_70;
  *param_1 = local_80;
  param_1[1] = lStack_78;
  return;
}


