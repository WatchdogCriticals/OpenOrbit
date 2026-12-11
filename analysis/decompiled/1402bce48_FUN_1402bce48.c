// FUN_1402bce48 @ 1402bce48 size=427

void FUN_1402bce48(undefined8 *param_1,undefined8 *param_2,longlong *param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  code *pcVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined2 uVar19;
  undefined1 local_71;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  longlong local_40;
  
  plVar5 = (longlong *)*param_2;
  uVar6 = plVar5[5];
  if (0x7fff < uVar6) {
    lVar8 = param_2[1];
    uVar10 = param_2[2];
    uVar11 = param_2[3];
    uVar12 = param_2[4];
    (**(code **)(*param_3 + 0x20))(param_3[3],param_3[1],param_3[2]);
    if (lVar8 != 0) {
      (**(code **)(lVar8 + 0x20))(uVar12,uVar10,uVar11);
    }
    FUN_14046c2c0("size overflows MAX_SIZE",0x17,&local_71,&DAT_140549408,
                  &PTR_s____cargo_registry_src_index_crat_14054b230);
                    /* WARNING: Does not return */
    pcVar13 = (code *)invalidInstructionException();
    (*pcVar13)();
  }
  uVar19 = *(undefined2 *)(param_2 + 6);
  uVar7 = param_2[5];
  bVar2 = *(byte *)((longlong)param_2 + 0x32);
  local_40 = param_3[4];
  local_60 = (undefined4)*param_3;
  uStack_5c = *(undefined4 *)((longlong)param_3 + 4);
  uStack_58 = (undefined4)param_3[1];
  uStack_54 = *(undefined4 *)((longlong)param_3 + 0xc);
  local_50 = (undefined4)param_3[2];
  uStack_4c = *(undefined4 *)((longlong)param_3 + 0x14);
  uStack_48 = (undefined4)param_3[3];
  uStack_44 = *(undefined4 *)((longlong)param_3 + 0x1c);
  if (uVar6 == plVar5[3]) {
    FUN_1400313bd();
  }
  lVar8 = plVar5[4];
  lVar15 = uVar6 * 0x68;
  *(undefined8 *)(lVar8 + lVar15) = 0;
  puVar1 = (undefined8 *)(lVar8 + 8 + lVar15);
  *puVar1 = local_70;
  puVar1[1] = uStack_68;
  puVar1 = (undefined8 *)(lVar8 + 0x18 + lVar15);
  *puVar1 = CONCAT44(uStack_5c,local_60);
  puVar1[1] = CONCAT44(uStack_54,uStack_58);
  puVar1 = (undefined8 *)(lVar8 + 0x28 + lVar15);
  *puVar1 = CONCAT44(uStack_4c,local_50);
  puVar1[1] = CONCAT44(uStack_44,uStack_48);
  *(longlong *)(lVar8 + 0x38 + lVar15) = local_40;
  uVar10 = param_2[2];
  uVar11 = param_2[3];
  uVar12 = param_2[4];
  puVar1 = (undefined8 *)(lVar8 + 0x40 + lVar15);
  *puVar1 = param_2[1];
  puVar1[1] = uVar10;
  puVar1 = (undefined8 *)(lVar8 + 0x50 + lVar15);
  *puVar1 = uVar11;
  puVar1[1] = uVar12;
  *(undefined2 *)(lVar8 + 0x60 + lVar15) = uVar19;
  plVar5[5] = uVar6 + 1;
  lVar8 = plVar5[9];
  uVar9 = plVar5[10];
  uVar16 = 0;
  uVar17 = uVar6 & 0xffffffff;
  uVar14 = uVar7;
  while( true ) {
    do {
      uVar18 = uVar14;
      uVar14 = 0;
    } while (uVar9 <= uVar18);
    uVar3 = *(ushort *)(lVar8 + uVar18 * 4);
    if (uVar3 == 0xffff) break;
    uVar16 = uVar16 + 1;
    uVar4 = *(undefined2 *)(lVar8 + 2 + uVar18 * 4);
    *(short *)(lVar8 + uVar18 * 4) = (short)uVar17;
    *(undefined2 *)(lVar8 + 2 + uVar18 * 4) = uVar19;
    uVar17 = (ulonglong)uVar3;
    uVar14 = uVar18 + 1;
    uVar19 = uVar4;
  }
  *(short *)(lVar8 + uVar18 * 4) = (short)uVar17;
  *(undefined2 *)(lVar8 + 2 + uVar18 * 4) = uVar19;
  if (((uVar16 < 0x80 & (bVar2 ^ 1)) == 0) && (*plVar5 == 0)) {
    *plVar5 = 1;
  }
  *param_1 = plVar5;
  param_1[1] = uVar7;
  param_1[2] = uVar6;
  return;
}


