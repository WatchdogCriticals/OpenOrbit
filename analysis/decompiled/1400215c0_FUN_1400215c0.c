// FUN_1400215c0 @ 1400215c0 size=378

undefined8 FUN_1400215c0(undefined8 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  char cVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 *local_48;
  undefined1 *local_40;
  undefined8 *local_38;
  code *local_30;
  
  if (*(int *)*param_1 == 1) {
    local_58 = *(undefined8 *)((int *)*param_1 + 2);
    local_48 = (undefined8 *)param_1[1];
    local_38 = &local_58;
    local_30 = FUN_140021740;
    uVar6 = *param_2;
    uVar5 = param_2[1];
    puVar7 = &DAT_140571dc0;
  }
  else {
    local_48 = (undefined8 *)param_1[1];
    uVar6 = *param_2;
    uVar5 = param_2[1];
    puVar7 = &DAT_1404b4958;
  }
  local_40 = &LAB_140013150;
  cVar2 = FUN_1400131a0(uVar6,uVar5,puVar7,&local_48);
  uVar4 = 1;
  if (cVar2 == '\0') {
    uVar3 = *(ulonglong *)param_1[2];
    if (uVar3 != 0) {
      if (9 < uVar3) {
        FUN_14046c060(0,uVar3,9,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b49b8);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_58 = param_1[3];
      local_50 = uVar3;
      if ((*(byte *)((longlong)param_2 + 0x13) & 0x10) == 0) {
        uVar3 = *(ulonglong *)param_1[4];
        if (0xffff < uVar3) {
          FUN_14046bfb0("Formatting argument out of range",0x41,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b49a0);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
      }
      else {
        uVar3 = (ulonglong)*(ushort *)((longlong)param_2 + 0x16);
      }
      local_48 = &local_58;
      local_40 = &LAB_140013150;
      local_38 = (undefined8 *)0x0;
      local_30 = (code *)CONCAT62(local_30._2_6_,(short)uVar3);
      cVar2 = FUN_1400131a0(uVar6,uVar5,&DAT_1404b496f,&local_48);
      if (cVar2 != '\0') {
        return 1;
      }
    }
    local_48 = (undefined8 *)param_1[5];
    local_40 = &LAB_140013150;
    uVar4 = FUN_1400131a0(uVar6,uVar5,&DAT_140574e6c,&local_48);
  }
  return uVar4;
}


