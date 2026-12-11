// FUN_1403f9019 @ 1403f9019 size=529

ulonglong FUN_1403f9019(longlong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined8 unaff_RSI;
  ulonglong uVar9;
  undefined **ppuVar10;
  longlong *plVar11;
  longlong lVar12;
  char local_51;
  char *local_50;
  code *local_48;
  
  uVar5 = FUN_1403f6d7e(param_2);
  uVar8 = 0;
  if ((char)uVar5 != '\x02') {
    uVar8 = uVar5;
  }
  uVar9 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if ((uVar8 & 1) != 0) goto LAB_1403f918c;
  plVar1 = param_1 + 2;
  lVar12 = *plVar1;
  if (lVar12 == 2) {
    iVar3 = *(int *)(param_1[1] + 0x2b8 + *param_1 * 0x100);
    if (iVar3 == -1) {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1405692d0;
      goto LAB_1403f91ec;
    }
    uVar6 = FUN_1403f7a6d(*(undefined8 *)(param_1[1] + 0x90 + (*param_1 * 0x100 | 0x220U)),iVar3,
                          param_1[0xc],(int)param_1[0xd]);
    if ((int)*param_1 == 1) {
      plVar11 = (longlong *)param_1[1];
      LOCK();
      lVar2 = *plVar11;
      *plVar11 = *plVar11 + 1;
      UNLOCK();
      lVar12 = 1;
      if (*plVar11 == 0 || SCARRY8(lVar2,1) != *plVar11 < 0) goto LAB_1403f9228;
    }
    else {
      plVar11 = (longlong *)param_1[1];
      LOCK();
      lVar12 = *plVar11;
      *plVar11 = *plVar11 + 1;
      UNLOCK();
      if (*plVar11 == 0 || SCARRY8(lVar12,1) != *plVar11 < 0) goto LAB_1403f9228;
      lVar12 = 0;
    }
    FUN_1403f7cf1(plVar1);
    param_1[2] = lVar12;
    param_1[3] = (longlong)plVar11;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = -1;
    param_1[8] = 0;
    param_1[10] = 0;
    *(undefined1 *)(param_1 + 0xb) = 0;
    FUN_1403f7d2b(plVar1,uVar6);
    lVar12 = param_1[2];
  }
  uVar7 = (ulonglong)(uint)((int)lVar12 << 8);
  if (*(int *)(param_1[3] + 0x2b8 + uVar7) == -1) {
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_14056a3b0;
LAB_1403f91ec:
    FUN_14046c280("A Tokio 1.x context was found, but timers are disabled. Call `enable_time` on the runtime builder to enable timers."
                  ,0x73,ppuVar10);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if (*(char *)(param_1[3] + 0x88 + (uVar7 | 0x220)) != '\0') {
    FUN_1404890bf(&PTR_DAT_14056a388,&PTR_s____cargo_registry_src_index_crat_14056a398);
LAB_1403f9228:
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  FUN_1403f922a(param_1 + 8,*param_2,param_2[1]);
  if (param_1[7] == -1) {
    local_51 = (char)param_1[0xb];
    if (local_51 != '\0') {
      local_50 = &local_51;
      local_48 = FUN_1403f92bc;
      FUN_14046bfb0(&DAT_14056ad78,&local_50,&PTR_s____cargo_registry_src_index_crat_14056ad88);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    uVar9 = 0;
  }
  else if ((uVar8 >> 8 & 1) != 0) {
    lVar12 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    if (*(char *)(lVar12 + 0x1d0) != '\0') {
      if (*(char *)(lVar12 + 0x1d0) != '\x01') goto LAB_1403f918c;
      FUN_140361bb0(lVar12 + 0x188,&LAB_1403f2835);
      *(undefined1 *)(lVar12 + 0x1d0) = 0;
    }
    *(char *)(lVar12 + 0x1cc) = (char)(uVar8 >> 8);
    *(char *)(lVar12 + 0x1cd) = (char)(uVar8 >> 0x10);
  }
LAB_1403f918c:
  return uVar9 & 0xffffffff;
}


