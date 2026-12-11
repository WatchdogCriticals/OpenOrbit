// FUN_140249cf9 @ 140249cf9 size=224

void FUN_140249cf9(undefined4 *param_1,char *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  undefined1 local_39 [9];
  undefined8 local_30;
  
  if (*param_2 == '\x04') {
    lVar3 = *(longlong *)(param_2 + 0x18);
    if (lVar3 == 0) {
      puVar5 = &DAT_1404efdd8;
      ppuVar4 = (undefined **)local_39;
      lVar3 = 0;
    }
    else {
      lVar1 = *(longlong *)(param_2 + 0x10);
      FUN_1400d2d87(local_39 + 1,lVar1);
      if (local_39._1_4_ == 1) goto LAB_140249d5b;
      if (lVar3 == 1) {
        puVar5 = &DAT_1404efdd8;
        ppuVar4 = (undefined **)local_39;
        lVar3 = 1;
      }
      else {
        FUN_1400ea58d(local_39 + 1,lVar1 + 0x20);
        if (local_39[1] != '\0') goto LAB_140249d5b;
        uVar2 = 0;
        param_1[1] = local_39._5_4_;
        *(undefined1 *)(param_1 + 2) = local_39[2];
        if (lVar3 == 2) goto LAB_140249d78;
        ppuVar4 = &PTR_s_fewer_elements_in_array_140566d90;
        puVar5 = &DAT_1405669e0;
      }
    }
    local_30 = FUN_140487eb4(lVar3,ppuVar4,puVar5);
  }
  else {
    local_30 = FUN_14047d3ed(param_2,local_39,&DAT_1404efdd8);
  }
LAB_140249d5b:
  *(undefined8 *)(param_1 + 2) = local_30;
  uVar2 = 1;
LAB_140249d78:
  *param_1 = uVar2;
  return;
}


