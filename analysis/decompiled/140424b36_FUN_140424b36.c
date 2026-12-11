// FUN_140424b36 @ 140424b36 size=410

void FUN_140424b36(undefined1 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined1 uVar2;
  int iVar3;
  undefined *puVar4;
  char *pcVar5;
  int local_b4;
  longlong *local_b0;
  longlong **local_a8;
  IErrorInfo *local_a0;
  undefined *local_98;
  undefined8 local_90;
  undefined8 local_88;
  char *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined8 **local_48;
  undefined8 *local_40;
  code *local_38;
  longlong ***local_30;
  code *local_28;
  
  local_b0 = (longlong *)0x0;
  local_b4 = 0;
  iVar3 = (**(code **)(*(longlong *)*param_2 + 0x20))
                    ((longlong *)*param_2,0xffffffff,1,&local_b0,&local_b4);
  if (iVar3 < 0) {
    local_a0 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_a0);
    *(int *)(param_1 + 4) = iVar3;
    *param_1 = 0;
    if (local_a0 != (IErrorInfo *)0x0) {
      (*local_a0->lpVtbl->Release)(local_a0);
    }
  }
  else {
    if (local_b4 != 0) {
      if (4 < DAT_1405cbcb8) {
        local_30 = &local_a8;
        local_48 = &local_40;
        local_38 = FUN_14041e6d4;
        local_28 = FUN_140424cd0;
        local_70 = 5;
        local_68 = &DAT_140575245;
        local_60 = 0x16;
        local_50 = &DAT_140575228;
        local_a0 = (IErrorInfo *)0x0;
        local_98 = &DAT_140575245;
        local_90 = 0x16;
        local_88 = 0;
        local_80 = 
        "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\wmi-0.18.4\\src\\result_enumerator.rs"
        ;
        local_78 = 0x5a;
        local_58 = 0xe200000001;
        puVar4 = &DAT_1404df888;
        if (DAT_1405c9908 == 2) {
          puVar4 = PTR_DAT_1405c9070;
        }
        pcVar5 = 
        "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\memchr-2.8.3\\src\\arch\\all\\twoway.rs"
        ;
        if (DAT_1405c9908 == 2) {
          pcVar5 = DAT_1405c9068;
        }
        local_a8 = &local_b0;
        local_40 = param_2;
        (**(code **)(puVar4 + 0x20))(pcVar5);
      }
      plVar1 = local_b0;
      local_a0 = (IErrorInfo *)CONCAT71(local_a0._1_7_,0xd);
      if (local_b0 == (longlong *)0x0) {
        uVar2 = 0xd;
      }
      else {
        FUN_140420b76(&local_a0);
        uVar2 = 0xff;
      }
      *param_1 = uVar2;
      *(longlong **)(param_1 + 8) = plVar1;
      return;
    }
    *param_1 = 0xfe;
  }
  if (local_b0 != (longlong *)0x0) {
    (**(code **)(*local_b0 + 0x10))();
  }
  return;
}


