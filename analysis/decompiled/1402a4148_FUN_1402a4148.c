// FUN_1402a4148 @ 1402a4148 size=528

void FUN_1402a4148(undefined1 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined3 uVar6;
  undefined1 uVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_7f;
  undefined8 uStack_77;
  undefined4 local_6f;
  undefined4 uStack_6b;
  undefined4 uStack_67;
  undefined4 uStack_63;
  undefined7 uStack_5f;
  undefined7 uStack_57;
  char local_50;
  undefined7 uStack_4f;
  undefined1 uStack_48;
  undefined4 uStack_47;
  undefined4 uStack_43;
  undefined4 uStack_3f;
  undefined4 uStack_3b;
  undefined3 uStack_37;
  undefined4 uStack_34;
  
  puVar1 = param_2 + 3;
  cVar2 = *(char *)(param_2 + 3);
  uVar3 = *param_2;
  piVar4 = (int *)param_2[1];
  lVar8 = param_2[2];
  if (lVar8 == 7) {
    if (*(int *)((longlong)piVar4 + 3) == 0x69556369 && *piVar4 == 0x69736162) {
      FUN_1400011d8(uVar3,piVar4,1,1);
      uVar3 = param_2[4];
      uVar5 = *(undefined4 *)(param_2 + 6);
      uStack_34 = *(undefined4 *)((longlong)param_2 + 0x34);
      local_50 = (char)*puVar1;
      uStack_4f = (undefined7)((ulonglong)*puVar1 >> 8);
      uStack_48 = (undefined1)uVar3;
      uStack_47 = (undefined4)((ulonglong)uVar3 >> 8);
      uStack_43._0_3_ = (undefined3)((ulonglong)uVar3 >> 0x28);
      uStack_43._3_1_ = (undefined1)*(undefined4 *)(param_2 + 5);
      uStack_3f._3_1_ = (undefined1)*(undefined4 *)((longlong)param_2 + 0x2c);
      uStack_67 = CONCAT13(uStack_3f._3_1_,(int3)((uint)*(undefined4 *)(param_2 + 5) >> 8));
      uVar6 = (undefined3)((uint)*(undefined4 *)((longlong)param_2 + 0x2c) >> 8);
      uStack_3b._3_1_ = (undefined1)uVar5;
      uStack_3b = CONCAT13(uStack_3b._3_1_,uVar6);
      uStack_37 = (undefined3)((uint)uVar5 >> 8);
      local_7f = CONCAT17(local_50,uStack_57);
      uStack_77 = CONCAT17(uStack_48,uStack_4f);
      local_6f = uStack_47;
      uStack_6b = uStack_43;
      uStack_63 = CONCAT13(uStack_3b._3_1_,uVar6);
      uStack_5f = (undefined7)((ulonglong)param_2[6] >> 8);
      if (local_50 != -1) {
        uStack_3f = uStack_67;
        lVar8 = FUN_14035323f((longlong)&local_7f + 7);
        if (lVar8 != 0) {
LAB_1402a42f8:
          *(longlong *)(param_1 + 8) = lVar8;
          goto LAB_1402a42fc;
        }
      }
      param_1[1] = 0;
    }
    else {
      if (*(int *)((longlong)piVar4 + 3) != 0x65766973 || *piVar4 != 0x73736170) goto LAB_1402a4315;
      FUN_1400011d8(uVar3,piVar4,1,1);
      uVar3 = param_2[4];
      uVar5 = *(undefined4 *)(param_2 + 6);
      uStack_34 = *(undefined4 *)((longlong)param_2 + 0x34);
      local_50 = (char)*puVar1;
      uStack_4f = (undefined7)((ulonglong)*puVar1 >> 8);
      uStack_48 = (undefined1)uVar3;
      uStack_47 = (undefined4)((ulonglong)uVar3 >> 8);
      uStack_43._0_3_ = (undefined3)((ulonglong)uVar3 >> 0x28);
      uStack_43._3_1_ = (undefined1)*(undefined4 *)(param_2 + 5);
      uStack_3f._3_1_ = (undefined1)*(undefined4 *)((longlong)param_2 + 0x2c);
      uStack_67 = CONCAT13(uStack_3f._3_1_,(int3)((uint)*(undefined4 *)(param_2 + 5) >> 8));
      uVar6 = (undefined3)((uint)*(undefined4 *)((longlong)param_2 + 0x2c) >> 8);
      uStack_3b._3_1_ = (undefined1)uVar5;
      uStack_3b = CONCAT13(uStack_3b._3_1_,uVar6);
      uStack_37 = (undefined3)((uint)uVar5 >> 8);
      local_7f = CONCAT17(local_50,uStack_57);
      uStack_77 = CONCAT17(uStack_48,uStack_4f);
      local_6f = uStack_47;
      uStack_6b = uStack_43;
      uStack_63 = CONCAT13(uStack_3b._3_1_,uVar6);
      uStack_5f = (undefined7)((ulonglong)param_2[6] >> 8);
      if (local_50 != -1) {
        uStack_3f = uStack_67;
        lVar8 = FUN_14035323f((longlong)&local_7f + 7);
        if (lVar8 != 0) goto LAB_1402a42f8;
      }
      param_1[1] = 2;
    }
  }
  else {
    if ((lVar8 != 5) || ((char)piVar4[1] != 't' || *piVar4 != 0x65697571)) {
LAB_1402a4315:
      uVar9 = FUN_140487f00(piVar4,lVar8,&PTR_s_basicUiquietpassive_1404ed660,3);
      FUN_1400011d8(uVar3,piVar4,1,1);
      if (cVar2 != -1) {
        FUN_1403d16d4(puVar1);
      }
      *(undefined8 *)(param_1 + 8) = uVar9;
LAB_1402a42fc:
      uVar7 = 1;
      goto LAB_1402a4306;
    }
    FUN_1400011d8(uVar3,piVar4,1,1);
    uVar3 = param_2[4];
    uVar5 = *(undefined4 *)(param_2 + 6);
    uStack_34 = *(undefined4 *)((longlong)param_2 + 0x34);
    local_50 = (char)*puVar1;
    uStack_4f = (undefined7)((ulonglong)*puVar1 >> 8);
    uStack_48 = (undefined1)uVar3;
    uStack_47 = (undefined4)((ulonglong)uVar3 >> 8);
    uStack_43._0_3_ = (undefined3)((ulonglong)uVar3 >> 0x28);
    uStack_43._3_1_ = (undefined1)*(undefined4 *)(param_2 + 5);
    uStack_3f._3_1_ = (undefined1)*(undefined4 *)((longlong)param_2 + 0x2c);
    uStack_67 = CONCAT13(uStack_3f._3_1_,(int3)((uint)*(undefined4 *)(param_2 + 5) >> 8));
    uVar6 = (undefined3)((uint)*(undefined4 *)((longlong)param_2 + 0x2c) >> 8);
    uStack_3b._3_1_ = (undefined1)uVar5;
    uStack_3b = CONCAT13(uStack_3b._3_1_,uVar6);
    uStack_37 = (undefined3)((uint)uVar5 >> 8);
    local_7f = CONCAT17(local_50,uStack_57);
    uStack_77 = CONCAT17(uStack_48,uStack_4f);
    local_6f = uStack_47;
    uStack_6b = uStack_43;
    uStack_63 = CONCAT13(uStack_3b._3_1_,uVar6);
    uStack_5f = (undefined7)((ulonglong)param_2[6] >> 8);
    if (local_50 != -1) {
      uStack_3f = uStack_67;
      lVar8 = FUN_14035323f((longlong)&local_7f + 7);
      if (lVar8 != 0) goto LAB_1402a42f8;
    }
    param_1[1] = 1;
  }
  uVar7 = 0;
LAB_1402a4306:
  *param_1 = uVar7;
  return;
}


