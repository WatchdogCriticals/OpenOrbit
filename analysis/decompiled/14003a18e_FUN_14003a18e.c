// FUN_14003a18e @ 14003a18e size=730

void FUN_14003a18e(char *param_1,char *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  code *pcVar8;
  ulonglong uVar9;
  longlong lVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined8 unaff_RBP;
  undefined7 uVar14;
  char *pcVar15;
  undefined8 *puVar16;
  undefined *puVar17;
  undefined **ppuVar18;
  undefined8 local_138;
  undefined8 local_130;
  longlong local_128;
  longlong local_120;
  undefined8 local_f0;
  undefined8 local_e8;
  longlong local_e0;
  undefined8 local_d8;
  longlong local_d0;
  undefined8 local_c8;
  undefined8 local_b8;
  longlong local_b0;
  undefined8 local_a8;
  longlong local_a0;
  char local_98;
  undefined1 local_97;
  
  cVar1 = *param_1;
  uVar14 = (undefined7)((ulonglong)unaff_RBP >> 8);
  uVar13 = (undefined4)CONCAT71(uVar14,cVar1);
  uVar12 = *(undefined8 *)(param_1 + 8);
  local_120 = *(longlong *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  lVar10 = *(longlong *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  lVar4 = *(longlong *)(param_1 + 0x30);
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  lVar6 = *(longlong *)(param_1 + 0x40);
  uVar7 = *(undefined8 *)(param_1 + 0x48);
  *param_1 = '\0';
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_1404bfa38;
  param_1[0x18] = '\x01';
  param_1[0x19] = '\0';
  param_1[0x1a] = '\0';
  param_1[0x1b] = '\0';
  param_1[0x1c] = '\0';
  param_1[0x1d] = '\0';
  param_1[0x1e] = '\0';
  param_1[0x1f] = '\0';
  param_1[0x20] = '\0';
  param_1[0x21] = '\0';
  param_1[0x22] = '\0';
  param_1[0x23] = '\0';
  param_1[0x24] = '\0';
  param_1[0x25] = '\0';
  param_1[0x26] = '\0';
  param_1[0x27] = '\0';
  param_1[0x28] = '\0';
  param_1[0x29] = '\0';
  param_1[0x2a] = '\0';
  param_1[0x2b] = '\0';
  param_1[0x2c] = '\0';
  param_1[0x2d] = '\0';
  param_1[0x2e] = '\0';
  param_1[0x2f] = '\0';
  *(undefined ***)(param_1 + 0x30) = &PTR_LAB_1404bfa38;
  *(char **)(param_1 + 0x38) = "/";
  param_1[0x40] = '\x01';
  param_1[0x41] = '\0';
  param_1[0x42] = '\0';
  param_1[0x43] = '\0';
  param_1[0x44] = '\0';
  param_1[0x45] = '\0';
  param_1[0x46] = '\0';
  param_1[0x47] = '\0';
  param_1[0x48] = '\0';
  param_1[0x49] = '\0';
  param_1[0x4a] = '\0';
  param_1[0x4b] = '\0';
  param_1[0x4c] = '\0';
  param_1[0x4d] = '\0';
  param_1[0x4e] = '\0';
  param_1[0x4f] = '\0';
  param_1[0x50] = -1;
  param_1[0x51] = -1;
  if (cVar1 == '\0' && lVar6 == 0) {
    local_128 = 0;
LAB_14003a25d:
    uVar9 = CONCAT71(uVar14,cVar1) & 0xffffffff;
    if (lVar10 == 0) {
      FUN_14002a189(uVar9,uVar12);
      uVar13 = (undefined4)CONCAT71(uVar14,0xff);
      local_138 = uVar3;
      local_130 = uVar2;
      goto LAB_14003a292;
    }
    FUN_14002a189(uVar9,uVar12);
    uVar13 = (undefined4)CONCAT71(uVar14,0xff);
    local_138 = uVar3;
    local_130 = uVar2;
  }
  else {
    local_128 = lVar4;
    if (cVar1 == '\0') goto LAB_14003a25d;
    if (lVar10 != 0) {
      local_138 = uVar3;
      local_130 = uVar2;
      goto LAB_14003a2bb;
    }
LAB_14003a292:
    (**(code **)(local_120 + 0x20))(uVar3,uVar2,0);
    local_120 = 0;
  }
  if (cVar1 == '\0' && lVar6 == 0) {
    (**(code **)(lVar4 + 0x20))(uVar7,uVar5,0);
  }
LAB_14003a2bb:
  if ((char)uVar13 != -1) {
    FUN_14002a189(uVar13,uVar12);
  }
  cVar1 = *param_2;
  uVar12 = *(undefined8 *)(param_2 + 8);
  FUN_14001133f(&local_98,"/",1);
  FUN_14002a81a(&local_f0,&local_98);
  uVar2 = local_d8;
  lVar4 = local_e0;
  if (CONCAT44(local_f0._4_4_,(undefined4)local_f0) == 0) {
    pcVar15 = &local_98;
    local_98 = (char)local_e8;
    ppuVar18 = &PTR_s____cargo_registry_src_index_crat_1404c23e0;
    pcVar11 = "slash is a valid path";
    puVar17 = &DAT_1404c21c8;
    uVar12 = 0x15;
  }
  else {
    if (local_128 != 0) {
      (**(code **)(local_128 + 0x20))(uVar7,uVar5,lVar6);
    }
    local_f0._4_4_ = *(undefined4 *)(param_2 + 4);
    local_f0._1_3_ = (undefined3)*(undefined4 *)(param_2 + 1);
    local_e0 = local_120;
    local_d8 = local_130;
    local_c8 = local_138;
    local_b8 = local_e8;
    local_b0 = lVar4;
    local_a8 = uVar2;
    local_a0 = local_d0;
    local_e8 = uVar12;
    local_d0 = lVar10;
    local_f0._0_1_ = cVar1;
    FUN_14002a006(&local_98);
    if (local_98 != -1) {
      pcVar15 = &local_98;
      puVar16 = &local_f0;
      for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
        *puVar16 = *(undefined8 *)pcVar15;
        pcVar15 = pcVar15 + 8;
        puVar16 = puVar16 + 1;
      }
      FUN_1402b1a26(param_1);
      puVar16 = &local_f0;
      for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
        *(undefined8 *)param_1 = *puVar16;
        puVar16 = puVar16 + 1;
        param_1 = param_1 + 8;
      }
      return;
    }
    pcVar15 = (char *)&local_f0;
    local_f0._0_4_ = CONCAT31(local_f0._1_3_,local_97);
    ppuVar18 = &PTR_s____cargo_registry_src_index_crat_1404c2408;
    pcVar11 = "scheme is valid";
    puVar17 = &DAT_1404c21a8;
    uVar12 = 0xf;
  }
  FUN_14046c2c0(pcVar11,uVar12,pcVar15,puVar17,ppuVar18);
                    /* WARNING: Does not return */
  pcVar8 = (code *)invalidInstructionException();
  (*pcVar8)();
}


