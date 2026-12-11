// FUN_1403cf6eb @ 1403cf6eb size=311

LPVOID FUN_1403cf6eb(longlong *param_1)

{
  LPVOID lpMem;
  HANDLE pvVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  LPVOID lpMem_00;
  undefined8 *puVar5;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  longlong local_f8;
  char local_e8;
  undefined4 local_e7;
  undefined4 uStack_e3;
  undefined4 uStack_df;
  undefined4 uStack_db;
  undefined4 local_d7;
  undefined4 uStack_d3;
  undefined4 uStack_cf;
  undefined4 uStack_cb;
  undefined3 uStack_c7;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined3 uStack_38;
  undefined4 uStack_35;
  undefined4 local_31;
  undefined4 uStack_2d;
  
  lVar3 = *param_1;
  lpMem = (LPVOID)param_1[1];
  *param_1 = 0;
  if (lVar3 == 4) {
    puVar4 = (undefined8 *)((longlong)lpMem + 0x10);
    puVar5 = &local_b8;
    for (lVar3 = 0xb; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_1403cf822(&local_108);
    lpMem_00 = (LPVOID)CONCAT44(uStack_104,local_108);
    if (local_e8 != '\x02') {
      local_58 = local_e7;
      uStack_54 = uStack_e3;
      uStack_50 = uStack_df;
      uStack_4c = uStack_db;
      local_48 = local_d7;
      uStack_44 = uStack_d3;
      uStack_40 = uStack_cf;
      uStack_3c = uStack_cb;
      uStack_38 = uStack_c7;
      uStack_35 = uStack_c4;
      local_31 = uStack_c0;
      uStack_2d = uStack_bc;
      if (CONCAT44(uStack_fc,uStack_100) != 0) {
        pvVar1 = GetProcessHeap();
        HeapFree(pvVar1,0,lpMem_00);
      }
      local_b8 = CONCAT35((undefined3)uStack_4c,CONCAT41(uStack_50,uStack_54._3_1_));
      uStack_b0 = CONCAT35((undefined3)uStack_44,CONCAT41(local_48,uStack_4c._3_1_));
      local_98 = CONCAT44(uStack_2d,local_31);
      local_a8 = CONCAT31((undefined3)uStack_40,uStack_44._3_1_);
      uStack_a4 = CONCAT31((undefined3)uStack_3c,uStack_40._3_1_);
      uStack_a0 = CONCAT31(uStack_38,uStack_3c._3_1_);
      uStack_9c = uStack_35;
      uVar2 = (ulonglong)(local_b8 == 0);
      local_f8 = *(longlong *)(&local_a8 + uVar2 * 2);
      local_108 = *(undefined4 *)(&local_b8 + uVar2);
      uStack_104 = *(undefined4 *)((longlong)&local_b8 + uVar2 * 8 + 4);
      uStack_100 = *(undefined4 *)(&uStack_b0 + uVar2);
      uStack_fc = *(undefined4 *)((longlong)&uStack_b0 + uVar2 * 8 + 4);
      lpMem_00 = (LPVOID)0x0;
      FUN_1403cf870(0,lpMem);
      *param_1 = 1;
      param_1[3] = local_f8;
      *(undefined4 *)(param_1 + 1) = local_108;
      *(undefined4 *)((longlong)param_1 + 0xc) = uStack_104;
      *(undefined4 *)(param_1 + 2) = uStack_100;
      *(undefined4 *)((longlong)param_1 + 0x14) = uStack_fc;
    }
    pvVar1 = GetProcessHeap();
    HeapFree(pvVar1,0,lpMem);
  }
  else {
    FUN_1403cf870(lVar3,lpMem);
    lpMem_00 = (LPVOID)0x0;
  }
  return lpMem_00;
}


