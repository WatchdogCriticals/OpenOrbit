// FUN_140368f00 @ 140368f00 size=1691

undefined8 * FUN_140368f00(undefined8 *param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte bVar3;
  DWORD64 DVar4;
  DWORD64 ControlPc;
  char cVar5;
  PRUNTIME_FUNCTION FunctionEntry;
  HANDLE pvVar6;
  byte *pbVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  byte *unaff_RDI;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  bool bVar14;
  _CONTEXT local_598;
  PVOID local_c8;
  undefined8 *local_c0;
  longlong local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  longlong local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  DWORD64 local_68;
  ulonglong local_60;
  undefined1 *local_58;
  uint local_4c;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if (DAT_1405c9a50 == '\x01') {
LAB_140369433:
    *param_1 = 1;
  }
  else {
    if (DAT_1405c9a50 == '\0') {
      FUN_140362230(&local_598,"RUST_LIB_BACKTRACE",0x12);
      if ((byte *)local_598.P1Home == (byte *)0xffffffffffffffff) {
        local_98 = (byte *)0xffffffffffffffff;
LAB_140368fc9:
        pbVar1 = local_98;
        FUN_140362230(&local_598,"RUST_BACKTRACE",0xe);
        if ((byte *)local_598.P1Home == (byte *)0xffffffffffffffff) {
LAB_14036954a:
          bVar14 = false;
        }
        else {
          pbVar7 = (byte *)local_598.P2Home;
          if (((byte)local_598.P4Home & 1) == 0) {
            bVar14 = true;
            if ((byte *)local_598.P3Home != (byte *)0x0) {
              pbVar12 = (byte *)(local_598.P2Home + local_598.P3Home);
              pbVar13 = (byte *)local_598.P2Home;
              do {
                pbVar11 = pbVar13 + 1;
                bVar3 = *pbVar13;
                if ((char)bVar3 < '\0') {
                  if (bVar3 < 0xe0) {
                    if (pbVar11 != pbVar12) {
                      pbVar11 = pbVar13 + 2;
                    }
                  }
                  else if (bVar3 == 0xed) {
                    if ((pbVar11 == pbVar12) || (pbVar13 + 2 == pbVar12)) break;
                    if (0x9f < pbVar13[1]) {
                      pbVar7 = (byte *)0xfffffffffffffffe;
                      if (local_598.P1Home < (byte *)0xfffffffffffffffe) {
                        pbVar7 = (byte *)local_598.P1Home;
                      }
                      if (pbVar7 == (byte *)0xfffffffffffffffe) {
                        local_598.P1Home = local_598.P2Home;
                        pbVar7 = (byte *)local_598.P3Home;
                        goto LAB_140369513;
                      }
                      if ((longlong)pbVar7 < 1) goto LAB_14036954a;
                      pvVar6 = GetProcessHeap();
                      bVar14 = false;
                      goto LAB_14036951e;
                    }
                    pbVar11 = pbVar13 + 3;
                  }
                  else {
                    pbVar13 = pbVar13 + 2;
                    if (pbVar11 == pbVar12) {
                      pbVar13 = pbVar11;
                    }
                    pbVar11 = pbVar13 + (pbVar13 != pbVar12);
                    if (0xef < bVar3) {
                      pbVar11 = pbVar11 + (pbVar11 != pbVar12);
                    }
                  }
                }
                pbVar13 = pbVar11;
              } while (pbVar11 != pbVar12);
              goto LAB_140369000;
            }
          }
          else {
LAB_140369000:
            bVar14 = true;
            if ((byte *)local_598.P3Home == (byte *)0x1) {
              bVar14 = *(byte *)local_598.P2Home != 0x30;
            }
          }
LAB_140369513:
          if ((byte *)local_598.P1Home != (byte *)0x0) {
            pvVar6 = GetProcessHeap();
            local_598.P2Home = (DWORD64)pbVar7;
LAB_14036951e:
            HeapFree(pvVar6,0,(LPVOID)local_598.P2Home);
          }
        }
        if (0 < (longlong)pbVar1) goto LAB_140369194;
      }
      else {
        unaff_RDI = (byte *)local_598.P2Home;
        if (((byte)local_598.P4Home & 1) == 0) {
          if ((byte *)local_598.P3Home != (byte *)0x0) {
            pbVar1 = (byte *)(local_598.P2Home + local_598.P3Home);
            pbVar7 = (byte *)local_598.P2Home;
            do {
              pbVar12 = pbVar7 + 1;
              bVar3 = *pbVar7;
              if ((char)bVar3 < '\0') {
                if (bVar3 < 0xe0) {
                  if (pbVar12 != pbVar1) {
                    pbVar12 = pbVar7 + 2;
                  }
                }
                else if (bVar3 == 0xed) {
                  if ((pbVar12 == pbVar1) || (pbVar7 + 2 == pbVar1)) break;
                  if (0x9f < pbVar7[1]) {
                    uStack_80 = (byte *)((ulonglong)local_598.P4Home._1_7_ << 8);
                    local_98 = (byte *)0xfffffffffffffffe;
                    if (local_598.P1Home < (byte *)0xfffffffffffffffe) {
                      local_98 = (byte *)local_598.P1Home;
                    }
                    uStack_90 = (byte *)local_598.P2Home;
                    local_88 = (byte *)local_598.P3Home;
                    if (local_98 != (byte *)0xfffffffffffffffe) goto LAB_140368fc9;
                    bVar14 = true;
                    unaff_RDI = (byte *)local_598.P3Home;
                    goto joined_r0x0001403694ed;
                  }
                  pbVar12 = pbVar7 + 3;
                }
                else {
                  pbVar7 = pbVar7 + 2;
                  if (pbVar12 == pbVar1) {
                    pbVar7 = pbVar12;
                  }
                  pbVar12 = pbVar7 + (pbVar7 != pbVar1);
                  if (0xef < bVar3) {
                    pbVar12 = pbVar12 + (pbVar12 != pbVar1);
                  }
                }
              }
              pbVar7 = pbVar12;
            } while (pbVar12 != pbVar1);
            goto LAB_140368f75;
          }
LAB_14036918f:
          bVar14 = true;
        }
        else {
LAB_140368f75:
          if ((byte *)local_598.P3Home != (byte *)0x1) goto LAB_14036918f;
          bVar14 = *(byte *)local_598.P2Home != 0x30;
        }
        local_98 = (byte *)0xfffffffffffffffe;
        uStack_80 = (byte *)local_598.P3Home;
        uStack_90 = (byte *)local_598.P1Home;
joined_r0x0001403694ed:
        local_88 = unaff_RDI;
        if (uStack_90 != (byte *)0x0) {
LAB_140369194:
          pvVar6 = GetProcessHeap();
          HeapFree(pvVar6,0,unaff_RDI);
        }
      }
      DAT_1405c9a50 = bVar14 + '\x01';
      if (bVar14 == false) goto LAB_140369433;
    }
    LOCK();
    bVar14 = DAT_1405c9a60 == '\0';
    if (bVar14) {
      DAT_1405c9a60 = '\x01';
    }
    UNLOCK();
    if (!bVar14) {
      FUN_14047e5e0(&DAT_1405c9a60);
    }
    local_c0 = param_1;
    if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
      local_4c = 0;
    }
    else {
      local_4c = FUN_14047e470();
      local_4c = local_4c ^ 1;
    }
    local_b0 = 0;
    uStack_a8 = &DAT_00000008;
    local_a0 = 0;
    FUN_14046a0b0(&local_598,0,0x4d0);
    RtlCaptureContext(&local_598);
    local_58 = &DAT_00000008;
    lVar8 = 0;
    bVar14 = false;
    lVar10 = 0;
    while( true ) {
      ControlPc = local_598.Rip;
      local_60 = 0;
      FunctionEntry = RtlLookupFunctionEntry(local_598.Rip,&local_60,(PUNWIND_HISTORY_TABLE)0x0);
      if (FunctionEntry == (PRUNTIME_FUNCTION)0x0) break;
      uStack_80 = (byte *)((ulonglong)uStack_80 & 0xffffffff00000000);
      local_78 = local_60;
      local_68 = local_598.Rsp;
      local_98 = (byte *)0x0;
      uStack_90 = &DAT_00000008;
      local_88 = (byte *)0x0;
      uStack_70 = (code *)ControlPc;
      if (lVar10 == local_b0) {
        FUN_14047f260(&local_b0);
        local_58 = uStack_a8;
      }
      DVar4 = local_598.Rsp;
      *(DWORD64 *)(local_58 + lVar8 + 0x30) = local_68;
      puVar2 = (undefined4 *)(local_58 + lVar8 + 0x20);
      *puVar2 = (undefined4)local_78;
      puVar2[1] = local_78._4_4_;
      puVar2[2] = (undefined4)uStack_70;
      puVar2[3] = uStack_70._4_4_;
      puVar2 = (undefined4 *)(local_58 + lVar8 + 0x10);
      *puVar2 = (undefined4)local_88;
      puVar2[1] = local_88._4_4_;
      puVar2[2] = (undefined4)uStack_80;
      puVar2[3] = uStack_80._4_4_;
      puVar2 = (undefined4 *)(local_58 + lVar8);
      *puVar2 = (undefined4)local_98;
      puVar2[1] = local_98._4_4_;
      puVar2[2] = (undefined4)uStack_90;
      puVar2[3] = uStack_90._4_4_;
      lVar9 = lVar10 + 1;
      if ((code *)ControlPc == FUN_140368f00 && !bVar14) {
        bVar14 = true;
        local_b8 = lVar9;
      }
      local_c8 = (PVOID)0x0;
      local_98 = (byte *)0x0;
      local_a0 = lVar9;
      RtlVirtualUnwind(0,local_60,ControlPc,FunctionEntry,&local_598,&local_c8,&local_98,
                       (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
      if (((code *)local_598.Rip == (code *)0x0) ||
         ((local_598.Rip == ControlPc && (local_598.Rsp == DVar4)))) {
        lVar10 = lVar10 + 1;
        break;
      }
      lVar8 = lVar8 + 0x38;
      lVar10 = lVar9;
    }
    param_1 = local_c0;
    if (lVar10 == 0) {
      *local_c0 = 0;
      if (local_b0 != 0) {
        pvVar6 = GetProcessHeap();
        HeapFree(pvVar6,0,local_58);
      }
    }
    else {
      lVar10 = 0;
      if (bVar14) {
        lVar10 = local_b8;
      }
      *local_c0 = 2;
      *(undefined4 *)(local_c0 + 1) = (undefined4)local_b0;
      *(undefined4 *)((longlong)local_c0 + 0xc) = local_b0._4_4_;
      *(undefined4 *)(local_c0 + 2) = (undefined4)uStack_a8;
      *(undefined4 *)((longlong)local_c0 + 0x14) = uStack_a8._4_4_;
      local_c0[3] = local_a0;
      local_c0[4] = lVar10;
      *(undefined4 *)(local_c0 + 5) = 3;
    }
    if ((((char)local_4c == '\0') && ((DAT_1405cbcc0 & 0x7fffffffffffffff) != 0)) &&
       (cVar5 = FUN_14047e470(), cVar5 == '\0')) {
      DAT_1405c9a61 = 1;
    }
    cVar5 = DAT_1405c9a60;
    LOCK();
    DAT_1405c9a60 = '\0';
    UNLOCK();
    if (cVar5 == '\x02') {
      WakeByAddressSingle(&DAT_1405c9a60);
    }
  }
  return param_1;
}


