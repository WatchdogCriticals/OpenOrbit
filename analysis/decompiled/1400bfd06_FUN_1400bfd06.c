// FUN_1400bfd06 @ 1400bfd06 size=921

void FUN_1400bfd06(undefined8 *param_1,char *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  char cVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  char *pcVar13;
  longlong local_100;
  longlong lStack_f8;
  longlong local_f0;
  int local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  undefined2 uStack_db;
  undefined1 uStack_d9;
  undefined1 uStack_d8;
  undefined4 uStack_d7;
  undefined2 uStack_d3;
  undefined1 uStack_d1;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char *local_c0;
  char *local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined3 uStack_98;
  undefined4 uStack_95;
  undefined4 uStack_91;
  undefined4 uStack_8d;
  char *local_80;
  char *local_78;
  undefined8 local_70;
  char *local_68;
  char local_60;
  undefined4 uStack_5f;
  undefined4 uStack_5b;
  undefined4 uStack_57;
  undefined4 uStack_53;
  undefined3 uStack_4f;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  switch(*param_2) {
  case '\0':
  case '\x01':
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = 0;
    goto LAB_1400bffae;
  case '\x02':
    uVar8 = *(undefined8 *)(param_2 + 0x18);
    uStack_d1 = (undefined1)uVar8;
    uStack_d0 = (undefined4)((ulonglong)uVar8 >> 8);
    uStack_cc._0_3_ = (undefined3)((ulonglong)uVar8 >> 0x28);
    uVar2 = *(undefined8 *)(param_2 + 8);
    uVar3 = *(undefined8 *)(param_2 + 0x10);
    uStack_e4._3_1_ = (undefined1)uVar2;
    uStack_e0 = (undefined4)((ulonglong)uVar2 >> 8);
    uStack_dc = (undefined1)((ulonglong)uVar2 >> 0x28);
    uStack_db = (undefined2)((ulonglong)uVar2 >> 0x30);
    uStack_d9 = (undefined1)uVar3;
    uStack_d8 = (undefined1)((ulonglong)uVar3 >> 8);
    uStack_d7 = (undefined4)((ulonglong)uVar3 >> 0x10);
    uStack_d3 = (undefined2)((ulonglong)uVar3 >> 0x30);
    *(undefined1 *)(param_1 + 1) = 2;
    *(int *)((longlong)param_1 + 9) = local_e8;
    *(undefined4 *)((longlong)param_1 + 0xd) = uStack_e4;
    *(undefined4 *)((longlong)param_1 + 0x11) = uStack_e0;
    *(uint *)((longlong)param_1 + 0x15) = CONCAT13(uStack_d9,(int3)((ulonglong)uVar2 >> 0x28));
    param_1[3] = uVar3;
    param_1[4] = uVar8;
    break;
  case '\x03':
    cVar5 = param_2[1];
    *(undefined1 *)(param_1 + 1) = 3;
    goto LAB_1400bff87;
  case '\x04':
    uVar6 = *(undefined2 *)(param_2 + 2);
    *(undefined1 *)(param_1 + 1) = 4;
    goto LAB_1400bff5c;
  case '\x05':
    uVar7 = *(undefined4 *)(param_2 + 4);
    *(undefined1 *)(param_1 + 1) = 5;
    goto LAB_1400bfe9d;
  case '\x06':
    uVar8 = *(undefined8 *)(param_2 + 8);
    *(undefined1 *)(param_1 + 1) = 6;
    goto LAB_1400bff7a;
  case '\a':
    uVar7 = *(undefined4 *)(param_2 + 4);
    *(undefined1 *)(param_1 + 1) = 7;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar7;
    break;
  case '\b':
    uVar8 = *(undefined8 *)(param_2 + 8);
    *(undefined1 *)(param_1 + 1) = 8;
    param_1[2] = uVar8;
    break;
  case '\t':
    cVar5 = param_2[1];
    *(undefined1 *)(param_1 + 1) = 9;
    goto LAB_1400bff87;
  case '\n':
    cVar5 = param_2[1];
    *(undefined1 *)(param_1 + 1) = 10;
LAB_1400bff87:
    *(char *)((longlong)param_1 + 9) = cVar5;
    break;
  case '\v':
    uVar6 = *(undefined2 *)(param_2 + 2);
    *(undefined1 *)(param_1 + 1) = 0xb;
LAB_1400bff5c:
    *(undefined2 *)((longlong)param_1 + 10) = uVar6;
    break;
  case '\f':
    uVar7 = *(undefined4 *)(param_2 + 4);
    *(undefined1 *)(param_1 + 1) = 0xc;
LAB_1400bfe9d:
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar7;
    break;
  case '\r':
    uVar8 = *(undefined8 *)(param_2 + 8);
    *(undefined1 *)(param_1 + 1) = 0xd;
LAB_1400bff7a:
    param_1[2] = uVar8;
    break;
  case '\x0e':
    local_70 = *(undefined8 *)(param_2 + 8);
    pcVar13 = *(char **)(param_2 + 0x10);
    lVar10 = *(longlong *)(param_2 + 0x18);
    local_b0 = pcVar13 + lVar10 * 0x20;
    local_100 = 0;
    lStack_f8 = 8;
    local_f0 = 0;
    local_c0 = pcVar13 + 0x20;
    lVar9 = 8;
    lVar12 = 0;
    local_b8 = pcVar13;
    local_80 = pcVar13;
    local_68 = local_b0;
LAB_1400bfdaa:
    lVar11 = local_f0;
    if (lVar10 * 0x20 == lVar12) {
      local_78 = local_b0;
    }
    else if (*pcVar13 == -1) {
      local_78 = local_b8 + lVar12 + 0x20;
    }
    else {
      uStack_5f = *(undefined4 *)(pcVar13 + 1);
      uStack_5b = *(undefined4 *)(pcVar13 + 5);
      uStack_57 = *(undefined4 *)(pcVar13 + 9);
      uStack_53 = *(undefined4 *)(pcVar13 + 0xd);
      uStack_4c = *(undefined4 *)(pcVar13 + 0x14);
      uStack_48 = *(undefined4 *)(pcVar13 + 0x18);
      uStack_44 = *(undefined4 *)(pcVar13 + 0x1c);
      uStack_4f = (undefined3)((uint)*(undefined4 *)(pcVar13 + 0x10) >> 8);
      local_60 = *pcVar13;
      FUN_1400bfd06(&local_e8,&local_60);
      lVar4 = lStack_f8;
      cVar5 = (char)uStack_e0;
      local_a8 = CONCAT13(uStack_dc,uStack_e0._1_3_);
      uStack_a4 = CONCAT13(uStack_d8,CONCAT12(uStack_d9,uStack_db));
      uStack_a0 = uStack_d7;
      uStack_9c._3_1_ = (undefined1)uStack_d0;
      uStack_9c = CONCAT13(uStack_9c._3_1_,CONCAT12(uStack_d1,uStack_d3));
      uStack_98 = (undefined3)((uint)uStack_d0 >> 8);
      uStack_95 = uStack_cc;
      uStack_91 = uStack_c8;
      uStack_8d = uStack_c4;
      if (local_e8 == 1) {
        local_78 = local_c0 + lVar12;
        param_1[3] = CONCAT44(uStack_cc,uStack_d0);
        param_1[4] = CONCAT44(uStack_c4,uStack_c8);
        *(undefined4 *)((longlong)param_1 + 9) = local_a8;
        *(undefined4 *)((longlong)param_1 + 0xd) = uStack_a4;
        *(undefined4 *)((longlong)param_1 + 0x11) = uStack_d7;
        *(undefined4 *)((longlong)param_1 + 0x15) = uStack_9c;
        *(char *)(param_1 + 1) = (char)uStack_e0;
        *param_1 = 1;
        if (lVar11 != 0) {
          lVar10 = lStack_f8;
          do {
            FUN_140421266(lVar10);
            lVar10 = lVar10 + 0x20;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
        }
        FUN_1400011d8(local_100,lVar4,8,0x20);
        goto LAB_1400c008d;
      }
      pcVar13 = pcVar13 + 0x20;
      local_78 = pcVar13;
      if ((char)uStack_e0 != -1) goto code_r0x0001400bfe2c;
    }
    uStack_d1 = (undefined1)local_f0;
    uStack_d0 = (undefined4)((ulonglong)local_f0 >> 8);
    uStack_cc._0_3_ = (undefined3)((ulonglong)local_f0 >> 0x28);
    uStack_e4._3_1_ = (undefined1)local_100;
    uStack_e0 = (undefined4)((ulonglong)local_100 >> 8);
    uStack_dc = (undefined1)((ulonglong)local_100 >> 0x28);
    uStack_db = (undefined2)((ulonglong)local_100 >> 0x30);
    uStack_d9 = (undefined1)lStack_f8;
    uStack_d8 = (undefined1)((ulonglong)lStack_f8 >> 8);
    uStack_d7 = (undefined4)((ulonglong)lStack_f8 >> 0x10);
    uStack_d3 = (undefined2)((ulonglong)lStack_f8 >> 0x30);
    *(undefined1 *)(param_1 + 1) = 0xe;
    *(int *)((longlong)param_1 + 9) = local_e8;
    *(undefined4 *)((longlong)param_1 + 0xd) = uStack_e4;
    *(undefined4 *)((longlong)param_1 + 0x11) = uStack_e0;
    *(uint *)((longlong)param_1 + 0x15) = CONCAT13(uStack_d9,(int3)((ulonglong)local_100 >> 0x28));
    param_1[3] = lStack_f8;
    param_1[4] = local_f0;
    *param_1 = 0;
LAB_1400c008d:
    FUN_1404214c2(&local_80);
    goto LAB_1400bffa1;
  default:
    local_e8 = (int)param_2;
    uStack_e4 = (undefined4)((ulonglong)param_2 >> 0x20);
    uStack_e0 = 0x400c009f;
    uStack_dc = 1;
    uStack_db = 0;
    uStack_d9 = 0;
    FUN_140004220(&local_60,&DAT_140574e6c,&local_e8);
    uStack_e4 = CONCAT13(local_60,(undefined3)uStack_e4);
    uStack_e0 = uStack_5f;
    uStack_dc = (undefined1)uStack_5b;
    uStack_db = (undefined2)((uint)uStack_5b >> 8);
    uStack_d9 = uStack_5b._3_1_;
    uStack_d8 = (undefined1)uStack_57;
    uStack_d7 = (undefined4)
                (CONCAT35((undefined3)uStack_53,CONCAT41(uStack_57,uStack_5b._3_1_)) >> 0x10);
    uStack_d3 = (undefined2)((uint)uStack_53 >> 8);
    uStack_d1 = uStack_53._3_1_;
    uStack_d0 = (undefined4)(CONCAT44(uStack_4c,CONCAT31(uStack_4f,uStack_53._3_1_)) >> 8);
    uStack_cc._0_3_ = (undefined3)((uint)uStack_4c >> 8);
    *(undefined1 *)(param_1 + 1) = 0xf;
    *(int *)((longlong)param_1 + 9) = local_e8;
    *(undefined4 *)((longlong)param_1 + 0xd) = uStack_e4;
    *(undefined4 *)((longlong)param_1 + 0x11) = uStack_5f;
    *(undefined4 *)((longlong)param_1 + 0x15) = uStack_5b;
    param_1[3] = CONCAT26(uStack_d3,CONCAT42(uStack_d7,(short)CONCAT41(uStack_57,uStack_5b._3_1_)));
    param_1[4] = CONCAT35((undefined3)uStack_cc,CONCAT41(uStack_d0,uStack_53._3_1_));
    *param_1 = 1;
    goto LAB_1400bffa1;
  }
  *param_1 = 0;
LAB_1400bffa1:
  if ((*param_2 != '\x02') && (*param_2 != '\x0e')) {
LAB_1400bffae:
    FUN_1400bfc6b(param_2);
  }
  return;
code_r0x0001400bfe2c:
  if (lVar11 == local_100) {
    FUN_140023bcf(&local_100);
    lVar9 = lStack_f8;
  }
  *(char *)(lVar9 + lVar12) = cVar5;
  puVar1 = (undefined8 *)(lVar9 + 1 + lVar12);
  *puVar1 = CONCAT44(uStack_a4,local_a8);
  puVar1[1] = CONCAT44(uStack_9c,uStack_a0);
  puVar1 = (undefined8 *)(lVar9 + 0x10 + lVar12);
  *puVar1 = CONCAT44(uStack_95,CONCAT31(uStack_98,uStack_9c._3_1_));
  puVar1[1] = CONCAT44(uStack_8d,uStack_91);
  local_f0 = lVar11 + 1;
  lVar12 = lVar12 + 0x20;
  goto LAB_1400bfdaa;
}


