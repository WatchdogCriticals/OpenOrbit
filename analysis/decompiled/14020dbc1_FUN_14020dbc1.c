// FUN_14020dbc1 @ 14020dbc1 size=425

void FUN_14020dbc1(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvVar6;
  void *pvVar7;
  char cVar8;
  int iVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulonglong _Size;
  char cVar14;
  undefined8 local_b8;
  void *local_b0;
  ulonglong local_a8;
  undefined8 local_a0;
  void *local_98;
  ulonglong local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined2 uStack_80;
  undefined2 local_7e;
  undefined4 uStack_7c;
  undefined2 uStack_78;
  undefined8 uStack_76;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  cVar8 = FUN_140210631(param_2,param_2 + -10);
  if (cVar8 != '\0') {
    local_68 = *param_2;
    uStack_60 = param_2[1];
    local_58 = param_2[2];
    uStack_50 = param_2[3];
    uVar4 = param_2[4];
    uVar5 = param_2[5];
    uStack_76 = *(undefined8 *)((longlong)param_2 + 0x42);
    uStack_78 = (undefined2)((ulonglong)*(undefined8 *)((longlong)param_2 + 0x3a) >> 0x30);
    uStack_88 = *(undefined4 *)(param_2 + 6);
    uStack_84 = *(undefined4 *)((longlong)param_2 + 0x34);
    uStack_7c = *(undefined4 *)((longlong)param_2 + 0x3c);
    uStack_80 = (undefined2)*(undefined4 *)(param_2 + 7);
    local_7e = (undefined2)((uint)*(undefined4 *)(param_2 + 7) >> 0x10);
    cVar8 = *(char *)((longlong)param_2 + 0x4a);
    uVar3 = *(undefined4 *)((longlong)param_2 + 0x4b);
    uVar2 = *(undefined1 *)((longlong)param_2 + 0x4f);
    puVar12 = param_2 + -0x10;
    do {
      puVar11 = puVar12;
      puVar1 = puVar11 + 6;
      puVar12 = puVar1;
      puVar13 = puVar11 + 0x10;
      for (lVar10 = 10; lVar10 != 0; lVar10 = lVar10 + -1) {
        *puVar13 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar13 = puVar13 + 1;
      }
      if (puVar1 == param_1) break;
      cVar14 = *(char *)((longlong)puVar11 + 0x2a) - cVar8;
      if (cVar14 == '\0') {
        FUN_140001e30(&local_b8,uVar4,uVar5);
        FUN_140001e30(&local_a0,*puVar11,puVar11[1]);
        pvVar7 = local_98;
        pvVar6 = local_b0;
        lVar10 = local_a8 - local_90;
        _Size = local_90;
        if (local_a8 < local_90) {
          _Size = local_a8;
        }
        iVar9 = memcmp(local_b0,local_98,_Size);
        if (iVar9 != 0) {
          lVar10 = (longlong)iVar9;
        }
        cVar14 = (0 < lVar10) - (lVar10 < 0);
        FUN_1400011d8(local_a0,pvVar7,1,1);
        FUN_1400011d8(local_b8,pvVar6,1,1);
      }
      puVar12 = puVar11 + -10;
    } while (cVar14 == -1);
    puVar11[8] = local_58;
    puVar11[9] = uStack_50;
    *puVar1 = local_68;
    puVar11[7] = uStack_60;
    puVar11[10] = uVar4;
    puVar11[0xb] = uVar5;
    puVar11[0xc] = CONCAT44(uStack_84,uStack_88);
    puVar11[0xd] = CONCAT44(uStack_7c,CONCAT22(local_7e,uStack_80));
    *(ulonglong *)((longlong)puVar11 + 0x6a) = CONCAT26(uStack_78,CONCAT42(uStack_7c,local_7e));
    *(undefined8 *)((longlong)puVar11 + 0x72) = uStack_76;
    *(char *)((longlong)puVar11 + 0x7a) = cVar8;
    *(undefined4 *)((longlong)puVar11 + 0x7b) = uVar3;
    *(undefined1 *)((longlong)puVar11 + 0x7f) = uVar2;
  }
  return;
}


