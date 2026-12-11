// FUN_14035d990 @ 14035d990 size=908

undefined8
FUN_14035d990(longlong *param_1,undefined8 *****param_2,int *param_3,int *param_4,byte param_5,
             undefined4 param_6,int param_7,undefined4 param_8)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined8 *****local_a8;
  undefined4 local_9c;
  undefined8 *******local_98;
  code *local_90;
  longlong *******local_88;
  code *pcStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  int local_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  plVar1 = (longlong *)*param_1;
  lVar2 = param_1[1];
  if ((param_2 == (undefined8 *****)0x0) && ((char)plVar1[4] == '\0')) {
LAB_14035d9bd:
    param_1[1] = lVar2 + 1;
    uVar5 = 0;
  }
  else {
    puVar3 = (undefined8 *)*plVar1;
    local_a8 = param_2;
    if (lVar2 == 0) {
      local_88 = (longlong *******)(plVar1 + 3);
      pcStack_80 = FUN_140021740;
      cVar4 = FUN_1400131a0(*puVar3,puVar3[1],&DAT_14055abc9,&local_88);
      if (cVar4 == '\0') {
        if ((char)plVar1[4] == '\x01') {
          local_88 = (longlong *******)&local_a8;
          pcStack_80 = FUN_14035dd20;
          uStack_70 = CONCAT62(uStack_70._2_6_,0x12);
          uVar5 = *(undefined8 *)*plVar1;
          uVar6 = ((undefined8 *)*plVar1)[1];
          puVar7 = &DAT_14055abd4;
          goto LAB_14035daa6;
        }
        goto LAB_14035dab7;
      }
    }
    else {
      cVar4 = (**(code **)(puVar3[1] + 0x18))(*puVar3,&DAT_14055abe0,6);
      if (cVar4 == '\0') {
        if ((char)plVar1[4] == '\x01') {
          local_88 = (longlong *******)&DAT_14055aba0;
          pcStack_80 = (code *)&LAB_140013150;
          uStack_70 = CONCAT62(uStack_70._2_6_,0x15);
          uVar5 = *(undefined8 *)*plVar1;
          uVar6 = ((undefined8 *)*plVar1)[1];
          puVar7 = &DAT_14055abb0;
LAB_14035daa6:
          local_78 = 0;
          cVar4 = FUN_1400131a0(uVar5,uVar6,puVar7,&local_88);
          if (cVar4 != '\0') goto LAB_14035dbb0;
        }
LAB_14035dab7:
        if (*param_3 == -1) {
          cVar4 = (**(code **)(((undefined8 *)*plVar1)[1] + 0x18))
                            (*(undefined8 *)*plVar1,&DAT_14055a05a,9);
        }
        else {
          if ((char)plVar1[4] == '\0') {
            local_48 = *(undefined8 *)(param_3 + 0x10);
            uStack_40 = *(undefined8 *)(param_3 + 0x12);
            local_88 = *(longlong ********)param_3;
            pcStack_80 = *(code **)(param_3 + 2);
            local_78 = *(undefined8 *)(param_3 + 4);
            uStack_70 = *(undefined8 *)(param_3 + 6);
            local_68 = param_3[8];
            iStack_64 = param_3[9];
            iStack_60 = param_3[10];
            iStack_5c = param_3[0xb];
            local_58 = param_3[0xc];
            iStack_54 = param_3[0xd];
            iStack_50 = param_3[0xe];
            iStack_4c = param_3[0xf];
            uVar5 = *(undefined8 *)*plVar1;
            uVar6 = ((undefined8 *)*plVar1)[1];
            puVar7 = &DAT_14055abe6;
          }
          else {
            local_48 = *(undefined8 *)(param_3 + 0x10);
            uStack_40 = *(undefined8 *)(param_3 + 0x12);
            local_88 = *(longlong ********)param_3;
            pcStack_80 = *(code **)(param_3 + 2);
            local_78 = *(undefined8 *)(param_3 + 4);
            uStack_70 = *(undefined8 *)(param_3 + 6);
            local_68 = param_3[8];
            iStack_64 = param_3[9];
            iStack_60 = param_3[10];
            iStack_5c = param_3[0xb];
            local_58 = param_3[0xc];
            iStack_54 = param_3[0xd];
            iStack_50 = param_3[0xe];
            iStack_4c = param_3[0xf];
            uVar5 = *(undefined8 *)*plVar1;
            uVar6 = ((undefined8 *)*plVar1)[1];
            puVar7 = &DAT_140574e6c;
          }
          local_90 = FUN_14035ddf0;
          local_98 = &local_88;
          cVar4 = FUN_1400131a0(uVar5,uVar6,puVar7,&local_98);
        }
        if ((cVar4 == '\0') &&
           (cVar4 = (**(code **)(((undefined8 *)*plVar1)[1] + 0x18))
                              (*(undefined8 *)*plVar1,&DAT_14055abc8,1), cVar4 == '\0')) {
          if ((~param_5 & 1) != 0 || *param_4 == 2) goto LAB_14035d9bd;
          local_9c = param_6;
          if ((char)plVar1[4] == '\x01') {
            local_88 = (longlong *******)&DAT_14055aba0;
            pcStack_80 = (code *)&LAB_140013150;
            local_78 = 0;
            uStack_70 = CONCAT62(uStack_70._2_6_,0x12);
            cVar4 = FUN_1400131a0(*(undefined8 *)*plVar1,((undefined8 *)*plVar1)[1],&DAT_14055abb0,
                                  &local_88);
            if (cVar4 != '\0') goto LAB_14035dbb0;
          }
          cVar4 = (**(code **)(((undefined8 *)*plVar1)[1] + 0x18))
                            (*(undefined8 *)*plVar1,&DAT_14055abb8,0x10);
          if (cVar4 == '\0') {
            local_88 = (longlong *******)*plVar1;
            pcStack_80 = *(code **)param_4;
            local_78 = *(undefined8 *)(param_4 + 2);
            uStack_70 = *(undefined8 *)(param_4 + 4);
            cVar4 = (**(code **)(plVar1[2] + 0x20))(plVar1[1],local_88,&pcStack_80);
            if (cVar4 == '\0') {
              local_88 = (longlong *******)&local_9c;
              pcStack_80 = FUN_140016d90;
              cVar4 = FUN_1400131a0(*(undefined8 *)*plVar1,((undefined8 *)*plVar1)[1],&DAT_1405719f8
                                    ,&local_88);
              if (cVar4 == '\0') {
                if (param_7 == 1) {
                  local_98 = (undefined8 *******)CONCAT44(local_98._4_4_,param_8);
                  local_88 = (longlong *******)&local_98;
                  pcStack_80 = FUN_140016d90;
                  cVar4 = FUN_1400131a0(*(undefined8 *)*plVar1,((undefined8 *)*plVar1)[1],
                                        &DAT_1405719f8,&local_88);
                  if (cVar4 != '\0') goto LAB_14035dbb0;
                }
                cVar4 = (**(code **)(((undefined8 *)*plVar1)[1] + 0x18))
                                  (*(undefined8 *)*plVar1,&DAT_14055abc8,1);
                if (cVar4 != '\0') {
                  return 1;
                }
                goto LAB_14035d9bd;
              }
            }
          }
        }
      }
    }
LAB_14035dbb0:
    uVar5 = 1;
  }
  return uVar5;
}


