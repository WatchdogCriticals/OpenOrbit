// FUN_14003915a @ 14003915a size=489

void FUN_14003915a(undefined8 *param_1,ulonglong *param_2)

{
  char cVar1;
  ulonglong uVar2;
  longlong lVar3;
  char *pcVar4;
  undefined4 *unaff_RDI;
  undefined8 *puVar5;
  undefined1 unaff_R12B;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8 [11];
  char local_90;
  undefined1 local_8f;
  undefined4 *local_88;
  undefined1 local_80 [32];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  
  if (*param_2 == 0xffffffffffffffff) {
    *param_1 = 0xffffffffffffffff;
    return;
  }
  cVar1 = (char)param_2[6];
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      unaff_R12B = *(undefined1 *)((longlong)param_2 + 0x31);
    }
    else {
      unaff_RDI = (undefined4 *)FUN_14003948f();
      puVar5 = (undefined8 *)param_2[7];
      (**(code **)*puVar5)(&local_118,puVar5 + 3,puVar5[1],puVar5[2]);
      unaff_RDI[4] = local_108;
      unaff_RDI[5] = uStack_104;
      unaff_RDI[6] = uStack_100;
      unaff_RDI[7] = uStack_fc;
      *unaff_RDI = (undefined4)local_118;
      unaff_RDI[1] = local_118._4_4_;
      unaff_RDI[2] = (undefined4)uStack_110;
      unaff_RDI[3] = uStack_110._4_4_;
    }
  }
  (**(code **)param_2[8])(local_80,param_2 + 0xb,param_2[9],param_2[10]);
  (**(code **)param_2[0xc])(&local_118,param_2 + 0xf,param_2[0xd],param_2[0xe]);
  local_f8 = CONCAT62(local_f8._2_6_,(short)param_2[0x10]);
  local_90 = cVar1;
  local_8f = unaff_R12B;
  local_88 = unaff_RDI;
  local_60 = (undefined4)local_118;
  uStack_5c = local_118._4_4_;
  uStack_58 = (undefined4)uStack_110;
  uStack_54 = uStack_110._4_4_;
  local_50 = local_108;
  uStack_4c = uStack_104;
  uStack_48 = uStack_100;
  uStack_44 = uStack_fc;
  local_40 = local_f8;
  uVar2 = 2;
  if ((longlong)*param_2 < 0) {
    uVar2 = *param_2 ^ 0x8000000000000000;
  }
  if (uVar2 == 0) {
    local_148 = 0x8000000000000000;
  }
  else if (uVar2 == 1) {
    (**(code **)param_2[1])(&local_118,param_2 + 4,param_2[2],param_2[3]);
    local_f8 = CONCAT71(local_f8._1_7_,(char)param_2[5]);
    local_130 = CONCAT44(uStack_104,local_108);
    uStack_128 = CONCAT44(uStack_fc,uStack_100);
    local_140 = local_118;
    uStack_138 = uStack_110;
    local_120 = local_f8;
    local_148 = 0x8000000000000001;
  }
  else {
    FUN_140004610(&local_148,param_2[1],param_2[2]);
    FUN_140004610(&local_130,param_2[4],param_2[5]);
  }
  pcVar4 = &local_90;
  puVar5 = local_e8;
  for (lVar3 = 0xb; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar5 = *(undefined8 *)pcVar4;
    pcVar4 = pcVar4 + 8;
    puVar5 = puVar5 + 1;
  }
  local_f8 = uStack_128;
  local_f0 = local_120;
  local_108 = (undefined4)uStack_138;
  uStack_104 = uStack_138._4_4_;
  uStack_100 = (undefined4)local_130;
  uStack_fc = local_130._4_4_;
  local_118 = local_148;
  uStack_110 = local_140;
  FUN_140469a10(param_1,&local_118,0x88);
  return;
}


