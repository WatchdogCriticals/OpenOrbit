// FUN_1403b26aa @ 1403b26aa size=673

void FUN_1403b26aa(undefined4 *param_1,longlong *param_2,undefined1 *param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ushort uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulonglong local_a0;
  undefined4 local_94;
  undefined1 *local_90;
  undefined8 local_88;
  longlong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  lVar6 = *param_2;
  uVar8 = param_2[2];
  uVar5 = *(ushort *)(lVar6 + 0xe6);
  puVar2 = (undefined4 *)(lVar6 + 0xb8 + uVar8 * 4);
  uVar3 = *puVar2;
  lVar10 = ~uVar8 + (ulonglong)uVar5;
  local_90 = param_3;
  FUN_140469a10(puVar2,lVar6 + uVar8 * 4 + 0xbc,lVar10 * 4);
  puVar1 = (undefined8 *)(lVar6 + uVar8 * 0x10);
  local_88 = *puVar1;
  uVar4 = puVar1[1];
  FUN_140469a10(lVar6 + uVar8 * 0x10,puVar1 + 2,lVar10 * 0x10);
  uVar5 = uVar5 - 1;
  *(ushort *)(lVar6 + 0xe6) = uVar5;
  lVar10 = param_2[1];
  local_94 = uVar3;
  if (4 < uVar5) goto LAB_1403b291b;
  FUN_1403b1ea0(&local_80,lVar6,param_2[1]);
  lVar10 = local_50;
  lVar6 = local_60;
  if (local_80 == 0) {
    if (0xb < (uint)*(ushort *)(local_60 + 0xe6) + (uint)*(ushort *)(local_50 + 0xe6) + 1) {
      FUN_1403b1f55(&local_78,1);
      uVar8 = uVar8 + 1;
      local_58 = local_48;
LAB_1403b281e:
      local_b0 = lVar10;
      uStack_a8 = local_58;
      goto LAB_1403b2828;
    }
    uVar9 = 1;
LAB_1403b27e5:
    FUN_1403b294b(&local_b0,&local_78,uVar9,uVar8);
  }
  else {
    if ((int)local_80 != 2) {
      if (0xb < (uint)*(ushort *)(local_50 + 0xe6) + (uint)*(ushort *)(local_60 + 0xe6) + 1) {
        FUN_1403b2384(&local_78,1);
        lVar10 = lVar6;
        goto LAB_1403b281e;
      }
      uVar9 = 0;
      goto LAB_1403b27e5;
    }
    local_b0 = CONCAT44(uStack_74,local_78);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
LAB_1403b2828:
    local_a0 = uVar8;
  }
  uVar8 = local_a0;
  lVar6 = *(longlong *)(local_b0 + 0xb0);
  if (lVar6 != 0) {
    lVar10 = uStack_a8 + 1;
    while( true ) {
      uVar5 = *(ushort *)(lVar6 + 0xe6);
      uVar7 = (ulonglong)uVar5;
      if (4 < uVar7) break;
      FUN_1403b1ea0(&local_80,lVar6,lVar10);
      if (local_80 == 0) {
        if (0xb < (uint)*(ushort *)(local_60 + 0xe6) + (uint)*(ushort *)(local_50 + 0xe6) + 1) {
          FUN_1403b1f55(&local_78,5 - uVar7);
          break;
        }
      }
      else {
        if ((int)local_80 == 2) {
          if (uVar5 == 0) {
            *local_90 = 1;
          }
          break;
        }
        if (0xb < (uint)*(ushort *)(local_60 + 0xe6) + (uint)*(ushort *)(local_50 + 0xe6) + 1) {
          FUN_1403b2384(&local_78,5 - uVar7);
          break;
        }
      }
      lVar10 = lVar6;
      lVar6 = FUN_1403b2172(&local_78);
      if (lVar6 == 0) break;
    }
  }
  lVar6 = local_b0;
  lVar10 = uStack_a8;
LAB_1403b291b:
  *param_1 = local_94;
  *(undefined8 *)(param_1 + 2) = local_88;
  *(undefined8 *)(param_1 + 4) = uVar4;
  *(longlong *)(param_1 + 6) = lVar6;
  *(longlong *)(param_1 + 8) = lVar10;
  *(ulonglong *)(param_1 + 10) = uVar8;
  return;
}


