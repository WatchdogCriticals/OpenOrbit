// FUN_14031d60d @ 14031d60d size=453

void FUN_14031d60d(undefined8 *param_1,ulonglong param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong local_88;
  ulonglong local_80;
  ulonglong local_78;
  longlong local_70;
  longlong lStack_68;
  longlong local_60;
  char local_58;
  undefined1 local_57;
  undefined2 local_56;
  undefined2 local_54;
  undefined4 local_52;
  undefined4 uStack_4e;
  undefined4 uStack_4a;
  undefined4 uStack_46;
  undefined2 local_42;
  
  local_70 = 0;
  lStack_68 = 2;
  local_60 = 0;
  uVar5 = param_2;
  FUN_140318cf0(&local_88,&DAT_140551c40);
  if ((local_88 & 0xff) == 0xff) {
    uVar4 = FUN_140312e79(param_2);
    if (uVar4 != 0) {
      local_78 = 0;
      if (local_80 != 0) {
        lVar7 = 2;
        lVar6 = 0;
        local_88 = uVar4;
        do {
          FUN_140318265(&local_58,&local_88);
          uVar2 = local_54;
          uVar1 = local_56;
          if (local_58 == -2) break;
          if (local_58 != -1) {
            *(undefined2 *)((longlong)param_1 + 0x1e) = local_42;
            *(undefined4 *)((longlong)param_1 + 0xe) = local_52;
            *(undefined4 *)((longlong)param_1 + 0x12) = uStack_4e;
            *(undefined4 *)((longlong)param_1 + 0x16) = uStack_4a;
            *(undefined4 *)((longlong)param_1 + 0x1a) = uStack_46;
            *(char *)(param_1 + 1) = local_58;
            *(undefined1 *)((longlong)param_1 + 9) = local_57;
            *(undefined2 *)((longlong)param_1 + 10) = local_56;
            *(undefined2 *)((longlong)param_1 + 0xc) = local_54;
            *param_1 = 1;
            lVar7 = local_70;
            lVar6 = lStack_68;
            goto LAB_14031d6a0;
          }
          if (lVar6 == local_70) {
            FUN_14031d808(&local_70);
            lVar7 = lStack_68;
          }
          *(undefined2 *)(lVar7 + lVar6 * 4) = uVar1;
          *(undefined2 *)(lVar7 + 2 + lVar6 * 4) = uVar2;
          lVar6 = lVar6 + 1;
          local_60 = lVar6;
        } while (local_78 < local_80);
      }
      param_1[3] = local_60;
      param_1[1] = local_70;
      param_1[2] = lStack_68;
      *param_1 = 0;
      return;
    }
    uVar3 = 0xb;
    uVar4 = 0;
  }
  else {
    uVar3 = (local_88 >> 8 & 0xffffffff) << 8 | local_88 & 0xffffff0000000000 | local_88 & 0xff;
    uVar4 = local_78;
    uVar5 = local_80;
  }
  param_1[1] = uVar3;
  param_1[2] = uVar5;
  param_1[3] = uVar4;
  *param_1 = 1;
  lVar7 = 0;
  lVar6 = 2;
LAB_14031d6a0:
  FUN_1400011d8(lVar7,lVar6,2,4);
  return;
}


