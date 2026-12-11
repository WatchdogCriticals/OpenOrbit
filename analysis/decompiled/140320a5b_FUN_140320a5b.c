// FUN_140320a5b @ 140320a5b size=451

void FUN_140320a5b(longlong *param_1,undefined8 param_2)

{
  short sVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined2 local_c0;
  undefined1 local_be [30];
  undefined8 local_a0;
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined8 local_50;
  
  local_c0 = CONCAT11(local_c0._1_1_,0x1d);
  FUN_14031f7ea(local_70,&local_c0,param_2);
  lVar2 = param_1[3];
  lVar3 = param_1[6];
  lVar4 = *param_1;
  lVar5 = param_1[1];
  lVar6 = param_1[4];
  lVar7 = param_1[5];
  lVar8 = param_1[7];
  lVar9 = param_1[8];
  lVar10 = param_1[2];
  lVar11 = 0;
  do {
    sVar1 = *(short *)("\r" + lVar11);
    if (sVar1 == 0x1e) {
      if (lVar2 != -1) {
        local_c0 = 0x2f00;
        FUN_140348900(local_50,&local_c0,local_be);
        local_90[0] = 0x1d;
        FUN_14031f7ea(&local_c0,local_90,local_50);
        FUN_140322784(lVar6,lVar7,local_a0);
        goto LAB_140320be6;
      }
    }
    else if (sVar1 == 0x16) {
      if (lVar3 != -1) {
        local_c0 = 0x1b00;
        FUN_140348900(local_50,&local_c0,local_be);
        local_90[0] = 0x1d;
        FUN_14031f7ea(&local_c0,local_90,local_50);
        FUN_140322726(lVar8,lVar9,local_a0);
        goto LAB_140320be6;
      }
    }
    else if ((sVar1 == 0xd) && (lVar4 != -1)) {
      local_c0 = 0xd00;
      FUN_140348900(local_50,&local_c0,local_be);
      local_90[0] = 0x1d;
      FUN_14031f7ea(&local_c0,local_90,local_50);
      FUN_1403226a9(lVar5,lVar10,local_a0);
LAB_140320be6:
      FUN_1403215bc(&local_c0);
    }
    lVar11 = lVar11 + 4;
    if (lVar11 == 0xc) {
      FUN_1403215bc(local_70);
      return;
    }
  } while( true );
}


