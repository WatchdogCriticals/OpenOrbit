// FUN_14018ce2e @ 14018ce2e size=267

void FUN_14018ce2e(undefined1 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined3 uVar5;
  undefined1 uVar6;
  longlong lVar7;
  char local_90;
  char local_8f;
  undefined8 local_88;
  undefined7 uStack_7f;
  char local_78;
  undefined7 uStack_77;
  undefined1 uStack_70;
  undefined4 uStack_6f;
  undefined4 uStack_6b;
  undefined4 uStack_67;
  undefined4 uStack_63;
  undefined3 uStack_5f;
  undefined4 uStack_5c;
  char local_58;
  undefined8 local_57;
  undefined8 uStack_4f;
  undefined4 local_47;
  undefined4 uStack_43;
  undefined4 uStack_3f;
  undefined4 uStack_3b;
  undefined7 uStack_37;
  
  cVar1 = *(char *)(param_2 + 3);
  uVar2 = *param_2;
  uVar3 = param_2[1];
  FUN_14018cf76(&local_90,uVar3,param_2[2]);
  FUN_1400011d8(uVar2,uVar3,1,1);
  if (local_90 == '\x01') {
    if (cVar1 != -1) {
      FUN_1403d16d4(param_2 + 3);
    }
    *(undefined8 *)(param_1 + 8) = local_88;
LAB_14018cf1d:
    uVar6 = 1;
  }
  else {
    uVar2 = param_2[3];
    uVar3 = param_2[4];
    uVar4 = *(undefined4 *)(param_2 + 6);
    uStack_5c = *(undefined4 *)((longlong)param_2 + 0x34);
    local_78 = (char)uVar2;
    uStack_77 = (undefined7)((ulonglong)uVar2 >> 8);
    uStack_70 = (undefined1)uVar3;
    uStack_6f = (undefined4)((ulonglong)uVar3 >> 8);
    uStack_6b._0_3_ = (undefined3)((ulonglong)uVar3 >> 0x28);
    uStack_6b._3_1_ = (undefined1)*(undefined4 *)(param_2 + 5);
    uStack_67._3_1_ = (undefined1)*(undefined4 *)((longlong)param_2 + 0x2c);
    uStack_67 = CONCAT13(uStack_67._3_1_,(int3)((uint)*(undefined4 *)(param_2 + 5) >> 8));
    uVar5 = (undefined3)((uint)*(undefined4 *)((longlong)param_2 + 0x2c) >> 8);
    uStack_63._3_1_ = (undefined1)uVar4;
    uStack_63 = CONCAT13(uStack_63._3_1_,uVar5);
    uStack_5f = (undefined3)((uint)uVar4 >> 8);
    local_58 = local_8f;
    local_57 = CONCAT17(local_78,uStack_7f);
    uStack_4f = CONCAT17(uStack_70,uStack_77);
    local_47 = uStack_6f;
    uStack_43 = uStack_6b;
    uStack_3b = CONCAT13(uStack_63._3_1_,uVar5);
    uStack_37 = (undefined7)((ulonglong)param_2[6] >> 8);
    uStack_3f = uStack_67;
    if (local_8f == '\0') {
      if (local_78 != -1) {
        lVar7 = FUN_14035323f();
        if (lVar7 != 0) goto LAB_14018cf19;
      }
      param_1[1] = 0;
    }
    else if (local_8f == '\x01') {
      if (local_78 != -1) {
        lVar7 = FUN_14035323f();
        if (lVar7 != 0) {
LAB_14018cf19:
          *(longlong *)(param_1 + 8) = lVar7;
          goto LAB_14018cf1d;
        }
      }
      param_1[1] = 1;
    }
    else {
      if (local_78 != -1) {
        lVar7 = FUN_14035323f();
        if (lVar7 != 0) goto LAB_14018cf19;
      }
      param_1[1] = 2;
    }
    uVar6 = 0;
  }
  *param_1 = uVar6;
  return;
}


