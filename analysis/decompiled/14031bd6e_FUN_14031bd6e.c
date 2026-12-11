// FUN_14031bd6e @ 14031bd6e size=1008

void FUN_14031bd6e(undefined8 *param_1,char *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 local_d8;
  char *local_d0;
  char *pcStack_c8;
  char *local_c0;
  char *local_b8;
  char *local_b0;
  longlong local_a8;
  char *local_a0;
  char *local_98;
  char *local_90;
  char *local_88;
  char *local_80;
  char *local_78;
  char *local_70;
  char *local_68;
  undefined8 local_60;
  char local_51 [7];
  undefined8 local_4a;
  undefined2 local_42;
  
  FUN_140318cf0(&local_d8,&DAT_1405560c8,param_2);
  if ((char)local_d8 == -1) {
    pcVar7 = local_d0;
    local_a0 = (char *)FUN_140312e79();
    if (local_a0 != (char *)0x0) {
      lVar10 = -0x7fffffffffffffff;
      local_90 = (char *)0x0;
      if (pcVar7 != (char *)0x0) {
        lVar9 = -2;
        local_98 = pcVar7;
        do {
          lVar8 = 1;
          pcVar7 = (char *)FUN_140312e79(&local_a0);
          if ((pcVar7 == (char *)0x0) || (lVar8 != 1)) {
            *(undefined2 *)(param_1 + 1) = 0xc;
            *(undefined1 *)((longlong)param_1 + 10) = 0;
            param_1[2] = "ServerNameType";
            param_1[3] = 0xe;
LAB_14031c0b3:
            *param_1 = 1;
LAB_14031c100:
            if (lVar9 < -0x7ffffffffffffffe) {
              return;
            }
            if (lVar9 + 2U < 2) {
              return;
            }
            FUN_1400011d8(lVar9,local_b8,1,1);
            return;
          }
          if (*pcVar7 != '\0') {
            param_2 = local_90;
            if (local_98 < local_90) {
              FUN_14046c060(local_90,local_98,local_98,
                            &PTR_s____cargo_registry_src_index_crat_140550b20);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
            break;
          }
          FUN_140318c03(&local_d8,&local_a0);
          pcVar11 = local_c0;
          pcVar12 = pcStack_c8;
          pcVar7 = local_d0;
          if ((char)local_d8 != '\0') {
            param_1[1] = local_d0;
            param_1[2] = pcStack_c8;
            param_1[3] = local_c0;
            goto LAB_14031c0b3;
          }
          FUN_140014410(&local_d8,pcStack_c8,local_c0);
          pcVar4 = pcStack_c8;
          pcVar3 = local_d0;
          if ((int)local_d8 == 1) {
LAB_14031be89:
            local_80 = pcVar7;
            iVar6 = 2;
          }
          else {
            local_a8 = lVar9;
            cVar5 = FUN_140348deb(local_d0,pcStack_c8);
            if (cVar5 == '\0') {
              pcStack_c8 = pcVar4;
              if ((pcVar4 != (char *)0x0) && ((pcVar3 + -1)[(longlong)pcVar4] == '.')) {
                pcStack_c8 = pcVar4 + -1;
              }
              local_d8 = -1;
              local_d0 = pcVar3;
              FUN_140348b5c(&local_80,&local_d8);
              FUN_1400011d8(pcVar7,pcVar12,1,1);
              local_60 = 0xffffffffffffffff;
              local_b0 = pcVar3;
              iVar6 = 0;
              lVar9 = local_a8;
              pcVar11 = local_70;
              pcVar12 = local_78;
            }
            else {
              FUN_1403496a2(local_51,pcVar3,pcVar4);
              lVar9 = local_a8;
              if (local_51[0] == '\x02') goto LAB_14031be89;
              local_b0 = (char *)CONCAT62((int6)((ulonglong)local_b0 >> 0x10),local_42);
              local_60 = local_4a;
              local_80 = pcVar7;
              iVar6 = 1;
            }
          }
          pcVar7 = local_80;
          if (lVar9 != -2) {
            *(undefined1 *)(param_1 + 1) = 9;
            *param_1 = 1;
            if ((iVar6 != 0) || (local_80 != (char *)0xffffffffffffffff)) {
              FUN_1400011d8(local_80,pcVar12,1,1);
            }
            goto LAB_14031c100;
          }
          if (iVar6 == 0) {
            param_2 = (char *)&local_d8;
            local_88 = local_80;
            local_80 = pcVar12;
            local_78 = pcVar11;
            FUN_140348b5c(param_2,&local_88);
            lVar9 = local_d8;
            local_b8 = local_d0;
            local_68 = pcStack_c8;
            if (pcVar7 != (char *)0xffffffffffffffff) {
              FUN_1400011d8(pcVar7,pcVar12,1,1);
              param_2 = pcVar7;
            }
          }
          else {
            param_2 = local_80;
            if (iVar6 == 1) {
              FUN_1400011d8(local_80,pcVar12,1,1);
              lVar9 = -0x8000000000000000;
            }
            else {
              FUN_1400011d8(local_80,pcVar12,1,1);
              lVar9 = lVar10;
            }
          }
          pcVar7 = local_90;
        } while (local_90 < local_98);
        local_a0 = pcVar7;
        if (lVar9 != -2) {
          local_a0 = local_b8;
          param_2 = local_68;
          lVar10 = lVar9;
        }
      }
      param_1[1] = lVar10;
      param_1[2] = local_a0;
      param_1[3] = param_2;
      *param_1 = 0;
      return;
    }
    param_1[1] = 0xb;
    param_1[3] = 0;
  }
  else {
    uVar2 = local_d8._1_4_;
    *(undefined4 *)((longlong)param_1 + 0xc) = local_d8._4_4_;
    *(undefined4 *)((longlong)param_1 + 9) = uVar2;
    *(char *)(param_1 + 1) = (char)local_d8;
    param_1[2] = local_d0;
    param_1[3] = pcStack_c8;
  }
  *param_1 = 1;
  return;
}


