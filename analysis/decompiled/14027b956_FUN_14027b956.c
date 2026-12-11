// FUN_14027b956 @ 14027b956 size=781

void FUN_14027b956(undefined8 param_1,longlong param_2,undefined8 *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  undefined1 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined1 local_181;
  undefined1 *local_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 local_170;
  longlong local_168;
  undefined1 *local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined1 *local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  byte local_6a;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  
  plVar1 = (longlong *)param_3[1];
  switch(param_3[2]) {
  case 4:
    if ((int)*plVar1 != 0x6e65706f) {
      if ((int)*plVar1 == 0x74697571) {
        FUN_14022f9d6(param_2,0);
      }
      goto switchD_14027b98d_caseD_5;
    }
    pcVar7 = "dashboard";
    uVar8 = 9;
    break;
  default:
    goto switchD_14027b98d_caseD_5;
  case 6:
    if (*(short *)((longlong)plVar1 + 4) == 0x656c && (int)*plVar1 == 0x67676f74) {
      lVar2 = *(longlong *)(param_2 + 0x88);
      lVar5 = FUN_1400ae8c4(*(longlong *)(lVar2 + 0x14b8) + 0x10);
      if (lVar5 == 0) {
        FUN_1404731bf();
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_1400ae536(&local_130,lVar5);
      FUN_1400ae81b(&local_130);
      local_180 = (undefined1 *)0x0;
      local_170 = 0;
      local_38 = (undefined8 *)FUN_140361f10(0,0xd);
      if (local_38 == (undefined8 *)0x0) {
        FUN_14046a627(1,0xd);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      *(undefined8 *)((longlong)local_38 + 5) = 0x656c626973695664;
      *local_38 = 0x6956646e616c7369;
      local_40 = 0xd;
      local_30 = 0xd;
      local_130._0_2_ = CONCAT11(local_6a ^ 1,1);
      FUN_140350ddf(&local_168,&local_180);
      if ((char)local_168 != -1) {
        FUN_1403d16d4(&local_168);
      }
      local_160 = local_180;
      uStack_158 = CONCAT44(uStack_174,uStack_178);
      local_150 = local_170;
      local_168 = CONCAT71(local_168._1_7_,5);
      FUN_140180846(&local_130,lVar2);
      FUN_1401823d0(&local_130);
    }
    goto switchD_14027b98d_caseD_5;
  case 7:
    if (*(int *)((longlong)plVar1 + 3) != 0x73657461 || (int)*plVar1 != 0x61647075)
    goto switchD_14027b98d_caseD_5;
    FUN_1400856ee(&local_130,param_2,"settings",8);
    if (local_130 != -1) {
      FUN_1400827b6(&local_130);
    }
    lVar2 = *(longlong *)(param_2 + 0x88);
    FUN_1400ae15d(&local_130,"update-check-requested",0x16);
    puVar4 = local_128;
    if (local_130 == -1) {
      local_128 = &local_181;
      local_130 = -1;
      FUN_140097047(&local_168,lVar2 + 0x10,puVar4,local_120,&local_130);
      if (local_168 == -1) goto switchD_14027b98d_caseD_5;
    }
    else {
      local_140 = local_108;
      uStack_138 = uStack_100;
      local_150 = CONCAT44(uStack_114,local_118);
      uStack_148 = uStack_110;
      uStack_144 = uStack_10c;
      local_168 = local_130;
      local_160 = local_128;
      uStack_158 = local_120;
    }
    plVar6 = &local_168;
    goto LAB_14027bc20;
  case 8:
    if (*plVar1 != 0x73676e6974746573) goto switchD_14027b98d_caseD_5;
    pcVar7 = "settings";
    uVar8 = 8;
  }
  FUN_1400856ee(&local_130,param_2,pcVar7,uVar8);
  if (local_130 != -1) {
    plVar6 = &local_130;
LAB_14027bc20:
    FUN_1400827b6(plVar6);
  }
switchD_14027b98d_caseD_5:
  FUN_1400011d8(*param_3,plVar1,1,1);
  return;
}


