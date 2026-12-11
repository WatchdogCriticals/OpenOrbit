// FUN_14003a524 @ 14003a524 size=1095

void FUN_14003a524(longlong *param_1,SOCKET param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined **ppuVar5;
  undefined8 *puVar6;
  u_short uVar7;
  char *pcVar8;
  undefined8 uVar9;
  sockaddr *name;
  undefined8 uVar10;
  int *namelen;
  undefined *puVar11;
  ushort in_R10W;
  int in_R11D;
  uint local_114;
  undefined2 local_110;
  char acStack_10e [4];
  ushort uStack_10a;
  char acStack_108 [2];
  undefined6 uStack_106;
  undefined2 local_100;
  undefined2 uStack_fe;
  char acStack_fc [4];
  undefined4 uStack_f8;
  ushort uStack_f4;
  undefined2 uStack_f2;
  undefined2 local_f0;
  undefined2 uStack_ee;
  undefined2 uStack_ec;
  ushort uStack_ea;
  uint uStack_e8;
  int iStack_e4;
  undefined4 local_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 *local_d0;
  undefined **ppuStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined2 local_ac;
  undefined2 uStack_aa;
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined6 uStack_a2;
  undefined2 uStack_9c;
  sockaddr local_98;
  int iStack_88;
  uint uStack_84;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  FUN_14003a013(&local_d0);
  if (param_2 == 0xffffffffffffffff) {
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14056ab90);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_28 = 0;
  uStack_20 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = 0;
  uStack_70 = 0;
  iStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  local_98.sa_family = 0;
  local_98.sa_data[0] = '\0';
  local_98.sa_data[1] = '\0';
  local_98.sa_data[2] = '\0';
  local_98.sa_data[3] = '\0';
  local_98.sa_data[4] = '\0';
  local_98.sa_data[5] = '\0';
  local_98.sa_data[6] = '\0';
  local_98.sa_data[7] = '\0';
  local_98.sa_data[8] = '\0';
  local_98.sa_data[9] = '\0';
  local_98.sa_data[10] = '\0';
  local_98.sa_data[0xb] = '\0';
  local_98.sa_data[0xc] = '\0';
  local_98.sa_data[0xd] = '\0';
  local_114 = 0x80;
  iVar3 = getpeername(param_2,&local_98,(int *)&local_114);
  if (iVar3 != -1) {
    if (local_98.sa_family != 0x17) {
      if (local_98.sa_family != 2) {
        ppuVar5 = &PTR_DAT_14055bcc8;
        goto LAB_14003a66c;
      }
      if (0xf < local_114) {
        uStack_10a = local_98.sa_data._0_2_ << 8 | (ushort)local_98.sa_data._0_2_ >> 8;
        local_110 = 0;
        acStack_10e[0] = local_98.sa_data[2];
        acStack_10e[1] = local_98.sa_data[3];
        acStack_10e[2] = local_98.sa_data[4];
        acStack_10e[3] = local_98.sa_data[5];
        goto LAB_14003a661;
      }
LAB_14003a907:
      pcVar8 = 
      "assertion failed: len >= size_of::<c::sockaddr_in>()/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/std\\src\\sys\\net\\connection\\socket\\mod.rs"
      ;
      puVar11 = &DAT_14055bc50;
      uVar9 = 0x34;
      goto LAB_14003a92f;
    }
    if (0x1b < local_114) {
      uStack_f4 = local_98.sa_data._0_2_ << 8 | (ushort)local_98.sa_data._0_2_ >> 8;
      uStack_a8 = (undefined4)
                  (CONCAT44(local_98.sa_data._10_4_,
                            CONCAT22(local_98.sa_data._8_2_,local_98.sa_data._6_2_)) >> 0x10);
      uStack_a4 = local_98.sa_data._12_2_;
      uStack_a2 = (undefined6)CONCAT44(uStack_84,iStack_88);
      uStack_9c = (undefined2)(uStack_84 >> 0x10);
      local_110 = 1;
      acStack_10e[2] = local_98.sa_data[6];
      acStack_10e[3] = local_98.sa_data[7];
      acStack_10e[0] = (undefined1)local_ac;
      acStack_10e[1] = local_ac._1_1_;
      uStack_10a._0_1_ = local_98.sa_data[8];
      uStack_10a._1_1_ = local_98.sa_data[9];
      acStack_108 = local_98.sa_data._10_2_;
      uStack_106 = (undefined6)CONCAT62(uStack_a2,uStack_a4);
      local_100 = (undefined2)uStack_84;
      uStack_fe = uStack_9c;
      acStack_fc[0] = local_98.sa_data[2];
      acStack_fc[1] = local_98.sa_data[3];
      acStack_fc[2] = local_98.sa_data[4];
      acStack_fc[3] = local_98.sa_data[5];
      uStack_f8 = (undefined4)uStack_80;
LAB_14003a661:
      bVar2 = false;
      goto LAB_14003a67a;
    }
LAB_14003a91c:
    pcVar8 = "assertion failed: len >= size_of::<c::sockaddr_in6>()";
    puVar11 = &DAT_14055bca0;
    uVar9 = 0x35;
LAB_14003a92f:
    FUN_14046c120(pcVar8,uVar9,puVar11);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar4 = WSAGetLastError();
  if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
    PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
  }
  ppuVar5 = (undefined **)((ulonglong)uVar4 << 0x20 | 2);
LAB_14003a66c:
  acStack_108 = SUB82(ppuVar5,0);
  uStack_106 = (undefined6)((ulonglong)ppuVar5 >> 0x10);
  local_110 = 2;
  bVar2 = true;
LAB_14003a67a:
  name = &local_98;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = 0;
  uStack_70 = 0;
  iStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  local_98.sa_family = 0;
  local_98.sa_data[0] = '\0';
  local_98.sa_data[1] = '\0';
  local_98.sa_data[2] = '\0';
  local_98.sa_data[3] = '\0';
  local_98.sa_data[4] = '\0';
  local_98.sa_data[5] = '\0';
  local_98.sa_data[6] = '\0';
  local_98.sa_data[7] = '\0';
  local_98.sa_data[8] = '\0';
  local_98.sa_data[9] = '\0';
  local_98.sa_data[10] = '\0';
  local_98.sa_data[0xb] = '\0';
  local_98.sa_data[0xc] = '\0';
  local_98.sa_data[0xd] = '\0';
  namelen = (int *)&local_ac;
  local_ac = 0x80;
  uStack_aa = 0;
  iVar3 = getsockname(param_2,name,namelen);
  iStack_dc = (int)namelen;
  if (iVar3 == -1) {
    iStack_e4 = WSAGetLastError();
    name = (sockaddr *)PTR_PTR_1405c96e8;
    uVar7 = 0x9930;
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    uStack_e8 = 2;
    local_f0 = 2;
    bVar2 = true;
  }
  else {
    uStack_e8 = CONCAT22(uStack_aa,local_ac);
    if (local_98.sa_family == 0x17) {
      if (uStack_e8 < 0x1c) goto LAB_14003a91c;
      name = (sockaddr *)(uStack_80 & 0xffffffff);
      uVar7 = local_98.sa_data._0_2_ << 8 | (ushort)local_98.sa_data._0_2_ >> 8;
      in_R11D = CONCAT22(local_98.sa_data._8_2_,local_98.sa_data._6_2_) << 0x10;
      local_f0 = 1;
      param_2 = (SOCKET)uStack_84;
      in_R10W = local_98.sa_data._8_2_;
      iStack_dc = local_98.sa_data._2_4_;
      uStack_e8 = local_98.sa_data._10_4_;
      iStack_e4 = iStack_88;
    }
    else {
      uVar7 = local_98.sa_family;
      if (local_98.sa_family == 2) {
        if (uStack_e8 < 0x10) goto LAB_14003a907;
        local_f0 = 0;
        in_R11D = local_98.sa_data._2_4_;
        in_R10W = local_98.sa_data._0_2_ << 8 | (ushort)local_98.sa_data._0_2_ >> 8;
        iStack_e4 = 0;
      }
      else {
        local_f0 = 2;
        bVar2 = true;
        uStack_e8 = 0x4055bcc8;
        iStack_e4 = 1;
      }
    }
  }
  uStack_ee = (undefined2)in_R11D;
  uStack_ec = (undefined2)((uint)in_R11D >> 0x10);
  local_e0 = (undefined4)param_2;
  uStack_d8 = SUB84(name,0);
  uStack_d4 = CONCAT22(uStack_d4._2_2_,uVar7);
  uStack_ea = in_R10W;
  if (bVar2) {
    FUN_14003a96b(&local_110);
    param_1[2] = CONCAT44(uStack_bc,local_c0);
    param_1[3] = CONCAT44(uStack_b4,uStack_b8);
    *param_1 = (longlong)local_d0;
    param_1[1] = (longlong)ppuStack_c8;
  }
  else {
    local_98.sa_data[0] = acStack_10e[0];
    local_98.sa_data[1] = acStack_10e[1];
    local_98.sa_data[2] = acStack_10e[2];
    local_98.sa_data[3] = acStack_10e[3];
    local_98.sa_family = local_110;
    local_98.sa_data[4] = (undefined1)uStack_10a;
    local_98.sa_data[5] = uStack_10a._1_1_;
    iStack_88 = CONCAT22(uStack_fe,local_100);
    uStack_80 = CONCAT26(uStack_f2,CONCAT24(uStack_f4,uStack_f8));
    uStack_84._0_1_ = acStack_fc[0];
    uStack_84._1_1_ = acStack_fc[1];
    uStack_84._2_1_ = acStack_fc[2];
    uStack_84._3_1_ = acStack_fc[3];
    local_98.sa_data[6] = acStack_108[0];
    local_98.sa_data[7] = acStack_108[1];
    local_98.sa_data._8_2_ = SUB62(uStack_106,0);
    local_98.sa_data._10_4_ = SUB64((uint6)uStack_106 >> 0x10,0);
    local_78._0_4_ = CONCAT22(uStack_ee,local_f0);
    local_78._4_4_ = CONCAT22(in_R10W,uStack_ec);
    uStack_60._4_4_ = uStack_d4;
    uStack_70._0_4_ = uStack_e8;
    uStack_70._4_4_ = iStack_e4;
    local_68._0_4_ = local_e0;
    local_68._4_4_ = iStack_dc;
    uStack_60._0_4_ = uStack_d8;
    if (local_d0 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)FUN_140361f10(0,0x40);
      if (puVar6 == (undefined8 *)0x0) {
        uVar9 = 4;
        uVar10 = 0x40;
        goto LAB_14003a964;
      }
      *(undefined4 *)(puVar6 + 6) = (undefined4)local_68;
      *(int *)((longlong)puVar6 + 0x34) = local_68._4_4_;
      *(undefined4 *)(puVar6 + 7) = (undefined4)uStack_60;
      *(undefined4 *)((longlong)puVar6 + 0x3c) = uStack_60._4_4_;
      *(undefined4 *)(puVar6 + 4) = (undefined4)local_78;
      *(undefined4 *)((longlong)puVar6 + 0x24) = local_78._4_4_;
      *(uint *)(puVar6 + 5) = (uint)uStack_70;
      *(int *)((longlong)puVar6 + 0x2c) = uStack_70._4_4_;
      *(int *)(puVar6 + 2) = iStack_88;
      *(uint *)((longlong)puVar6 + 0x14) = uStack_84;
      *(undefined4 *)(puVar6 + 3) = (undefined4)uStack_80;
      *(undefined4 *)((longlong)puVar6 + 0x1c) = uStack_80._4_4_;
      *puVar6 = local_98._0_8_;
      puVar6[1] = CONCAT44(local_98.sa_data._10_4_,
                           CONCAT22(local_98.sa_data._8_2_,local_98.sa_data._6_2_));
      ppuStack_c8 = (undefined **)&DAT_1404c1f48;
    }
    else {
      puVar6 = (undefined8 *)FUN_140361f10(0,0x50);
      if (puVar6 == (undefined8 *)0x0) {
        uVar9 = 8;
        uVar10 = 0x50;
LAB_14003a964:
        FUN_14046a644(uVar9,uVar10);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      *(undefined4 *)(puVar6 + 6) = (undefined4)local_68;
      *(int *)((longlong)puVar6 + 0x34) = local_68._4_4_;
      *(undefined4 *)(puVar6 + 7) = (undefined4)uStack_60;
      *(undefined4 *)((longlong)puVar6 + 0x3c) = uStack_60._4_4_;
      *(undefined4 *)(puVar6 + 4) = (undefined4)local_78;
      *(undefined4 *)((longlong)puVar6 + 0x24) = local_78._4_4_;
      *(uint *)(puVar6 + 5) = (uint)uStack_70;
      *(int *)((longlong)puVar6 + 0x2c) = uStack_70._4_4_;
      *(int *)(puVar6 + 2) = iStack_88;
      *(uint *)((longlong)puVar6 + 0x14) = uStack_84;
      *(undefined4 *)(puVar6 + 3) = (undefined4)uStack_80;
      *(undefined4 *)((longlong)puVar6 + 0x1c) = uStack_80._4_4_;
      *puVar6 = local_98._0_8_;
      puVar6[1] = CONCAT44(local_98.sa_data._10_4_,
                           CONCAT22(local_98.sa_data._8_2_,local_98.sa_data._6_2_));
      puVar6[8] = local_d0;
      puVar6[9] = ppuStack_c8;
      ppuStack_c8 = &PTR_FUN_1404c1f20;
    }
    *(undefined4 *)(param_1 + 2) = local_c0;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_bc;
    *(undefined4 *)(param_1 + 3) = uStack_b8;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_b4;
    *param_1 = (longlong)puVar6;
    param_1[1] = (longlong)ppuStack_c8;
    local_d0 = puVar6;
    FUN_14003a96b(&local_110);
  }
  return;
}


