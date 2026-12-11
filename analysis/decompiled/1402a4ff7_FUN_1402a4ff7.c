// FUN_1402a4ff7 @ 1402a4ff7 size=2333

LRESULT FUN_1402a4ff7(HWND param_1,UINT param_2,undefined8 *param_3,HRAWINPUT param_4)

{
  DWORD DVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  code *pcVar7;
  double dVar8;
  double dVar9;
  undefined1 uVar10;
  char cVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  DWORD DVar19;
  LONG LVar20;
  LONG LVar21;
  LONG LVar22;
  char cVar23;
  ushort uVar24;
  UINT UVar25;
  BOOL BVar26;
  longlong *plVar27;
  HANDLE hHeap;
  ulonglong uVar28;
  LRESULT LVar29;
  undefined8 uVar30;
  ushort uVar31;
  longlong lVar32;
  char *pcVar33;
  undefined1 uVar36;
  uint uVar34;
  int iVar35;
  longlong lVar37;
  ushort uVar38;
  undefined **ppuVar39;
  bool bVar40;
  float fVar41;
  tagMSG local_318 [7];
  tagRECT local_1c8 [24];
  
  plVar27 = (longlong *)GetWindowLongPtrW(param_1,-0x15);
  if (plVar27 == (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001402a50b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LVar29 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
    return LVar29;
  }
  lVar3 = plVar27[2];
  lVar32 = *(longlong *)(lVar3 + 0x70);
  *(undefined8 *)(lVar3 + 0x70) = 0;
  if (lVar32 != 0) {
    *(longlong *)(lVar3 + 0x70) = lVar32;
    return -1;
  }
  if ((int)param_2 < 0x82) {
    if (param_2 == 0xf) {
      ValidateRect(param_1,(RECT *)0x0);
      if (*(char *)(plVar27[2] + 0xb4) != '\x01') {
        if (*(longlong *)(plVar27[2] + 0x30) == 0) {
          RedrawWindow(param_1,(RECT *)0x0,(HRGN)0x0,2);
        }
        else {
          cVar23 = FUN_1403af5b0(0);
          if (cVar23 == '\0') {
            pcVar33 = "assertion failed: flush_paint_messages(None, &userdata.event_loop_runner)";
            ppuVar39 = &PTR_s____cargo_registry_src_index_crat_1404f3a50;
            uVar30 = 0x49;
            goto LAB_1402a6a6d;
          }
          FUN_1403af76f(plVar27[2] + 0x10,1);
          FUN_1403af9f3(plVar27[2] + 0x10);
        }
      }
    }
    else {
      if (param_2 == 0x16) {
        if (param_3 == (undefined8 *)0x1) {
          thunk_FUN_1403af76f(plVar27[2] + 0x10);
          FUN_14036ac40(0);
                    /* WARNING: Does not return */
          pcVar7 = (code *)invalidInstructionException();
          (*pcVar7)();
        }
        *(undefined8 *)(lVar3 + 0x70) = 0;
        return 0;
      }
LAB_1402a53a1:
      if (DAT_1405c9518 != 0) {
        local_318[0].hwnd = (HWND)local_1c8;
        local_1c8[0]._0_8_ = &PTR_LAB_1405c9510;
        FUN_14047eb60(&DAT_1405c9518,1,local_318,&DAT_1404e4508,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      if (param_2 == (UINT)PTR_LAB_1405c9510) {
                    /* WARNING: Could not recover jumptable at 0x0001402a53d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        LVar29 = (*(code *)(&DAT_140582218 + *(int *)(&DAT_140582218 + *plVar27 * 4)))();
        return LVar29;
      }
      if (DAT_1405c9590 != 0) {
        local_318[0].hwnd = (HWND)local_1c8;
        local_1c8[0]._0_8_ = &PTR_LAB_1405c9588;
        FUN_14047eb60(&DAT_1405c9590,1,local_318,&DAT_1404e4508,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      if (param_2 == (UINT)PTR_LAB_1405c9588) {
        (**(code **)(param_3[1] + 0x20))(*param_3);
        RedrawWindow(param_1,(RECT *)0x0,(HRGN)0x0,2);
        puVar5 = (undefined8 *)param_3[1];
        if ((code *)*puVar5 != (code *)0x0) {
          (*(code *)*puVar5)(*param_3);
        }
        if (puVar5[1] != 0) {
          FUN_140006e1f(*param_3,puVar5[2]);
        }
        hHeap = GetProcessHeap();
        LVar29 = 0;
        HeapFree(hHeap,0,param_3);
        goto LAB_1402a63ec;
      }
      if (DAT_1405c9460 != 0) {
        local_318[0].hwnd = (HWND)local_1c8;
        local_1c8[0]._0_8_ = &PTR_LAB_1405c9458;
        FUN_14047eb60(&DAT_1405c9460,1,local_318,&DAT_1404e4508,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      if (param_2 == (UINT)PTR_LAB_1405c9458) {
        DVar1 = *(DWORD *)(plVar27[2] + 0xb0);
        if (DAT_1405c92a0 != 0) {
          local_318[0].hwnd = (HWND)local_1c8;
          local_1c8[0]._0_8_ = &PTR_LAB_1405c9298;
          FUN_14047eb60(&DAT_1405c92a0,1,local_318,&DAT_1404e4508,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
        }
        uVar28 = (ulonglong)(uint)PTR_LAB_1405c9298;
        BVar26 = PostThreadMessageW(DVar1,(uint)PTR_LAB_1405c9298,0,0);
        if (BVar26 == 0) {
          GetLastError();
        }
        lVar32 = plVar27[2];
        uVar2 = *(uint *)(lVar32 + 0x18);
        if (uVar2 < 1000000000) {
          uVar6 = *(ulonglong *)(lVar32 + 0x10);
          local_318[0].hwnd = (HWND)0x0;
          local_318[0].message = 0;
          local_318[0].wParam._0_1_ = '\0';
          local_318[0].wParam._1_1_ = 0;
          local_318[0].wParam._2_2_ = 0;
          local_318[0].wParam._4_4_ = 0;
          local_318[0].lParam._0_2_ = 0;
          local_318[0].lParam._2_2_ = 0;
          local_318[0].lParam._4_2_ = 0;
          local_318[0].lParam._6_2_ = 0;
          local_318[0].time = 0;
          local_318[0].pt.x = 0;
          local_318[0].pt.y = 0;
          do {
            uVar34 = (uint)uVar28;
            uVar28 = FUN_1403646e0();
            bVar40 = uVar28 < uVar6;
            if (uVar28 == uVar6) {
              bVar40 = uVar34 < uVar2;
            }
            if (!bVar40) goto LAB_1402a57f8;
            uVar28 = 0;
            BVar26 = PeekMessageW(local_318,(HWND)0x0,0,0,0);
          } while (BVar26 == 0);
          if (local_318[0].message == 0xf) {
            local_1c8[0]._0_8_ = (undefined **)0x0;
            local_1c8[0].right = 0;
            local_1c8[0].bottom = 0;
            BVar26 = GetUpdateRect(local_318[0].hwnd,local_1c8,0);
            if (BVar26 == 0) {
              RedrawWindow(local_318[0].hwnd,(RECT *)0x0,(HRGN)0x0,2);
            }
          }
LAB_1402a57f8:
          lVar32 = plVar27[2];
        }
        FUN_1403af76f(lVar32 + 0x10,2);
        goto LAB_1402a5329;
      }
    }
  }
  else {
    if (param_2 == 0x82) {
      SetWindowLongPtrW(param_1,-0x15,0);
      RedrawWindow(param_1,(RECT *)0x0,(HRGN)0x0,2);
      lVar32 = *(longlong *)(lVar3 + 0x70);
      *(undefined8 *)(lVar3 + 0x70) = 0;
      if (lVar32 != 0) {
        *(longlong *)(lVar3 + 0x70) = lVar32;
        *(undefined8 *)(lVar3 + 0x78) = *(undefined8 *)(lVar3 + 0x78);
      }
      plVar4 = (longlong *)plVar27[2];
      *plVar4 = *plVar4 + -1;
      if (*plVar4 == 0) {
        FUN_1403abe5a(plVar27[2]);
      }
                    /* WARNING: Could not recover jumptable at 0x0001402a5288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      LVar29 = (*(code *)(&DAT_140582200 + *(int *)(&DAT_140582200 + *plVar27 * 4)))
                         (&DAT_140582200,&DAT_140582200 + *(int *)(&DAT_140582200 + *plVar27 * 4));
      return LVar29;
    }
    if (param_2 == 0xfe) {
      local_318[0].message = 2;
      if ((int)param_3 != 1) {
        if ((int)param_3 != 2) {
          pcVar33 = "internal error: entered unreachable code";
          ppuVar39 = &PTR_s____cargo_registry_src_index_crat_1404f3a68;
          uVar30 = 0x28;
LAB_1402a6a6d:
          FUN_14046c120(pcVar33,uVar30,ppuVar39);
                    /* WARNING: Does not return */
          pcVar7 = (code *)invalidInstructionException();
          (*pcVar7)();
        }
        local_318[0].message = 3;
      }
      local_318[0].time = (DWORD)param_4;
      local_318[0].pt.x = (LONG)((ulonglong)param_4 >> 0x20);
      local_318[0].hwnd = (HWND)CONCAT71(local_318[0].hwnd._1_7_,0x29);
      FUN_1403aee38(plVar27[2] + 0x10);
LAB_1402a5329:
      LVar29 = 0;
      RedrawWindow(param_1,(RECT *)0x0,(HRGN)0x0,2);
      goto LAB_1402a63ec;
    }
    if (param_2 != 0xff) goto LAB_1402a53a1;
    local_318[0].time = 0;
    local_318[0].pt.x = 0;
    local_318[0].pt.y = 0;
    local_318[0]._44_4_ = 0;
    local_318[0].wParam._0_1_ = '\0';
    local_318[0].wParam._1_1_ = 0;
    local_318[0].wParam._2_2_ = 0;
    local_318[0].wParam._4_4_ = 0;
    local_318[0].lParam._0_2_ = 0;
    local_318[0].lParam._2_2_ = 0;
    local_318[0].lParam._4_2_ = 0;
    local_318[0].lParam._6_2_ = 0;
    local_318[0].hwnd = (HWND)0x0;
    local_318[0].message = 0;
    local_318[0]._12_2_ = 0;
    local_318[0]._14_2_ = 0;
    local_1c8[0].left = 0x30;
    UVar25 = GetRawInputData(param_4,0x10000003,local_318,(PUINT)local_1c8,0x18);
    LVar21 = local_318[0].pt.y;
    LVar22 = local_318[0].pt.x;
    DVar1 = local_318[0].time;
    uVar38 = local_318[0].lParam._6_2_;
    uVar24 = local_318[0].lParam._4_2_;
    uVar16 = local_318[0].wParam._4_4_;
    uVar14 = local_318[0].wParam._2_2_;
    uVar36 = local_318[0].wParam._1_1_;
    cVar23 = (char)local_318[0].wParam;
    if (0xfffffffd < UVar25 - 1) goto LAB_1402a63d6;
    lVar32 = plVar27[2];
    local_318[0].pt.x =
         (LONG)(CONCAT26(local_318[0]._14_2_,CONCAT24(local_318[0]._12_2_,local_318[0].message)) >>
               0x20);
    LVar20 = local_318[0].pt.x;
    local_318[0].time = local_318[0].message;
    DVar19 = local_318[0].time;
    local_318[0].time = DVar1;
    if ((int)local_318[0].hwnd == 1) {
      if ((0x33U >> ((byte)DVar1 & 0x1f) & DVar1 - 0x100 < 6) == 1) {
        if ((ushort)local_318[0].lParam == 0) {
          local_318[0].pt.x = LVar22;
          UVar25 = MapVirtualKeyW((uint)local_318[0].lParam._6_2_,4);
          uVar24 = (ushort)UVar25;
        }
        else {
          uVar24 = 0xe000;
          if ((local_318[0].lParam._2_2_ & 2) == 0) {
            uVar24 = (short)(local_318[0].lParam._2_2_ << 0xd) >> 0xf & 0xe100;
          }
          uVar24 = (ushort)local_318[0].lParam | uVar24;
          local_318[0].pt.x = LVar22;
        }
        LVar22 = local_318[0].pt.x;
        local_318[0]._12_4_ = CONCAT22(local_318[0]._14_2_,local_318[0]._12_2_);
        if ((uVar24 != 0xe02a) &&
           (local_318[0]._12_4_ = CONCAT22(local_318[0]._14_2_,local_318[0]._12_2_),
           uVar24 != 0xe11d)) {
          if (uVar38 == 0x90) {
            uVar30 = 0x59;
          }
          else {
            uVar30 = FUN_140382855();
            uVar24 = (ushort)((ulonglong)uVar30 >> 0x10);
            if (uVar38 == 0x10) {
              iVar35 = 0;
              if (4 < (ushort)uVar30) {
                iVar35 = ((int)uVar30 + 0xfffbU & 0xffff) + 1;
              }
              LVar22 = local_318[0].pt.x;
              local_318[0]._12_4_ = CONCAT22(local_318[0]._14_2_,local_318[0]._12_2_);
              if (9 < iVar35 - 0x56U) {
                local_318[0]._12_4_ = CONCAT22(local_318[0]._14_2_,local_318[0]._12_2_);
                if (iVar35 != 0x65) goto LAB_1402a6755;
              }
              goto LAB_1402a63bd;
            }
          }
LAB_1402a6755:
          local_318[0]._14_2_ = uVar24;
          local_318[0].message = 8;
          local_318[0]._12_2_ = SUB82(uVar30,0);
          local_318[0].wParam._0_1_ = '\0';
          local_318[0].wParam._1_1_ = 0;
          local_318[0].wParam._2_2_ = 0;
          local_318[0].wParam._4_4_ =
               CONCAT31(local_318[0].wParam._5_3_,
                        (char)(0x10000000100 >> ((char)(DVar1 - 0x100) * '\b' & 0x3fU)));
          local_318[0].hwnd = (HWND)CONCAT71(local_318[0].hwnd._1_7_,0x29);
          local_318[0].time = DVar19;
          local_318[0].pt.x = LVar20;
          FUN_1403aee38(lVar32 + 0x10);
          LVar22 = local_318[0].pt.x;
          local_318[0]._12_4_ = CONCAT22(local_318[0]._14_2_,local_318[0]._12_2_);
        }
      }
    }
    else {
      local_318[0]._12_4_ = CONCAT22(local_318[0]._14_2_,local_318[0]._12_2_);
      if ((int)local_318[0].hwnd == 0) {
        dVar8 = (double)LVar22;
        dVar9 = (double)local_318[0].pt.y;
        local_318[0].wParam._0_1_ = SUB81(dVar9,0);
        uVar10 = (char)local_318[0].wParam;
        local_318[0].wParam._1_1_ = (undefined1)((ulonglong)dVar9 >> 8);
        uVar12 = local_318[0].wParam._1_1_;
        local_318[0].wParam._2_2_ = (ushort)((ulonglong)dVar9 >> 0x10);
        uVar31 = local_318[0].wParam._2_2_;
        local_318[0].wParam._4_4_ = (undefined4)((ulonglong)dVar9 >> 0x20);
        uVar17 = local_318[0].wParam._4_4_;
        local_318[0].time = local_318[0].message;
        local_318[0].wParam._0_1_ = SUB81(dVar8,0);
        cVar11 = (char)local_318[0].wParam;
        local_318[0].wParam._1_1_ = (undefined1)((ulonglong)dVar8 >> 8);
        uVar13 = local_318[0].wParam._1_1_;
        local_318[0].wParam._2_2_ = (ushort)((ulonglong)dVar8 >> 0x10);
        uVar15 = local_318[0].wParam._2_2_;
        local_318[0].wParam._4_4_ = (undefined4)((ulonglong)dVar8 >> 0x20);
        uVar18 = local_318[0].wParam._4_4_;
        if (LVar22 == 0) {
          local_318[0].wParam._0_1_ = cVar23;
          local_318[0].wParam._1_1_ = uVar36;
          local_318[0].wParam._2_2_ = uVar14;
          local_318[0].wParam._4_4_ = uVar16;
          local_318[0].time = DVar1;
          local_318[0].pt.x = LVar22;
          if (local_318[0].pt.y != 0) goto LAB_1402a62b0;
        }
        else {
          local_318[0].message = 6;
          local_318[0].lParam._0_2_ = 0;
          local_318[0].lParam._2_2_ = 0;
          local_318[0].hwnd._0_1_ = 0x29;
          FUN_1403aee38(lVar32 + 0x10);
          if (LVar21 != 0) {
LAB_1402a62b0:
            local_318[0].hwnd._0_1_ = 0x29;
            local_318[0].lParam._2_2_ = 0;
            local_318[0].lParam._0_2_ = 1;
            local_318[0].message = 6;
            local_318[0].wParam._0_1_ = uVar10;
            local_318[0].wParam._1_1_ = uVar12;
            local_318[0].wParam._2_2_ = uVar31;
            local_318[0].wParam._4_4_ = uVar17;
            local_318[0].time = DVar19;
            local_318[0].pt.x = LVar20;
            FUN_1403aee38(lVar32 + 0x10,local_318);
          }
          local_318[0].message = 4;
          local_318[0].lParam._0_2_ = SUB82(dVar9,0);
          local_318[0].lParam._4_2_ = (ushort)((ulonglong)dVar9 >> 0x20);
          local_318[0].lParam._6_2_ = (ushort)((ulonglong)dVar9 >> 0x30);
          local_318[0].hwnd = (HWND)CONCAT71(local_318[0].hwnd._1_7_,0x29);
          local_318[0].wParam._0_1_ = cVar11;
          local_318[0].wParam._1_1_ = uVar13;
          local_318[0].wParam._2_2_ = uVar15;
          local_318[0].wParam._4_4_ = uVar18;
          local_318[0].lParam._2_2_ = uVar31;
          local_318[0].time = DVar19;
          local_318[0].pt.x = LVar20;
          FUN_1403aee38(lVar32 + 0x10);
        }
        if ((uVar24 >> 10 & 1) != 0) {
          fVar41 = (float)(int)(short)uVar38 / 120.0;
          local_318[0].message = 0;
          local_318[0]._12_2_ = 0;
          local_318[0]._14_2_ = 0;
          local_318[0].wParam._0_1_ = SUB41(fVar41,0);
          local_318[0].wParam._1_1_ = (undefined1)((uint)fVar41 >> 8);
          local_318[0].wParam._2_2_ = (ushort)((uint)fVar41 >> 0x10);
          local_318[0].hwnd = (HWND)CONCAT71(local_318[0].hwnd._1_7_,0x29);
          local_318[0].time = DVar19;
          local_318[0].pt.x = LVar20;
          FUN_1403aee38(lVar32 + 0x10);
        }
        uVar36 = 1;
        if ((uVar24 & 8) == 0) {
          uVar36 = 2;
        }
        lVar37 = 0;
        if ((uVar24 & 4) != 0) {
          uVar36 = 0;
        }
        uVar38 = 0x100;
        if ((uVar24 & 0x20) == 0) {
          uVar38 = 0x200;
        }
        if ((uVar24 & 0x10) != 0) {
          uVar38 = 0;
        }
        uVar31 = ((uVar24 & 2) == 0) + 1;
        if ((uVar24 & 1) != 0) {
          uVar31 = 0;
        }
        local_1c8[0].left._2_1_ = uVar36;
        local_1c8[0].left._0_2_ = uVar31 | uVar38;
        do {
          cVar23 = *(char *)((longlong)&local_1c8[0].left + lVar37);
          if (cVar23 != '\x02') {
            local_318[0]._12_4_ = (int)lVar37 + 1;
            local_318[0].message = 7;
            local_318[0].hwnd = (HWND)CONCAT71(local_318[0].hwnd._1_7_,0x29);
            local_318[0].wParam._0_1_ = cVar23;
            local_318[0].time = DVar19;
            local_318[0].pt.x = LVar20;
            FUN_1403aee38(lVar32 + 0x10,local_318);
          }
          lVar37 = lVar37 + 1;
          LVar22 = local_318[0].pt.x;
        } while (lVar37 != 3);
      }
    }
LAB_1402a63bd:
    local_318[0].pt.x = LVar22;
    RedrawWindow(param_1,(RECT *)0x0,(HRGN)0x0,2);
  }
LAB_1402a63d6:
  LVar29 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
LAB_1402a63ec:
  lVar32 = *(longlong *)(lVar3 + 0x70);
  *(undefined8 *)(lVar3 + 0x70) = 0;
  if (lVar32 == 0) {
    return LVar29;
  }
  *(longlong *)(lVar3 + 0x70) = lVar32;
  *(undefined8 *)(lVar3 + 0x78) = *(undefined8 *)(lVar3 + 0x78);
  return -1;
}


