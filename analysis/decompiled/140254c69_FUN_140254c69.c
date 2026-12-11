// FUN_140254c69 @ 140254c69 size=386

void FUN_140254c69(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  int local_80;
  int iStack_7c;
  int iStack_78;
  undefined1 uStack_74;
  undefined2 uStack_73;
  undefined1 uStack_71;
  int local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined8 local_60;
  undefined4 local_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined8 local_38;
  char local_30;
  undefined4 uStack_2f;
  undefined3 uStack_2b;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  FUN_14034d57c(&local_80);
  if ((char)local_80 == -1) {
    *(ulonglong *)(param_1 + 2) =
         CONCAT17(uStack_71,CONCAT25(uStack_73,CONCAT14(uStack_74,iStack_78)));
    *param_1 = -2;
    return;
  }
  uStack_2f = CONCAT13((undefined1)iStack_7c,local_80._1_3_);
  uStack_2b = (undefined3)((uint)iStack_7c >> 8);
  local_20 = local_70;
  iStack_1c = iStack_6c;
  iStack_18 = iStack_68;
  iStack_14 = iStack_64;
  local_30 = (char)local_80;
  FUN_1402423a7(&local_58);
  if ((char)local_58 == '\0') {
    iStack_7c = CONCAT31(iStack_7c._1_3_,local_58._1_1_);
    local_80 = -1;
    *(undefined8 *)(param_1 + 8) = local_60;
    param_1[4] = local_70;
    param_1[5] = iStack_6c;
    param_1[6] = iStack_68;
    param_1[7] = iStack_64;
    *param_1 = -1;
    *(undefined1 *)(param_1 + 1) = local_58._1_1_;
    *(ulonglong *)((longlong)param_1 + 5) = CONCAT17(uStack_74,CONCAT43(iStack_78,iStack_7c._1_3_));
    *(undefined2 *)((longlong)param_1 + 0xd) = uStack_73;
    *(undefined1 *)((longlong)param_1 + 0xf) = uStack_71;
  }
  else {
    iStack_78 = (int)uStack_50;
    uStack_74 = (undefined1)((ulonglong)uStack_50 >> 0x20);
    uStack_73 = (undefined2)((ulonglong)uStack_50 >> 0x28);
    uStack_71 = (undefined1)((ulonglong)uStack_50 >> 0x38);
    local_80 = -2;
    FUN_1402429fe();
    FUN_140242a19(&local_80,&local_30);
    if (local_80 == -1) {
      uStack_50 = CONCAT17(uStack_71,CONCAT25(uStack_73,CONCAT14(uStack_74,iStack_78)));
      local_58 = -2;
    }
    else {
      iVar1 = CONCAT13(uStack_71,CONCAT21(uStack_73,uStack_74));
      local_58 = local_80;
      iStack_54 = iStack_7c;
      uStack_50 = CONCAT44(iVar1,iStack_78);
      local_38 = local_60;
      if (local_80 != -2) {
        *(undefined8 *)(param_1 + 8) = local_60;
        *(ulonglong *)(param_1 + 4) = CONCAT44(iStack_6c,local_70);
        *(ulonglong *)(param_1 + 6) = CONCAT44(iStack_64,iStack_68);
        *param_1 = local_80;
        param_1[1] = iStack_7c;
        param_1[2] = iStack_78;
        param_1[3] = iVar1;
        goto LAB_140254d9d;
      }
    }
    FUN_1402429fe(&local_58);
    uVar2 = FUN_14047d27a("data did not match any variant of untagged enum Icon",0x34);
    *(undefined8 *)(param_1 + 2) = uVar2;
    *param_1 = -2;
  }
LAB_140254d9d:
  FUN_1400b84af(&local_30);
  return;
}


