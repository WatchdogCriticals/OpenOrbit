// FUN_140320e52 @ 140320e52 size=1825

void FUN_140320e52(longlong *param_1,undefined8 param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  short sVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong *plVar15;
  char cVar16;
  ushort *puVar17;
  longlong lVar18;
  undefined1 uVar19;
  longlong lVar20;
  undefined1 *puVar21;
  longlong lVar22;
  ushort local_168;
  undefined1 local_166 [30];
  longlong *local_148;
  ushort local_134;
  undefined2 local_132;
  ushort local_130;
  undefined1 local_12e [30];
  undefined8 local_110;
  longlong local_100;
  longlong local_f8;
  undefined1 *local_f0;
  undefined1 *local_e8;
  ushort *local_e0;
  ushort *local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong *local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  undefined1 local_70 [32];
  undefined8 local_50;
  
  local_168 = CONCAT11(local_168._1_1_,0x1d);
  FUN_14031f7ea(local_70,&local_168,param_2);
  local_78 = param_1[10];
  local_80 = param_1[0x10];
  local_d8 = (ushort *)param_1[0x11];
  lVar12 = param_1[0x17];
  uVar1 = *(undefined1 *)((longlong)param_1 + 0xb9);
  local_e0 = (ushort *)param_1[0xe];
  cVar2 = *(char *)((longlong)param_1 + 0xc2);
  lVar13 = param_1[0x16];
  local_134 = *(ushort *)((longlong)param_1 + 0xb2) << 8 |
              *(ushort *)((longlong)param_1 + 0xb2) >> 8;
  cVar3 = *(char *)((longlong)param_1 + 0xbf);
  lVar14 = param_1[0x18];
  cVar4 = *(char *)((longlong)param_1 + 0xbc);
  cVar5 = *(char *)((longlong)param_1 + 0xba);
  cVar6 = *(char *)((longlong)param_1 + 0xc3);
  cVar7 = *(char *)((longlong)param_1 + 0xc1);
  cVar8 = *(char *)((longlong)param_1 + 0xbe);
  local_e8 = (undefined1 *)(param_1[0x12] + (longlong)local_d8);
  local_f0 = (undefined1 *)(param_1[0xf] + (longlong)local_e0);
  uVar9 = *(undefined1 *)((longlong)param_1 + 0xbd);
  uVar10 = *(undefined1 *)((longlong)param_1 + 0xbb);
  local_88 = *param_1;
  local_a8 = param_1[1];
  local_90 = param_1[0xd];
  local_b0 = param_1 + 6;
  local_98 = param_1[6];
  sVar11 = *(short *)((longlong)param_1 + 0xb4);
  local_a0 = param_1[3];
  local_f8 = param_1[0xb];
  local_b8 = param_1[0xc];
  local_c0 = param_1[2];
  local_132 = *(undefined2 *)((longlong)param_1 + 0xb6);
  local_c8 = param_1[4];
  local_d0 = param_1[5];
  local_100 = local_b8 * 0x70;
  lVar22 = 0;
  do {
    switch(*(undefined2 *)((longlong)&DAT_14055555a + lVar22)) {
    case 0:
      if (cVar8 != '\0') {
        local_168 = 0;
LAB_140321414:
        FUN_140348900(local_50,&local_168,local_166);
        local_130 = CONCAT11(local_130._1_1_,0x1d);
        FUN_14031f7ea(&local_168,&local_130,local_50);
LAB_140321486:
        puVar17 = &local_168;
LAB_140321489:
        FUN_1403215bc(puVar17);
      }
      break;
    case 5:
      if (cVar7 != '\0') {
        local_168 = 0x500;
        goto LAB_140321414;
      }
      break;
    case 0xb:
      if (cVar6 != '\x02') {
        local_168 = 0xb00;
        FUN_140348900(local_50,&local_168,local_166);
        local_130 = CONCAT11(local_130._1_1_,0x1d);
        FUN_14031f7ea(&local_168,&local_130,local_50);
        FUN_1403221d1(cVar6,local_148);
        goto LAB_140321486;
      }
      break;
    case 0x10:
      if (local_a0 != -1) {
        local_168 = 0x1000;
        FUN_140348900(local_50,&local_168,local_166);
        local_168 = CONCAT11(local_168._1_1_,0x1d);
        FUN_14031f7ea(&local_130,&local_168,local_50);
        FUN_14031f7ea(&local_168,&DAT_140551d00,local_110);
        FUN_14032265b(local_c8,local_d0,local_148);
        FUN_1403215bc(&local_168);
        puVar17 = &local_130;
        goto LAB_140321489;
      }
      break;
    case 0x12:
      if (cVar5 != -1) {
        local_168 = 0x1300;
        FUN_140348900(local_50,&local_168,local_166);
        local_130 = CONCAT11(local_130._1_1_,0x1d);
        FUN_14031f7ea(&local_168,&local_130,local_50);
        cVar16 = cVar5;
        uVar19 = uVar10;
LAB_140321210:
        FUN_14032222d(cVar16,uVar19,local_148);
        goto LAB_140321486;
      }
      break;
    case 0x13:
      if (cVar4 != -1) {
        local_168 = 0x1400;
        FUN_140348900(local_50,&local_168,local_166);
        local_130 = CONCAT11(local_130._1_1_,0x1d);
        FUN_14031f7ea(&local_168,&local_130,local_50);
        cVar16 = cVar4;
        uVar19 = uVar9;
        goto LAB_140321210;
      }
      break;
    case 0x15:
      if ((char)lVar14 != '\0') {
        local_168 = 0x1700;
        goto LAB_140321414;
      }
      break;
    case 0x17:
      if (cVar3 != '\0') {
        local_168 = 0x2300;
        goto LAB_140321414;
      }
      break;
    case 0x18:
      if ((char)lVar13 != '\0') {
        local_168 = 0x2900;
        FUN_140348900(local_50,&local_168,local_166);
        local_130 = CONCAT11(local_130._1_1_,0x1d);
        FUN_14031f7ea(&local_168,&local_130,local_50);
        local_130 = local_134;
        puVar21 = local_12e;
        puVar17 = &local_130;
LAB_140321481:
        FUN_140348900(local_148,puVar17,puVar21);
        goto LAB_140321486;
      }
      break;
    case 0x19:
      if (cVar2 != '\0') {
        local_168 = 0x2a00;
        goto LAB_140321414;
      }
      break;
    case 0x1a:
      if (sVar11 != -1) {
        local_168 = 0x2b00;
        FUN_140348900(local_50,&local_168,local_166);
        local_130 = CONCAT11(local_130._1_1_,0x1d);
        FUN_14031f7ea(&local_168,&local_130,local_50);
        FUN_140321688(sVar11,local_132,local_148);
        goto LAB_140321486;
      }
      break;
    case 0x22:
      if (local_98 != -1) {
        local_168 = 0x3300;
        FUN_140348900(local_50,&local_168,local_166);
        local_130 = CONCAT11(local_130._1_1_,0x1d);
        FUN_14031f7ea(&local_168,&local_130,local_50);
        FUN_140322278(local_b0,local_148);
        goto LAB_140321486;
      }
      break;
    case 0x23:
      if (local_90 != -2) {
        local_168 = 0x3900;
        FUN_140348900(local_50,&local_168,local_166);
        local_130 = CONCAT11(local_130._1_1_,0x1d);
        FUN_14031f7ea(&local_168,&local_130,local_50);
        puVar17 = local_e0;
        puVar21 = local_f0;
        goto LAB_140321481;
      }
      break;
    case 0x24:
      if ((char)lVar12 != '\0') {
        local_168 = 0x3a00;
        FUN_140348900(local_50,&local_168,local_166);
        local_130 = CONCAT11(local_130._1_1_,0x1d);
        FUN_14031f7ea(&local_168,&local_130,local_50);
        plVar15 = local_148;
        lVar18 = local_148[2];
        if (lVar18 == *local_148) {
          FUN_14046a7b0(local_148);
        }
        *(undefined1 *)(plVar15[1] + lVar18) = uVar1;
        plVar15[2] = lVar18 + 1;
        goto LAB_140321486;
      }
      break;
    case 0x27:
      if (local_88 != -1) {
        local_168 = 0x1ff;
        FUN_140348900(local_50,&local_168,local_166);
        local_130 = CONCAT11(local_130._1_1_,0x1d);
        FUN_14031f7ea(&local_168,&local_130,local_50);
        FUN_14032265b(local_a8,local_c0,local_148);
        goto LAB_140321486;
      }
      break;
    case 0x28:
      if (local_80 != -2) {
        local_168 = 0xa5ff;
        FUN_140348900(local_50,&local_168,local_166);
        local_130 = CONCAT11(local_130._1_1_,0x1d);
        FUN_14031f7ea(&local_168,&local_130,local_50);
        puVar17 = local_d8;
        puVar21 = local_e8;
        goto LAB_140321481;
      }
      break;
    case 0x29:
      if (local_78 != -1) {
        local_168 = 0xdfe;
        FUN_140348900(local_50,&local_168,local_166);
        local_168 = CONCAT11(local_168._1_1_,0x1d);
        FUN_14031f7ea(&local_130,&local_168,local_50);
        FUN_14031f7ea(&local_168,&DAT_140551cd0,local_110);
        plVar15 = local_148;
        if (local_b8 != 0) {
          lVar18 = local_f8;
          lVar20 = local_100;
          do {
            FUN_1403222ec(lVar18,plVar15);
            lVar20 = lVar20 + -0x70;
            lVar18 = lVar18 + 0x70;
          } while (lVar20 != 0);
        }
        FUN_1403215bc(&local_168);
        FUN_1403215bc(&local_130);
      }
    }
    lVar22 = lVar22 + 4;
    if (lVar22 == 0x44) {
      FUN_1403215bc(local_70);
      return;
    }
  } while( true );
}


