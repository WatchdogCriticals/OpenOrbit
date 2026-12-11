// FUN_1403689b0 @ 1403689b0 size=441

void FUN_1403689b0(int *param_1)

{
  HANDLE hHeap;
  LPVOID pvVar1;
  longlong local_f8;
  LPVOID local_f0;
  int local_e0;
  int iStack_dc;
  uint uStack_d8;
  int iStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  uint local_3c;
  uint local_38;
  int local_34;
  longlong local_30;
  LPVOID local_28;
  undefined8 local_20;
  
  local_20 = 0xfffffffffffffffe;
  FUN_140362620(&local_e0);
  local_88 = CONCAT44(iStack_dc,local_e0);
  uStack_80 = (LPVOID)CONCAT44(iStack_d4,uStack_d8);
  pvVar1 = uStack_80;
  if (local_88 == -1) {
LAB_140368aa4:
    *(LPVOID *)(param_1 + 2) = pvVar1;
    param_1[0] = 2;
    param_1[1] = 0;
    return;
  }
  local_78 = local_d0;
  FUN_140365800(&local_f8,&local_88,1);
  pvVar1 = local_f0;
  if (local_f8 == -1) goto LAB_140368aa4;
  local_30 = local_f8;
  local_28 = local_f0;
  FUN_140366ae0(&local_e0,local_f0,0);
  if (local_e0 == 2) {
    if (((1 < (uStack_d8 & 3)) && ((uStack_d8 & 3) == 2)) && (iStack_d4 == 0x780)) {
      FUN_140366ae0(&local_88,local_28,0x200000);
      if ((int)local_88 == 2) {
        if ((1 < ((uint)uStack_80 & 3) - 2) && (((ulonglong)uStack_80 & 3) != 0)) {
          (**(code **)((longlong)uStack_80 + 0x17))((longlong)uStack_80 - 1);
        }
      }
      else if (((local_3c & 0x400) == 0) || ((local_38 & 0x20000000) == 0)) {
        *(ulonglong *)(param_1 + 0xf) = CONCAT44(uStack_48,local_4c);
        *(undefined8 *)(param_1 + 0x11) = uStack_44;
        *(undefined8 *)(param_1 + 0xc) = uStack_58;
        *(ulonglong *)(param_1 + 0xe) = CONCAT44(local_4c,uStack_50);
        *(undefined8 *)(param_1 + 8) = local_68;
        *(undefined8 *)(param_1 + 10) = uStack_60;
        *(undefined8 *)(param_1 + 4) = local_78;
        *(undefined8 *)(param_1 + 6) = uStack_70;
        *param_1 = (int)local_88;
        param_1[1] = local_88._4_4_;
        param_1[2] = (uint)uStack_80;
        param_1[3] = uStack_80._4_4_;
        param_1[0x13] = local_3c;
        param_1[0x14] = local_38;
        param_1[0x15] = local_34;
        goto LAB_140368ae9;
      }
      *(ulonglong *)(param_1 + 2) = CONCAT44(iStack_d4,uStack_d8);
      param_1[0] = 2;
      param_1[1] = 0;
      goto LAB_140368ae9;
    }
  }
  *(undefined8 *)(param_1 + 0x14) = local_90;
  *(undefined8 *)(param_1 + 0x10) = local_a0;
  *(undefined8 *)(param_1 + 0x12) = uStack_98;
  *(undefined8 *)(param_1 + 0xc) = local_b0;
  *(undefined8 *)(param_1 + 0xe) = uStack_a8;
  *(undefined8 *)(param_1 + 8) = local_c0;
  *(undefined8 *)(param_1 + 10) = uStack_b8;
  *(undefined8 *)(param_1 + 4) = local_d0;
  *(undefined8 *)(param_1 + 6) = uStack_c8;
  *param_1 = local_e0;
  param_1[1] = iStack_dc;
  param_1[2] = uStack_d8;
  param_1[3] = iStack_d4;
LAB_140368ae9:
  if (local_30 == 0) {
    return;
  }
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140368b09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,local_28);
  return;
}


