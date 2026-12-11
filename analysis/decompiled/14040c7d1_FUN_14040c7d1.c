// FUN_14040c7d1 @ 14040c7d1 size=257

void FUN_14040c7d1(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 uVar3;
  longlong local_68;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 local_40;
  undefined7 uStack_3f;
  longlong lStack_38;
  
  FUN_14040bb1f(&local_68,param_2,6);
  lVar1 = CONCAT71(uStack_5f,local_60);
  lVar2 = CONCAT71(uStack_57,uStack_58);
  if (local_68 == -1) {
    FUN_14040c992(&local_68,param_2);
    uVar3 = local_60;
    if (local_68 == -1) {
      FUN_14040bb1f(&local_68,param_2,4);
      if (local_68 == -1) {
        param_1[1] = lVar1;
        param_1[2] = lVar2;
        param_1[3] = CONCAT71(uStack_5f,local_60);
        param_1[4] = CONCAT71(uStack_57,uStack_58);
        *(undefined1 *)(param_1 + 5) = uVar3;
        *param_1 = -1;
      }
      else {
        param_1[5] = CONCAT71(uStack_3f,local_40);
        param_1[6] = lStack_38;
        param_1[3] = CONCAT71(uStack_4f,uStack_50);
        param_1[4] = CONCAT71(uStack_47,uStack_48);
        *param_1 = local_68;
        param_1[1] = CONCAT71(uStack_5f,local_60);
        param_1[2] = CONCAT71(uStack_57,uStack_58);
      }
    }
    else {
      param_1[5] = CONCAT71(uStack_3f,local_40);
      param_1[6] = lStack_38;
      *(ulonglong *)((longlong)param_1 + 0x19) = CONCAT17(uStack_48,uStack_4f);
      *(ulonglong *)((longlong)param_1 + 0x21) = CONCAT17(local_40,uStack_47);
      *(ulonglong *)((longlong)param_1 + 9) = CONCAT17(uStack_58,uStack_5f);
      *(ulonglong *)((longlong)param_1 + 0x11) = CONCAT17(uStack_50,uStack_57);
      *param_1 = local_68;
      *(undefined1 *)(param_1 + 1) = local_60;
    }
  }
  else {
    param_1[5] = CONCAT71(uStack_3f,local_40);
    param_1[6] = lStack_38;
    param_1[3] = CONCAT71(uStack_4f,uStack_50);
    param_1[4] = CONCAT71(uStack_47,uStack_48);
    *param_1 = local_68;
    param_1[1] = lVar1;
    param_1[2] = lVar2;
  }
  return;
}


