// FUN_140365340 @ 140365340 size=436

void FUN_140365340(undefined8 param_1,longlong *param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong *unaff_RBX;
  longlong *plVar4;
  longlong lVar5;
  longlong local_58;
  longlong local_50;
  longlong *local_48;
  longlong *local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  lVar5 = *param_2;
  if (lVar5 == -1) {
    local_38 = 0;
  }
  else {
    local_50 = param_2[1];
    local_48 = (longlong *)param_2[2];
    local_58 = lVar5;
    if (&DAT_0000000f < local_48) {
      param_2 = (longlong *)((local_50 + 7U & 0xfffffffffffffff8) - local_50);
      if (param_2 == (longlong *)0x0) {
        param_2 = (longlong *)0x0;
LAB_1403653dc:
        do {
          uVar1 = *(ulonglong *)(local_50 + 8 + (longlong)param_2);
          if ((~((0x101010101010100 - uVar1 | uVar1) &
                (0x101010101010100 - *(ulonglong *)(local_50 + (longlong)param_2) |
                *(ulonglong *)(local_50 + (longlong)param_2))) & 0x8080808080808080) != 0) break;
          param_2 = param_2 + 2;
        } while (param_2 <= local_48 + -2);
      }
      else {
        plVar4 = (longlong *)0x0;
        do {
          if (*(char *)(local_50 + (longlong)plVar4) == '\0') goto LAB_14036549f;
          plVar4 = (longlong *)((longlong)plVar4 + 1);
        } while (param_2 != plVar4);
        if (param_2 <= local_48 + -2) goto LAB_1403653dc;
      }
      if (local_48 != param_2) {
        lVar5 = 0;
        do {
          if (*(char *)((longlong)param_2 + lVar5 + local_50) == '\0') {
            plVar4 = (longlong *)(lVar5 + (longlong)param_2);
            goto LAB_14036549f;
          }
          lVar5 = lVar5 + 1;
        } while ((longlong)local_48 - (longlong)param_2 != lVar5);
      }
    }
    else if (local_48 != (longlong *)0x0) {
      plVar4 = (longlong *)0x0;
      do {
        if (*(char *)(local_50 + (longlong)plVar4) == '\0') goto LAB_14036549f;
        plVar4 = (longlong *)((longlong)plVar4 + 1);
      } while (local_48 != plVar4);
    }
    local_38 = FUN_140003ed0(&local_58);
    unaff_RBX = param_2;
  }
  puVar3 = (undefined8 *)FUN_140361f10(0,0x40);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = 1;
    puVar3[1] = 1;
    puVar3[3] = local_38;
    puVar3[4] = unaff_RBX;
    puVar3[2] = param_1;
    *(undefined4 *)(puVar3 + 6) = 3;
    *(undefined1 *)(puVar3 + 7) = 0;
    return;
  }
  FUN_14046a644(8,0x40);
LAB_1403654f2:
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
LAB_14036549f:
  local_40 = plVar4;
  FUN_14046c2c0("thread name may not contain interior null bytes",0x2f,&local_58,&PTR_FUN_14055a1d0,
                &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055c0f8);
  goto LAB_1403654f2;
}


