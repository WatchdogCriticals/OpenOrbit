// FUN_1403222ec @ 1403222ec size=278

void FUN_1403222ec(longlong *param_1,undefined8 param_2)

{
  undefined1 uVar1;
  longlong lVar2;
  longlong lVar3;
  ushort uVar4;
  ushort local_f0;
  undefined1 local_ee [126];
  undefined1 local_70 [32];
  longlong *local_50;
  
  if (*param_1 == -1) {
    local_f0 = 0xdfe;
    if ((char)param_1[4] != '\0') {
      local_f0 = *(ushort *)((longlong)param_1 + 0x22) << 8 |
                 *(ushort *)((longlong)param_1 + 0x22) >> 8;
    }
    FUN_140348900(param_2,&local_f0);
    lVar2 = param_1[2];
    lVar3 = param_1[3];
    uVar4 = (ushort)lVar3;
    local_f0 = uVar4 << 8 | uVar4 >> 8;
    FUN_140348900(param_2,&local_f0,local_ee);
    FUN_140348900(param_2,lVar2,lVar3 + lVar2);
    return;
  }
  local_f0 = 0xdfe;
  FUN_140348900(param_2,&local_f0);
  local_f0 = CONCAT11(local_f0._1_1_,0x1d);
  FUN_14031f7ea(local_70,&local_f0,param_2);
  uVar1 = *(undefined1 *)((longlong)param_1 + 0x34);
  lVar2 = local_50[2];
  if (lVar2 == *local_50) {
    FUN_14046a7b0(local_50);
  }
  *(undefined1 *)(local_50[1] + lVar2) = uVar1;
  local_50[2] = lVar2 + 1;
                    /* WARNING: Could not recover jumptable at 0x000140322378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_140584964 + *(int *)(&DAT_140584964 + (ulonglong)*(ushort *)(param_1 + 6) * 4)))()
  ;
  return;
}


