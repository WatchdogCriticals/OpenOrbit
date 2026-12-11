// FUN_1401f5023 @ 1401f5023 size=516

void FUN_1401f5023(undefined8 *param_1,undefined8 *param_2,longlong *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  void *_Buf2;
  size_t _Size;
  undefined8 uVar8;
  longlong *plVar9;
  void *_Buf2_00;
  size_t _Size_00;
  bool bVar10;
  char cVar11;
  byte bVar12;
  byte bVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  byte bVar17;
  bool bVar18;
  bool local_75;
  
  puVar15 = param_2 + -5;
  cVar11 = FUN_1401f5227(param_3,param_2,puVar15);
  if (cVar11 != '\0') {
    uVar7 = *param_2;
    _Buf2 = (void *)param_2[1];
    _Size = param_2[2];
    uVar8 = param_2[3];
    bVar1 = *(byte *)(param_2 + 4);
    bVar2 = *(byte *)((longlong)param_2 + 0x21);
    uVar5 = *(undefined2 *)((longlong)param_2 + 0x26);
    uVar6 = *(undefined4 *)((longlong)param_2 + 0x22);
    *(undefined4 *)param_2 = *(undefined4 *)puVar15;
    *(undefined4 *)((longlong)param_2 + 4) = *(undefined4 *)((longlong)param_2 + -0x24);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_2 + -4);
    *(undefined4 *)((longlong)param_2 + 0xc) = *(undefined4 *)((longlong)param_2 + -0x1c);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_2 + -3);
    *(undefined4 *)((longlong)param_2 + 0x14) = *(undefined4 *)((longlong)param_2 + -0x14);
    *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_2 + -2);
    *(undefined4 *)((longlong)param_2 + 0x1c) = *(undefined4 *)((longlong)param_2 + -0xc);
    param_2[4] = param_2[-1];
    if (puVar15 != param_1) {
      puVar16 = puVar15;
      do {
        bVar12 = FUN_1401f4e68(_Buf2,_Size);
        plVar9 = (longlong *)*param_3;
        local_75 = true;
        bVar18 = true;
        if ((*plVar9 != -1) && (plVar9[2] == _Size)) {
          iVar14 = memcmp((void *)plVar9[1],_Buf2,_Size);
          bVar18 = iVar14 != 0;
        }
        bVar3 = *(byte *)(puVar16 + -1);
        _Buf2_00 = (void *)puVar16[-4];
        _Size_00 = puVar16[-3];
        bVar13 = FUN_1401f4e68(_Buf2_00,_Size_00);
        bVar4 = *(byte *)((longlong)puVar16 + -7);
        if ((*plVar9 != -1) && (plVar9[2] == _Size_00)) {
          iVar14 = memcmp((void *)plVar9[1],_Buf2_00,_Size_00);
          local_75 = iVar14 != 0;
        }
        bVar17 = (bVar1 ^ 1) < (bVar3 ^ 1);
        puVar15 = puVar16;
        if (bVar1 == bVar3) {
          if (bVar12 != bVar13) {
            bVar17 = bVar12 & (bVar13 ^ 1);
            goto LAB_1401f5184;
          }
          bVar10 = (bVar2 ^ 1) < (bVar4 ^ 1);
          if (bVar2 == bVar4) {
            bVar10 = bVar18 < local_75;
          }
          if (!bVar10) break;
        }
        else {
LAB_1401f5184:
          if (bVar17 == 0) break;
        }
        puVar15 = puVar16 + -5;
        puVar16[4] = puVar16[-1];
        *(undefined4 *)(puVar16 + 2) = *(undefined4 *)(puVar16 + -3);
        *(undefined4 *)((longlong)puVar16 + 0x14) = *(undefined4 *)((longlong)puVar16 + -0x14);
        *(undefined4 *)(puVar16 + 3) = *(undefined4 *)(puVar16 + -2);
        *(undefined4 *)((longlong)puVar16 + 0x1c) = *(undefined4 *)((longlong)puVar16 + -0xc);
        *(undefined4 *)puVar16 = *(undefined4 *)puVar15;
        *(undefined4 *)((longlong)puVar16 + 4) = *(undefined4 *)((longlong)puVar16 + -0x24);
        *(undefined4 *)(puVar16 + 1) = *(undefined4 *)(puVar16 + -4);
        *(undefined4 *)((longlong)puVar16 + 0xc) = *(undefined4 *)((longlong)puVar16 + -0x1c);
        puVar16 = puVar15;
      } while (puVar15 != param_1);
    }
    *puVar15 = uVar7;
    puVar15[1] = _Buf2;
    puVar15[2] = _Size;
    puVar15[3] = uVar8;
    *(byte *)(puVar15 + 4) = bVar1;
    *(byte *)((longlong)puVar15 + 0x21) = bVar2;
    *(undefined4 *)((longlong)puVar15 + 0x22) = uVar6;
    *(undefined2 *)((longlong)puVar15 + 0x26) = uVar5;
  }
  return;
}


