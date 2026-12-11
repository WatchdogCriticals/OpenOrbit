// FUN_1402d1dc4 @ 1402d1dc4 size=466

ulonglong FUN_1402d1dc4(int *param_1,longlong *param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  uint uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong unaff_RBP;
  undefined7 uVar8;
  longlong lVar9;
  bool bVar10;
  
  uVar8 = (undefined7)(unaff_RBP >> 8);
  if (*param_1 == 1) {
    if ((char)param_1[2] == '\0') {
LAB_1402d1f6e:
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s____cargo_registry_src_index_crat_14054a880);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    lVar9 = *(longlong *)(param_1 + 4);
    plVar6 = param_2;
    uVar3 = FUN_1403f6d7e(param_2);
    if ((char)uVar3 == '\x02') {
      uVar7 = 0;
    }
    else {
      unaff_RBP = CONCAT71(uVar8,1);
      if ((uVar3 & 1) != 0) goto LAB_1402d1f61;
      uVar7 = uVar3 >> 8;
      uVar3 = uVar3 >> 0x10;
    }
    if (lVar9 == 0) {
LAB_1402d1f88:
      FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_14054b098);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar5 = *(ulonglong *)(lVar9 + 0x30);
    if ((uVar5 & 4) == 0) {
      if (((uVar5 & 8) == 0) ||
         ((*(longlong *)(lVar9 + 0x18) == param_2[1] && (*(longlong *)(lVar9 + 0x10) == *param_2))))
      {
        unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),1);
        if ((uVar5 & 8) == 0) goto LAB_1402d1ed9;
        goto LAB_1402d1f58;
      }
      uVar5 = *(ulonglong *)(lVar9 + 0x30);
      do {
        LOCK();
        uVar1 = *(ulonglong *)(lVar9 + 0x30);
        bVar10 = uVar5 == uVar1;
        if (bVar10) {
          *(ulonglong *)(lVar9 + 0x30) = uVar5 & 0xfffffffffffffff7;
        }
        else {
          uVar5 = uVar1;
        }
        UNLOCK();
      } while (!bVar10);
      if ((uVar5 & 4) == 0) {
        (**(code **)(*(longlong *)(lVar9 + 0x10) + 0x18))(*(undefined8 *)(lVar9 + 0x18));
LAB_1402d1ed9:
        uVar4 = (**(code **)*param_2)(param_2[1]);
        *(undefined8 *)(lVar9 + 0x10) = uVar4;
        *(longlong **)(lVar9 + 0x18) = plVar6;
        uVar5 = *(ulonglong *)(lVar9 + 0x30);
        do {
          LOCK();
          uVar1 = *(ulonglong *)(lVar9 + 0x30);
          bVar10 = uVar5 == uVar1;
          if (bVar10) {
            *(ulonglong *)(lVar9 + 0x30) = uVar5 | 8;
          }
          else {
            uVar5 = uVar1;
          }
          UNLOCK();
        } while (!bVar10);
        goto LAB_1402d1f45;
      }
LAB_1402d1f4e:
      LOCK();
      *(ulonglong *)(lVar9 + 0x30) = *(ulonglong *)(lVar9 + 0x30) | 8;
      UNLOCK();
    }
LAB_1402d1f54:
    uVar7 = 0;
    unaff_RBP = 0;
  }
  else {
    if ((char)param_1[2] == '\0') goto LAB_1402d1f6e;
    lVar9 = *(longlong *)(param_1 + 4);
    plVar6 = param_2;
    uVar3 = FUN_1403f6d7e(param_2);
    if ((char)uVar3 == '\x02') {
      uVar7 = 0;
    }
    else {
      unaff_RBP = CONCAT71(uVar8,1);
      if ((uVar3 & 1) != 0) goto LAB_1402d1f61;
      uVar7 = uVar3 >> 8;
      uVar3 = uVar3 >> 0x10;
    }
    if (lVar9 == 0) goto LAB_1402d1f88;
    uVar5 = *(ulonglong *)(lVar9 + 0x30);
    if ((uVar5 & 4) != 0) goto LAB_1402d1f54;
    if (((uVar5 & 8) == 0) ||
       ((*(longlong *)(lVar9 + 0x18) == param_2[1] && (*(longlong *)(lVar9 + 0x10) == *param_2)))) {
      unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),1);
      if ((uVar5 & 8) != 0) goto LAB_1402d1f58;
    }
    else {
      uVar5 = *(ulonglong *)(lVar9 + 0x30);
      do {
        LOCK();
        uVar1 = *(ulonglong *)(lVar9 + 0x30);
        bVar10 = uVar5 == uVar1;
        if (bVar10) {
          *(ulonglong *)(lVar9 + 0x30) = uVar5 & 0xfffffffffffffff7;
        }
        else {
          uVar5 = uVar1;
        }
        UNLOCK();
      } while (!bVar10);
      if ((uVar5 & 4) != 0) goto LAB_1402d1f4e;
      (**(code **)(*(longlong *)(lVar9 + 0x10) + 0x18))(*(undefined8 *)(lVar9 + 0x18));
    }
    uVar4 = (**(code **)*param_2)(param_2[1]);
    *(undefined8 *)(lVar9 + 0x10) = uVar4;
    *(longlong **)(lVar9 + 0x18) = plVar6;
    uVar5 = *(ulonglong *)(lVar9 + 0x30);
    do {
      LOCK();
      uVar1 = *(ulonglong *)(lVar9 + 0x30);
      bVar10 = uVar5 == uVar1;
      if (bVar10) {
        *(ulonglong *)(lVar9 + 0x30) = uVar5 | 8;
      }
      else {
        uVar5 = uVar1;
      }
      UNLOCK();
    } while (!bVar10);
LAB_1402d1f45:
    unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),1);
    if ((uVar5 & 4) != 0) goto LAB_1402d1f54;
  }
LAB_1402d1f58:
  FUN_1403f9c69(uVar7,uVar3);
LAB_1402d1f61:
  return unaff_RBP & 0xffffffff;
}


