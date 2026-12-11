// FUN_1403401ea @ 1403401ea size=401

char * FUN_1403401ea(char *param_1,LPVOID param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  HANDLE hHeap;
  int iVar2;
  int iVar3;
  char local_c0;
  undefined4 local_bf;
  undefined4 uStack_bb;
  undefined4 uStack_b7;
  undefined4 uStack_b3;
  undefined4 local_af;
  undefined4 uStack_ab;
  undefined4 uStack_a7;
  undefined4 uStack_a3;
  undefined4 local_9f;
  undefined4 uStack_9b;
  undefined4 uStack_97;
  undefined4 uStack_93;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  longlong local_80;
  longlong local_78;
  undefined1 local_70;
  char local_68;
  undefined4 local_67;
  undefined3 uStack_63;
  longlong *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((*param_4 < -0x7ffffffffffffffb) || (param_4[3] != -0x7ffffffffffffff1)) {
    FUN_14032d560(&local_68,param_4,&DAT_140550ba0,1,&DAT_140550a58,1);
    if (local_68 != -1) {
      *(uint *)(param_1 + 4) = CONCAT31(uStack_63,local_67._3_1_);
      *(undefined4 *)(param_1 + 1) = local_67;
      *(undefined4 *)(param_1 + 0x10) = local_58;
      *(undefined4 *)(param_1 + 0x14) = uStack_54;
      *(undefined4 *)(param_1 + 0x18) = uStack_50;
      *(undefined4 *)(param_1 + 0x1c) = uStack_4c;
      *(undefined4 *)(param_1 + 0x20) = local_48;
      *(undefined4 *)(param_1 + 0x24) = uStack_44;
      *(undefined4 *)(param_1 + 0x28) = uStack_40;
      *(undefined4 *)(param_1 + 0x2c) = uStack_3c;
      *(undefined4 *)(param_1 + 0x30) = local_38;
      *(undefined4 *)(param_1 + 0x34) = uStack_34;
      *(undefined4 *)(param_1 + 0x38) = uStack_30;
      *(undefined4 *)(param_1 + 0x3c) = uStack_2c;
      *param_1 = local_68;
      *(longlong **)(param_1 + 8) = local_60;
      goto LAB_140340329;
    }
  }
  else {
    local_60 = param_4 + 4;
  }
  lVar1 = *param_3;
  local_78 = 0;
  if (*(longlong *)(lVar1 + 0x2f0) != -1) {
    local_78 = lVar1 + 0x2f0;
  }
  local_70 = *(undefined1 *)(lVar1 + 0x33d);
  local_80 = lVar1 + 0xc0;
  iVar2 = *(int *)(lVar1 + 0x330) + 1;
  iVar3 = -1;
  if (iVar2 != 0) {
    iVar3 = iVar2;
  }
  *(int *)(lVar1 + 0x330) = iVar3;
  FUN_14033fbf4(&local_c0,param_2,&local_80,local_60);
  if (local_c0 == -1) {
    *(LPVOID *)(param_1 + 8) = param_2;
    *(undefined ***)(param_1 + 0x10) = &PTR_LAB_140554fe0;
    *param_1 = -1;
    FUN_140300b17(param_4);
    return param_1;
  }
  *(ulonglong *)(param_1 + 0x30) = CONCAT71(uStack_8f,uStack_93._3_1_);
  *(undefined8 *)(param_1 + 0x38) = uStack_88;
  *(undefined4 *)(param_1 + 0x21) = local_9f;
  *(undefined4 *)(param_1 + 0x25) = uStack_9b;
  *(undefined4 *)(param_1 + 0x29) = uStack_97;
  *(undefined4 *)(param_1 + 0x2d) = uStack_93;
  *(undefined4 *)(param_1 + 0x11) = local_af;
  *(undefined4 *)(param_1 + 0x15) = uStack_ab;
  *(undefined4 *)(param_1 + 0x19) = uStack_a7;
  *(undefined4 *)(param_1 + 0x1d) = uStack_a3;
  *(undefined4 *)(param_1 + 1) = local_bf;
  *(undefined4 *)(param_1 + 5) = uStack_bb;
  *(undefined4 *)(param_1 + 9) = uStack_b7;
  *(undefined4 *)(param_1 + 0xd) = uStack_b3;
  *param_1 = local_c0;
LAB_140340329:
  FUN_140300b17(param_4);
  FUN_14033f15e(param_2);
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


