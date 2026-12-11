// FUN_14030acda @ 14030acda size=267

void FUN_14030acda(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  char *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  longlong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  lVar1 = param_2[1];
  lVar7 = -1;
  if (*param_2 != lVar1) {
    pcVar2 = (char *)param_2[4];
    lVar7 = param_2[2];
    lVar3 = param_2[3];
    lVar4 = *param_2;
    do {
      lVar8 = lVar4 + 0x18;
      *param_2 = lVar8;
      FUN_1400012cd(&local_80,*(undefined8 *)(lVar4 + 0x10));
      uVar5 = CONCAT44(uStack_74,local_78);
      cVar6 = (**(code **)(lVar3 + 0x20))(lVar7,uVar5,CONCAT44(uStack_6c,uStack_70));
      if (cVar6 != '\0') {
        FUN_1400011d8(local_80,uVar5,1,1);
        if (*pcVar2 != -1) {
          FUN_1403010fd(pcVar2);
        }
        *pcVar2 = '\x0f';
        lVar7 = -1;
        goto LAB_14030add1;
      }
      local_58 = local_78;
      uStack_54 = uStack_74;
      uStack_50 = uStack_70;
      uStack_4c = uStack_6c;
      if (local_80 != -1) {
        local_68 = local_78;
        uStack_64 = uStack_74;
        uStack_60 = uStack_70;
        uStack_5c = uStack_6c;
        if (local_80 != -2) {
          param_1[1] = CONCAT44(uStack_74,local_78);
          param_1[2] = CONCAT44(uStack_6c,uStack_70);
          lVar7 = local_80;
          goto LAB_14030add1;
        }
      }
      lVar4 = lVar8;
    } while (lVar8 != lVar1);
    lVar7 = -1;
  }
LAB_14030add1:
  *param_1 = lVar7;
  return;
}


