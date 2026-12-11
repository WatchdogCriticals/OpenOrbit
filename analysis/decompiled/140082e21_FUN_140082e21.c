// FUN_140082e21 @ 140082e21 size=1028

void FUN_140082e21(undefined8 *param_1,longlong *param_2)

{
  void *_Buf2;
  size_t _Size;
  void *_Buf1;
  longlong lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  int iVar24;
  undefined8 uVar25;
  longlong lVar26;
  size_t sVar27;
  size_t local_150;
  longlong local_148;
  size_t local_140;
  longlong local_d8;
  longlong lStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  
  _Buf2 = (void *)param_2[4];
  _Size = param_2[5];
  lVar26 = 0;
  do {
    if (*(size_t *)((longlong)&DAT_14053fa90 + lVar26) == _Size) {
      _Buf1 = *(void **)((longlong)&PTR_s_core_14053fa88 + lVar26);
      iVar24 = memcmp(_Buf1,_Buf2,_Size);
      if (iVar24 == 0) {
        if ((longlong)_Size < 0) {
          uVar25 = 0;
LAB_140083010:
          FUN_14046a627(uVar25,_Size);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        if (_Size == 0) {
          lVar26 = 1;
          sVar27 = 0;
        }
        else {
          lVar26 = FUN_140361f10(0,_Size);
          uVar25 = 1;
          if (lVar26 == 0) goto LAB_140083010;
          FUN_140469a10(lVar26,_Buf1,_Size);
          sVar27 = _Size;
        }
        lVar1 = param_2[6];
        puVar2 = (undefined8 *)param_2[7];
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)(lVar1);
        }
        if (puVar2[1] != 0) {
          FUN_140006e1f(lVar1,puVar2[2]);
        }
        lVar1 = param_2[0x18];
        if (lVar1 != 0) {
          puVar2 = (undefined8 *)param_2[0x19];
          if ((code *)*puVar2 != (code *)0x0) {
            (*(code *)*puVar2)(lVar1);
          }
          if (puVar2[1] != 0) {
            FUN_140006e1f(lVar1,puVar2[2]);
          }
        }
        if (*param_2 != -1) {
          FUN_1400011d8(*param_2,param_2[1],1,1);
        }
        lVar1 = param_2[8];
        puVar2 = (undefined8 *)param_2[9];
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)(lVar1);
        }
        if (puVar2[1] != 0) {
          FUN_140006e1f(lVar1,puVar2[2]);
        }
        lVar1 = param_2[10];
        puVar2 = (undefined8 *)param_2[0xb];
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)(lVar1);
        }
        if (puVar2[1] != 0) {
          FUN_140006e1f(lVar1,puVar2[2]);
        }
        lVar1 = param_2[0xc];
        puVar2 = (undefined8 *)param_2[0xd];
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)(lVar1);
        }
        if (puVar2[1] != 0) {
          FUN_140006e1f(lVar1,puVar2[2]);
        }
        lVar1 = param_2[0xe];
        puVar2 = (undefined8 *)param_2[0xf];
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)(lVar1);
        }
        if (puVar2[1] != 0) {
          FUN_140006e1f(lVar1,puVar2[2]);
        }
        lVar1 = param_2[0x10];
        puVar2 = (undefined8 *)param_2[0x11];
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)(lVar1);
        }
        if (puVar2[1] != 0) {
          FUN_140006e1f(lVar1,puVar2[2]);
        }
        lVar1 = param_2[0x1a];
        if (lVar1 != 0) {
          puVar2 = (undefined8 *)param_2[0x1b];
          if ((code *)*puVar2 != (code *)0x0) {
            (*(code *)*puVar2)(lVar1);
          }
          if (puVar2[1] != 0) {
            FUN_140006e1f(lVar1,puVar2[2]);
          }
        }
        FUN_1403b8f58(param_2 + 0x12);
        local_150 = sVar27;
        local_148 = lVar26;
        local_140 = _Size;
        FUN_14046c2c0("valid plugin",0xc,&local_150,&PTR_DAT_14053e768,
                      &PTR_s____cargo_registry_src_index_crat_14053fa70);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
    }
    lVar26 = lVar26 + 0x10;
    if (lVar26 == 0x20) {
      local_d8 = *param_2;
      lStack_d0 = param_2[1];
      local_c8 = (undefined4)param_2[2];
      uStack_c4 = *(undefined4 *)((longlong)param_2 + 0x14);
      uStack_c0 = (undefined4)param_2[3];
      uStack_bc = *(undefined4 *)((longlong)param_2 + 0x1c);
      lVar26 = param_2[6];
      lVar1 = param_2[7];
      lVar4 = param_2[0x18];
      lVar5 = param_2[0x19];
      lVar6 = param_2[8];
      lVar7 = param_2[9];
      lVar8 = param_2[10];
      lVar9 = param_2[0xb];
      lVar10 = param_2[0xc];
      lVar11 = param_2[0xd];
      lVar12 = param_2[0xe];
      lVar13 = param_2[0xf];
      lVar14 = param_2[0x10];
      lVar15 = param_2[0x11];
      lVar16 = param_2[0x1a];
      lVar17 = param_2[0x1b];
      lVar18 = param_2[0x16];
      lVar19 = param_2[0x17];
      lVar20 = param_2[0x14];
      lVar21 = param_2[0x15];
      lVar22 = param_2[0x12];
      lVar23 = param_2[0x13];
      *param_1 = 0xffffffffffffffff;
      param_1[3] = _Size;
      FUN_140469a10(param_1 + 4,&local_150,0x98);
      param_1[0x17] = _Buf2;
      param_1[0x18] = _Size;
      param_1[0x19] = lVar26;
      param_1[0x1a] = lVar1;
      param_1[0x1b] = lVar6;
      param_1[0x1c] = lVar7;
      param_1[0x1d] = lVar8;
      param_1[0x1e] = lVar9;
      param_1[0x1f] = lVar10;
      param_1[0x20] = lVar11;
      param_1[0x21] = lVar12;
      param_1[0x22] = lVar13;
      param_1[0x23] = lVar14;
      param_1[0x24] = lVar15;
      param_1[0x25] = lVar22;
      param_1[0x26] = lVar23;
      param_1[0x27] = lVar20;
      param_1[0x28] = lVar21;
      param_1[0x29] = lVar18;
      param_1[0x2a] = lVar19;
      param_1[0x2b] = lVar4;
      param_1[0x2c] = lVar5;
      param_1[0x2d] = lVar16;
      param_1[0x2e] = lVar17;
      return;
    }
  } while( true );
}


