// FUN_14008991b @ 14008991b size=174

void FUN_14008991b(longlong *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char cVar4;
  longlong local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_90;
  
  FUN_14010341b(&local_d8);
  uVar3 = uStack_d0;
  uVar1 = CONCAT44(uStack_c4,local_c8);
  uVar2 = CONCAT44(uStack_bc,uStack_c0);
  local_90 = *(undefined4 *)(param_2 + 0x88);
  uStack_d0 = 0x12;
  local_c8 = local_d8;
  uStack_c4 = uStack_d4;
  uStack_c0 = uVar3;
  uStack_bc = uStack_cc;
  local_d8 = CONCAT31(local_d8._1_3_,0x20);
  FUN_1403b46cb(&local_f0,param_2,&local_d8);
  if (local_f0 == -1) {
    cVar4 = FUN_1400899c9(uVar1,uVar2);
    local_f0 = 4;
    if (cVar4 != '\x02') {
      *(char *)(param_1 + 1) = cVar4;
      local_f0 = -1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 1) = local_e8;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_e4;
    *(undefined4 *)(param_1 + 2) = uStack_e0;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_dc;
  }
  *param_1 = local_f0;
  FUN_14007da25(uVar1,uVar2);
  return;
}


