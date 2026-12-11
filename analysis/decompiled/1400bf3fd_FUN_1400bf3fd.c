// FUN_1400bf3fd @ 1400bf3fd size=252

void FUN_1400bf3fd(char *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  IErrorInfo *pIVar1;
  int iVar2;
  longlong lVar3;
  undefined *puVar4;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined7 uStack_38;
  undefined8 uStack_31;
  
  lVar3 = FUN_14042096b(param_3,param_4);
  FUN_140425d86(&local_68,param_5);
  if ((char)local_68 == -1) {
    local_68 = uStack_60;
    uStack_64 = uStack_5c;
    uStack_60 = uStack_58;
    uStack_5c = uStack_54;
    uStack_58 = (undefined4)local_50;
    uStack_54 = (undefined4)((ulonglong)local_50 >> 0x20);
    if (lVar3 == 0) {
      puVar4 = &DAT_140574d48;
    }
    else {
      puVar4 = *(undefined **)(lVar3 + 0x10);
    }
    iVar2 = (**(code **)(*param_2 + 0x28))(param_2,puVar4,0,&local_68,0);
    if (iVar2 < 0) {
      local_48 = (IErrorInfo *)0x0;
      GetErrorInfo(0,(IErrorInfo **)&local_48);
      *(int *)(param_1 + 4) = iVar2;
      *param_1 = '\0';
      if (local_48 != (IErrorInfo *)0x0) {
        (*local_48->lpVtbl->Release)(local_48);
      }
    }
    else {
      *param_1 = -1;
    }
    FUN_14041d8d0(&local_68);
  }
  else {
    pIVar1 = (IErrorInfo *)CONCAT17((undefined1)uStack_60,CONCAT43(uStack_64,local_68._1_3_));
    uStack_38 = (undefined7)(CONCAT44(uStack_54,uStack_58) >> 8);
    uStack_31 = local_50;
    uStack_40 = (undefined4)CONCAT43(uStack_5c,uStack_60._1_3_);
    uStack_3c = (undefined4)
                (CONCAT17((undefined1)uStack_58,CONCAT43(uStack_5c,uStack_60._1_3_)) >> 0x20);
    *(ulonglong *)(param_1 + 0x10) = CONCAT71(uStack_38,(undefined1)uStack_58);
    *(undefined8 *)(param_1 + 0x18) = local_50;
    local_48._0_4_ = (undefined4)CONCAT43(uStack_64,local_68._1_3_);
    local_48._4_4_ = (undefined4)((ulonglong)pIVar1 >> 0x20);
    *(undefined4 *)(param_1 + 1) = (undefined4)local_48;
    *(undefined4 *)(param_1 + 5) = local_48._4_4_;
    *(undefined4 *)(param_1 + 9) = uStack_40;
    *(undefined4 *)(param_1 + 0xd) = uStack_3c;
    *param_1 = (char)local_68;
    local_48 = pIVar1;
  }
  FUN_1404208c3(lVar3);
  return;
}


