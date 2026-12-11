// FUN_1400c0dcc @ 1400c0dcc size=908

void FUN_1400c0dcc(undefined8 *param_1,char *param_2)

{
  code *pcVar1;
  double dVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  char *pcVar8;
  float fVar9;
  longlong lVar10;
  undefined1 local_c9;
  undefined4 local_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 local_a0;
  char cStack_9f;
  undefined2 uStack_9e;
  undefined4 uStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined7 uStack_90;
  undefined1 uStack_89;
  undefined7 uStack_88;
  undefined1 uStack_81;
  longlong lStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 *local_50;
  undefined *local_48;
  undefined *local_40;
  undefined1 *local_38;
  undefined **local_30;
  undefined1 *local_28;
  
  puVar7 = *(undefined8 **)(param_2 + 8);
  param_2[0] = '\0';
  param_2[1] = '\0';
  param_2[2] = '\0';
  param_2[3] = '\0';
  param_2[4] = '\0';
  param_2[5] = '\0';
  param_2[6] = '\0';
  param_2[7] = '\0';
  if (*param_2 == '\0') {
    puVar7 = *(undefined8 **)(param_2 + 0x10);
    if (puVar7 == *(undefined8 **)(param_2 + 0x18)) goto LAB_1400c0e5a;
    *(undefined8 **)(param_2 + 0x10) = puVar7 + 2;
  }
  else if (puVar7 == (undefined8 *)0x0) {
LAB_1400c0e5a:
    pcVar8 = (char *)FUN_140361f10(0,0x25);
    if (pcVar8 == (char *)0x0) {
      FUN_14046a627(1,0x25);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    builtin_strncpy(pcVar8,"Expected current field to not be None",0x25);
    *(undefined1 *)param_1 = 10;
    param_1[1] = 0x25;
    param_1[2] = pcVar8;
    param_1[3] = 0x25;
    return;
  }
  FUN_14042330b(&local_a0,**(undefined8 **)(param_2 + 0x20),*puVar7,puVar7[1]);
  local_78 = CONCAT44(uStack_94,uStack_98);
  uVar4 = CONCAT17(uStack_89,uStack_90);
  uVar5 = CONCAT17(uStack_81,uStack_88);
  uStack_60 = lStack_80;
  lVar10 = uStack_60;
  if (CONCAT22(uStack_9e,CONCAT11(cStack_9f,local_a0)) == 1) {
    param_1[2] = uVar5;
    param_1[3] = lStack_80;
    *param_1 = local_78;
    param_1[1] = uVar4;
    return;
  }
  uStack_70._0_4_ = (undefined4)uStack_90;
  uStack_70._4_4_ = (undefined4)(uVar4 >> 0x20);
  local_68._0_4_ = (undefined4)uStack_88;
  local_68._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
  uStack_60._0_4_ = (undefined4)lStack_80;
  uStack_60._4_4_ = (undefined4)((ulonglong)lStack_80 >> 0x20);
  local_b8 = (undefined4)local_68;
  uStack_b4 = local_68._4_4_;
  uStack_b0 = (undefined4)uStack_60;
  uStack_ac = uStack_60._4_4_;
  local_c8 = uStack_98;
  uVar6 = local_c8;
  fStack_c4 = uStack_94;
  uStack_c0 = (undefined4)uStack_70;
  uStack_bc = uStack_70._4_4_;
  local_c8._0_1_ = (undefined1)uStack_98;
  local_c8._1_1_ = (char)(uStack_98 >> 8);
  local_c8._2_2_ = (ushort)(uStack_98 >> 0x10);
  local_c8 = uVar6;
  uStack_70 = uVar4;
  uStack_60 = lVar10;
  switch((undefined1)local_c8) {
  case 0:
    local_a0 = 7;
    break;
  case 1:
    local_a0 = 8;
    break;
  case 2:
    FUN_140473c20(param_1,&uStack_c0);
    return;
  case 3:
    uStack_70 = (ulonglong)local_c8._1_1_;
    if (-1 < (longlong)uStack_70) goto LAB_1400c1047;
    goto LAB_1400c0ef3;
  case 4:
    uStack_70 = (ulonglong)(short)local_c8._2_2_;
    goto LAB_1400c103b;
  case 5:
    uStack_70 = (ulonglong)(int)uStack_94;
    goto LAB_1400c103b;
  case 6:
LAB_1400c103b:
    if (0xff < uStack_70) {
LAB_1400c0ef3:
      uVar4 = (ulonglong)local_78 >> 8;
      local_78 = CONCAT71((int7)uVar4,2);
      local_50 = &local_c9;
      local_48 = &DAT_1404e5820;
      local_a0 = SUB81(&local_78,0);
      cStack_9f = (char)((ulonglong)&local_78 >> 8);
      uStack_9e = (undefined2)((ulonglong)&local_78 >> 0x10);
      uStack_9c = (undefined4)((ulonglong)&local_78 >> 0x20);
      uStack_98 = 0x4034dae0;
      uStack_94 = 1.4013e-45;
      uStack_90 = SUB87(&local_50,0);
      uStack_89 = (undefined1)((ulonglong)&local_50 >> 0x38);
      uStack_88 = 0x140022f31;
      uStack_81 = 0;
      local_30 = &local_40;
      local_40 = &DAT_140559161;
      local_28 = &LAB_140013170;
      local_38 = &local_a0;
      FUN_140004220(param_1 + 1,&DAT_140574e6c);
      *(undefined1 *)param_1 = 10;
      goto LAB_1400c106c;
    }
LAB_1400c1047:
    *(char *)((longlong)param_1 + 1) = (char)uStack_70;
    goto LAB_1400c1069;
  case 7:
    dVar2 = (double)uStack_94;
    goto LAB_1400c10ec;
  case 8:
    dVar2 = (double)CONCAT44(uStack_70._4_4_,(undefined4)uStack_70);
LAB_1400c10ec:
    uStack_98 = SUB84(dVar2,0);
    uStack_94 = (float)((ulonglong)dVar2 >> 0x20);
    local_a0 = 3;
    break;
  case 9:
    cStack_9f = local_c8._1_1_;
    local_a0 = 0;
    break;
  case 10:
    *(char *)((longlong)param_1 + 1) = local_c8._1_1_;
    goto LAB_1400c1069;
  case 0xb:
    fVar9 = (float)(uint)local_c8._2_2_;
    if (0xff < local_c8._2_2_) {
      FUN_140473c71(param_1,fVar9,&local_c9);
      goto LAB_1400c106c;
    }
    goto LAB_1400c105d;
  case 0xc:
    fVar9 = uStack_94;
    if (0xff < (uint)uStack_94) {
      FUN_140473d02(param_1,uStack_94,&local_c9);
      goto LAB_1400c106c;
    }
LAB_1400c105d:
    *(char *)((longlong)param_1 + 1) = SUB41(fVar9,0);
    goto LAB_1400c1069;
  case 0xd:
    uVar3 = CONCAT44(uStack_70._4_4_,(undefined4)uStack_70);
    if (0xff < uVar3) {
      FUN_140473d92(param_1,uVar3,&local_c9);
      goto LAB_1400c106c;
    }
    *(char *)((longlong)param_1 + 1) = (char)uStack_90;
LAB_1400c1069:
    *(undefined1 *)param_1 = 0xff;
    uStack_70 = uVar4;
    goto LAB_1400c106c;
  case 0xe:
    lVar10 = lStack_80 * 0x20 + CONCAT44(local_68._4_4_,(undefined4)local_68);
    local_a0 = (undefined1)uStack_88;
    cStack_9f = (char)((uint7)uStack_88 >> 8);
    uStack_9e = (undefined2)((uint7)uStack_88 >> 0x10);
    uStack_9c = local_68._4_4_;
    uStack_98 = (undefined4)local_68;
    uStack_94 = (float)local_68._4_4_;
    uStack_90 = (undefined7)CONCAT44(uStack_70._4_4_,(undefined4)uStack_70);
    uStack_88 = (undefined7)lVar10;
    uStack_81 = (undefined1)((ulonglong)lVar10 >> 0x38);
    FUN_140473e20(param_1);
    return;
  default:
    local_a0 = SUB81(&local_c8,0);
    cStack_9f = (char)((ulonglong)&local_c8 >> 8);
    uStack_9e = (undefined2)((ulonglong)&local_c8 >> 0x10);
    uStack_9c = (undefined4)((ulonglong)&local_c8 >> 0x20);
    uStack_98 = 0x400c009f;
    uStack_94 = 1.4013e-45;
    local_68 = uVar5;
    FUN_140004220(&local_78,&DAT_140574e6c,&local_a0);
    uStack_9c._3_1_ = (undefined1)local_78;
    uStack_98 = (uint)((ulonglong)local_78 >> 8);
    uStack_94._0_3_ = (undefined3)((ulonglong)local_78 >> 0x28);
    uStack_94._3_1_ = (undefined1)uStack_70;
    uStack_90 = (undefined7)(uStack_70 >> 8);
    uStack_89 = (undefined1)local_68;
    uStack_88 = (undefined7)((ulonglong)local_68 >> 8);
    *(undefined1 *)param_1 = 0xf;
    param_1[2] = uStack_70;
    param_1[3] = local_68;
    *(uint *)((longlong)param_1 + 1) = CONCAT22(uStack_9e,CONCAT11(cStack_9f,local_a0));
    *(undefined4 *)((longlong)param_1 + 5) = uStack_9c;
    *(uint *)((longlong)param_1 + 9) = uStack_98;
    *(float *)((longlong)param_1 + 0xd) = uStack_94;
    if ((local_c8 & 0xff) == 2) {
      return;
    }
    if ((local_c8 & 0xff) == 0xe) {
      return;
    }
    goto LAB_1400c106c;
  }
  FUN_140489789(param_1,(undefined4)local_68,&local_c9,&DAT_1404e5820);
LAB_1400c106c:
  FUN_1400bfc6b(&local_c8);
  return;
}


