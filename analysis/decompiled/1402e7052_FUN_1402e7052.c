// FUN_1402e7052 @ 1402e7052 size=1216

void FUN_1402e7052(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  char cVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined *puVar13;
  longlong lVar14;
  bool bVar15;
  longlong local_240;
  longlong local_238 [11];
  undefined8 local_1e0;
  undefined2 local_1d8;
  undefined8 local_1c8;
  undefined1 local_1c0;
  undefined8 local_140;
  longlong *local_138;
  longlong *local_130;
  undefined8 local_128;
  undefined **local_120;
  
  plVar1 = (longlong *)(param_2 + 0x128);
LAB_1402e7092:
  do {
    while( true ) {
      pcVar11 = (char *)(param_2 + 0x228);
      if (*pcVar11 != '\0') break;
      (**(code **)(*(longlong *)(param_2 + 0x238) + 0x18))
                (&local_140,*(undefined8 *)(param_2 + 0x230),param_3);
      if ((int)local_140 == -2) {
        *param_1 = 0xfffffffffffffffe;
        return;
      }
      FUN_140469a10(&local_240,&local_140,0x88);
      if (*(int *)plVar1 == -1) goto LAB_1402e745c;
      if (*(longlong *)(param_2 + 0xf0) != 2) {
        if (((*(longlong *)(param_2 + 0xf0) != 0) && ((int)local_240 == -1)) &&
           (*(longlong *)(local_238[0] + 0x80) != 0)) {
          (**(code **)(*(longlong *)(local_238[0] + 0x88) + 0x30))();
        }
joined_r0x0001402e73c9:
        if (4 < DAT_1405cbcb8) {
          local_140 = "reqwest::retry";
          local_138 = (longlong *)&DAT_0000000e;
          local_130 = (longlong *)0x14054c208;
          local_128 = 0xe;
          local_120 = &PTR_s____cargo_registry_src_index_crat_14054c228;
          FUN_1402ad541("shouldn\'t retry!",0x21,5);
        }
        lVar5 = *(longlong *)(param_2 + 0x108);
        if (lVar5 != 0) {
          lVar3 = *(longlong *)(lVar5 + 0x50);
          FUN_1403faae6(lVar5 + 0x10);
          LOCK();
          *(longlong *)(lVar5 + 0x48) = *(longlong *)(lVar5 + 0x48) + lVar3;
          UNLOCK();
        }
LAB_1402e745c:
        FUN_140469a10(param_1,&local_240,0x88);
        return;
      }
      local_140._0_4_ = CONCAT22(local_1d8,(ushort)((int)local_240 == -1));
      local_138 = local_238;
      local_130 = plVar1;
      cVar7 = (**(code **)(*(longlong *)(param_2 + 0x100) + 0x18))
                        (*(longlong *)(param_2 + 0xf8) +
                         (*(longlong *)(*(longlong *)(param_2 + 0x100) + 0x10) - 1U &
                         0xfffffffffffffff0) + 0x10,&local_140);
      if (cVar7 == '\0') goto joined_r0x0001402e73c9;
      if (4 < DAT_1405cbcb8) {
        local_140 = "reqwest::retry";
        local_138 = (longlong *)&DAT_0000000e;
        local_130 = (longlong *)0x14054c208;
        local_128 = 0xe;
        local_120 = &PTR_s____cargo_registry_src_index_crat_14054c250;
        FUN_1402ad541("could retry!",0x19,5);
      }
      lVar5 = *(longlong *)(param_2 + 0x108);
      if (lVar5 != 0) {
        lVar3 = *(longlong *)(lVar5 + 0x58);
        FUN_1403faae6();
        uVar9 = *(ulonglong *)(lVar5 + 0x48);
        uVar8 = uVar9;
        if (*(longlong *)(lVar5 + 0x38) != 0) {
          lVar14 = 0;
          uVar10 = 0;
          do {
            lVar4 = *(longlong *)(*(longlong *)(lVar5 + 0x30) + lVar14 * 8);
            lVar2 = uVar10 + lVar4;
            bVar15 = SCARRY8(uVar10,lVar4);
            uVar10 = uVar10 + lVar4;
            if (bVar15) {
              uVar10 = lVar2 >> 0x3f ^ 0x8000000000000000;
            }
            lVar14 = lVar14 + 1;
          } while (*(longlong *)(lVar5 + 0x38) != lVar14);
          uVar8 = uVar9 + uVar10;
          if (SCARRY8(uVar9,uVar10)) {
            uVar8 = (longlong)(uVar9 + uVar10) >> 0x3f ^ 0x8000000000000000;
          }
        }
        lVar14 = *(longlong *)(lVar5 + 0x40);
        uVar9 = uVar8 + lVar14;
        if (SCARRY8(uVar8,lVar14)) {
          uVar9 = (longlong)(uVar8 + lVar14) >> 0x3f ^ 0x8000000000000000;
        }
        if ((longlong)uVar9 < lVar3) {
          if (3 < DAT_1405cbcb8) {
            local_140 = "reqwest::retry";
            local_138 = (longlong *)&DAT_0000000e;
            local_130 = (longlong *)0x14054c208;
            local_128 = 0xe;
            local_120 = &PTR_s____cargo_registry_src_index_crat_14054c298;
            FUN_1402ad541("retryable but could not withdraw from budget",0x59,4);
          }
          goto LAB_1402e745c;
        }
        LOCK();
        *(longlong *)(lVar5 + 0x48) = *(longlong *)(lVar5 + 0x48) - lVar3;
        UNLOCK();
      }
      *(int *)(param_2 + 0x124) = *(int *)(param_2 + 0x124) + 1;
      FUN_1402e75b4(param_2 + 0x228);
      *(undefined2 *)(param_2 + 0x228) = 0x101;
      if ((int)local_240 == -1) {
        FUN_1402af2e1(local_238);
      }
      else {
        FUN_14003022b(&local_240);
        FUN_1400302cb(local_1e0);
        FUN_1402c1d82(local_1c8,local_1c0);
      }
    }
    if (*pcVar11 == '\x01') {
      cVar7 = *(char *)(param_2 + 0x229);
      *(undefined1 *)(param_2 + 0x229) = 0;
      if (cVar7 == '\0') {
        pcVar11 = 
        "`Ready` polled after completion/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/core\\src\\future\\ready.rs"
        ;
        puVar13 = &DAT_14054c478;
        uVar12 = 0x1f;
        goto LAB_1402e750b;
      }
      FUN_1402e75b4(pcVar11);
      *pcVar11 = '\x02';
      goto LAB_1402e7092;
    }
    lVar5 = *plVar1;
    *plVar1 = -1;
    if (lVar5 == -1) {
      pcVar11 = 
      "retrying requires cloned request~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tower-0.5.3\\src\\retry\\future.rs"
      ;
      puVar13 = &DAT_14054c690;
      uVar12 = 0x20;
LAB_1402e750b:
      FUN_14046c280(pcVar11,uVar12,puVar13);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    local_240 = lVar5;
    FUN_140469a10(local_238,param_2 + 0x130,0xf8);
    FUN_1402e3a82(&local_140,param_2 + 0xf0,&local_240);
    FUN_1402c40b6(plVar1);
    FUN_140469a10(plVar1,&local_140,0x100);
    FUN_140469a10(&local_140,&local_240,0x100);
    uVar12 = FUN_1402e406e(param_2,&local_140);
    FUN_1402e75b4(pcVar11);
    *(undefined1 *)(param_2 + 0x228) = 0;
    *(undefined8 *)(param_2 + 0x230) = uVar12;
    *(undefined ***)(param_2 + 0x238) = &PTR_FUN_14054c6d8;
  } while( true );
}


