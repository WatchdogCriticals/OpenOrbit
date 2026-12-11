// FUN_14037c390 @ 14037c390 size=856

void FUN_14037c390(longlong *param_1,undefined8 *param_2)

{
  ushort uVar1;
  longlong lVar2;
  undefined8 uVar3;
  short *psVar4;
  code *pcVar5;
  short *psVar6;
  ushort unaff_SI;
  int iVar7;
  short sVar8;
  longlong lVar9;
  ushort uVar10;
  uint uVar11;
  longlong lVar12;
  longlong local_88;
  short *psStack_80;
  longlong local_78;
  uint local_6c;
  undefined8 *local_68;
  undefined **local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar2 = param_2[1];
  do {
    lVar9 = lVar2;
    if (lVar9 == 0) {
      *param_1 = 0;
      param_1[1] = 4;
      param_1[2] = 0;
                    /* WARNING: Could not recover jumptable at 0x00014037c441. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      freeaddrinfo(*param_2);
      return;
    }
    lVar2 = *(longlong *)(lVar9 + 0x28);
    param_2[1] = lVar2;
    psVar6 = *(short **)(lVar9 + 0x20);
    local_68 = param_2;
    if (*psVar6 == 0x17) {
      if (*(ulonglong *)(lVar9 + 0x10) < 0x1c) {
        local_49 = 1;
        FUN_14046c120("assertion failed: len >= size_of::<c::sockaddr_in6>()",0x35,&DAT_14055bca0);
        goto LAB_14037c6e6;
      }
      local_54 = *(undefined4 *)(psVar6 + 2);
      local_58 = *(undefined4 *)(psVar6 + 0xc);
      unaff_SI = psVar6[1] << 8 | (ushort)psVar6[1] >> 8;
      iVar7 = *(int *)(psVar6 + 4) << 0x10;
      uVar10 = psVar6[5];
      local_60 = *(undefined ***)(psVar6 + 6);
      local_50 = *(undefined4 *)(psVar6 + 10);
      sVar8 = 1;
      goto LAB_14037c48e;
    }
  } while (*psVar6 != 2);
  if (*(ulonglong *)(lVar9 + 0x10) < 0x10) {
    local_49 = 1;
    FUN_14046c120("assertion failed: len >= size_of::<c::sockaddr_in>()/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/std\\src\\sys\\net\\connection\\socket\\mod.rs"
                  ,0x34,&DAT_14055bc50);
  }
  else {
    iVar7 = *(int *)(psVar6 + 2);
    uVar10 = psVar6[1] << 8 | (ushort)psVar6[1] >> 8;
    local_60 = &PTR_DAT_14055bcc8;
    sVar8 = 0;
LAB_14037c48e:
    uVar1 = *(ushort *)(param_2 + 2);
    uVar11 = (uint)uVar1;
    psVar6 = (short *)FUN_140361f10(0,0x80);
    if (psVar6 != (short *)0x0) {
      local_6c = (uint)uVar1;
      if (sVar8 == 0) {
        uVar10 = uVar1;
        uVar1 = unaff_SI;
      }
      *psVar6 = sVar8;
      *(int *)(psVar6 + 1) = iVar7;
      psVar6[3] = uVar10;
      *(undefined ***)(psVar6 + 4) = local_60;
      *(undefined4 *)(psVar6 + 8) = local_50;
      *(undefined4 *)(psVar6 + 10) = local_54;
      *(undefined4 *)(psVar6 + 0xc) = local_58;
      psVar6[0xe] = uVar1;
      local_88 = 4;
      local_78 = 1;
      uVar3 = *param_2;
      lVar9 = 1;
      psStack_80 = psVar6;
LAB_14037c560:
      lVar12 = lVar2;
      if (lVar12 == 0) {
        freeaddrinfo(uVar3);
        param_1[2] = local_78;
        *param_1 = local_88;
        param_1[1] = (longlong)psStack_80;
        return;
      }
      psVar4 = *(short **)(lVar12 + 0x20);
      lVar2 = *(longlong *)(lVar12 + 0x28);
      if (*psVar4 != 0x17) goto code_r0x00014037c57e;
      if (0x1b < *(ulonglong *)(lVar12 + 0x10)) {
        local_54 = *(undefined4 *)(psVar4 + 2);
        local_58 = *(undefined4 *)(psVar4 + 0xc);
        uVar11 = (uint)(ushort)(psVar4[1] << 8 | (ushort)psVar4[1] >> 8);
        iVar7 = *(int *)(psVar4 + 4) << 0x10;
        uVar10 = psVar4[5];
        local_60 = *(undefined ***)(psVar4 + 6);
        local_50 = *(undefined4 *)(psVar4 + 10);
        sVar8 = 1;
        goto LAB_14037c5ef;
      }
      FUN_14046c120("assertion failed: len >= size_of::<c::sockaddr_in6>()",0x35,&DAT_14055bca0);
      goto LAB_14037c6e6;
    }
    local_49 = 1;
    FUN_14046a627(4,0x80);
  }
LAB_14037c6e6:
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
code_r0x00014037c57e:
  if (*psVar4 == 2) {
    if (*(ulonglong *)(lVar12 + 0x10) < 0x10) {
      FUN_14046c120("assertion failed: len >= size_of::<c::sockaddr_in>()/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/std\\src\\sys\\net\\connection\\socket\\mod.rs"
                    ,0x34,&DAT_14055bc50);
      goto LAB_14037c6e6;
    }
    iVar7 = *(int *)(psVar4 + 2);
    uVar10 = psVar4[1] << 8 | (ushort)psVar4[1] >> 8;
    sVar8 = 0;
    local_60 = &PTR_DAT_14055bcc8;
LAB_14037c5ef:
    if (sVar8 == 0) {
      uVar10 = (ushort)local_6c;
    }
    else {
      uVar11 = local_6c;
    }
    if (lVar9 == local_88) {
      FUN_14047e490(&local_88,lVar9,1,4,0x20);
      psVar6 = psStack_80;
    }
    psVar6[lVar9 * 0x10] = sVar8;
    *(int *)(psVar6 + lVar9 * 0x10 + 1) = iVar7;
    psVar6[lVar9 * 0x10 + 3] = uVar10;
    *(undefined ***)(psVar6 + lVar9 * 0x10 + 4) = local_60;
    *(undefined4 *)(psVar6 + lVar9 * 0x10 + 8) = local_50;
    *(undefined4 *)(psVar6 + lVar9 * 0x10 + 10) = local_54;
    *(undefined4 *)(psVar6 + lVar9 * 0x10 + 0xc) = local_58;
    psVar6[lVar9 * 0x10 + 0xe] = (short)uVar11;
    lVar9 = lVar9 + 1;
    local_78 = lVar9;
  }
  goto LAB_14037c560;
}


