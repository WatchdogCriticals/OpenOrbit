// FUN_14033c6fe @ 14033c6fe size=1631

char * FUN_14033c6fe(char *param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  HANDLE hHeap;
  longlong lVar11;
  ulonglong uVar12;
  longlong *plVar13;
  undefined4 uVar14;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined8 uStack_2d0;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 local_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined2 uStack_280;
  undefined2 local_27e;
  undefined2 uStack_27c;
  undefined2 uStack_27a;
  undefined2 uStack_278;
  undefined2 uStack_276;
  undefined2 uStack_274;
  undefined2 uStack_272;
  undefined2 uStack_270;
  undefined2 local_26e;
  undefined2 uStack_26c;
  undefined2 uStack_26a;
  undefined2 uStack_268;
  undefined2 uStack_266;
  undefined2 uStack_264;
  undefined2 uStack_262;
  undefined2 uStack_260;
  undefined2 local_25e;
  undefined2 uStack_25c;
  undefined2 uStack_25a;
  undefined2 uStack_258;
  undefined4 uStack_256;
  undefined2 uStack_252;
  undefined2 uStack_250;
  undefined4 local_24e;
  undefined2 uStack_24a;
  undefined2 uStack_248;
  undefined4 uStack_246;
  undefined2 uStack_242;
  undefined2 uStack_240;
  undefined6 uStack_23e;
  char local_230;
  undefined4 local_22f;
  undefined4 uStack_22b;
  undefined4 uStack_227;
  undefined4 uStack_223;
  undefined4 local_21f;
  undefined4 uStack_21b;
  undefined4 uStack_217;
  undefined4 uStack_213;
  undefined4 local_20f;
  undefined4 uStack_20b;
  undefined4 uStack_207;
  undefined4 uStack_203;
  undefined3 uStack_1ff;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  char local_1f0;
  undefined4 local_1ef;
  undefined3 uStack_1eb;
  longlong *local_1e8;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  char local_1b0 [64];
  char local_170 [64];
  undefined1 local_130 [64];
  ulonglong local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  char local_a8 [104];
  
  if ((*param_4 < -0x7ffffffffffffffb) || (param_4[3] != -0x7ffffffffffffff6)) {
    FUN_14032d560(&local_1f0,param_4,&DAT_140550ba0,1,&DAT_1405512b0,1);
    plVar13 = local_1e8;
    if (local_1f0 == -1) goto LAB_14033c7ba;
    *(uint *)(param_1 + 4) = CONCAT31(uStack_1eb,local_1ef._3_1_);
    *(undefined4 *)(param_1 + 1) = local_1ef;
    *(undefined4 *)(param_1 + 0x10) = local_1e0;
    *(undefined4 *)(param_1 + 0x14) = uStack_1dc;
    *(undefined4 *)(param_1 + 0x18) = uStack_1d8;
    *(undefined4 *)(param_1 + 0x1c) = uStack_1d4;
    *(undefined8 *)(param_1 + 0x20) = local_1d0;
    *(undefined8 *)(param_1 + 0x28) = uStack_1c8;
    *(undefined8 *)(param_1 + 0x30) = local_1c0;
    *(undefined8 *)(param_1 + 0x38) = uStack_1b8;
    *param_1 = local_1f0;
    *(longlong **)(param_1 + 8) = local_1e8;
  }
  else {
    plVar13 = param_4 + 4;
LAB_14033c7ba:
    lVar11 = param_2[2];
    if (lVar11 == 0) {
      *param_1 = '\x04';
    }
    else {
      lVar3 = param_2[1];
      local_2e8._0_1_ = 4;
      FUN_1403010fd(&local_2e8);
      lVar10 = *(longlong *)(param_2[0x1c] + 0x128);
      uVar12 = *(longlong *)(lVar10 + 0x10) - 1U & 0xfffffffffffffff0;
      lVar10 = (**(code **)(lVar10 + 0x20))(*(longlong *)(param_2[0x1c] + 0x120) + uVar12 + 0x10);
      local_2e8._0_4_ = CONCAT31(local_2e8._1_3_,0xe);
      if (lVar10 == 1) {
        FUN_1403010fd(&local_2e8);
        lVar10 = *(longlong *)(param_2[0x1c] + 0x140);
        (**(code **)(lVar10 + 0x20))
                  (local_1b0,
                   (*(longlong *)(lVar10 + 0x10) - 1U & 0xfffffffffffffff0) +
                   *(longlong *)(param_2[0x1c] + 0x138) + 0x10,lVar3,lVar3 + 0x18,lVar11 + -1,
                   param_2 + 0x18,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 5),uVar12);
        lVar11 = *param_3;
        if (local_1b0[0] == -1) {
LAB_14033c8ee:
          (**(code **)(param_2[0xc] + 0x18))(local_130,param_2[0xb]);
          if (0x40 < local_f0) {
            FUN_14046c060(0,local_f0,0x40,&PTR_s____cargo_registry_src_index_crat_140555a18);
                    /* WARNING: Does not return */
            pcVar7 = (code *)invalidInstructionException();
            (*pcVar7)();
          }
          lVar10 = *(longlong *)(param_2[0x1c] + 0x138);
          lVar4 = *(longlong *)(param_2[0x1c] + 0x140);
          local_e8 = 0x2020202020202020;
          uStack_e0 = 0x2020202020202020;
          local_d8 = 0x2020202020202020;
          uStack_d0 = 0x2020202020202020;
          local_c8 = 0x2020202020202020;
          uStack_c0 = 0x2020202020202020;
          local_b8 = 0x2020202020202020;
          uStack_b0 = 0x2020202020202020;
          local_328 = 0x2020202020202020;
          uStack_320 = 0x2020202020202020;
          local_318 = 0x2020202020202020;
          uStack_310 = 0x2020202020202020;
          local_308 = 0x2020202020202020;
          uStack_300 = 0x2020202020202020;
          local_2f8 = 0x2020202020202020;
          uStack_2f0 = 0x2020202020202020;
          builtin_strncpy(local_a8,"TLS 1.3, server CertificateVerify",0x22);
          FUN_140469a10(&local_328,local_130,local_f0);
          FUN_140469a10(&uStack_2e0,&local_e8,0x62);
          local_27e = (undefined2)local_328;
          uStack_27c = (undefined2)((ulonglong)local_328 >> 0x10);
          uStack_27a = (undefined2)((ulonglong)local_328 >> 0x20);
          uStack_278 = (undefined2)((ulonglong)local_328 >> 0x30);
          uStack_276 = (undefined2)uStack_320;
          uStack_274 = (undefined2)((ulonglong)uStack_320 >> 0x10);
          uStack_272 = (undefined2)((ulonglong)uStack_320 >> 0x20);
          uStack_270 = (undefined2)((ulonglong)uStack_320 >> 0x30);
          local_26e = (undefined2)local_318;
          uStack_26c = (undefined2)((ulonglong)local_318 >> 0x10);
          uStack_26a = (undefined2)((ulonglong)local_318 >> 0x20);
          uStack_268 = (undefined2)((ulonglong)local_318 >> 0x30);
          uStack_266 = (undefined2)uStack_310;
          uStack_264 = (undefined2)((ulonglong)uStack_310 >> 0x10);
          uStack_262 = (undefined2)((ulonglong)uStack_310 >> 0x20);
          uStack_260 = (undefined2)((ulonglong)uStack_310 >> 0x30);
          local_25e = (undefined2)local_308;
          uStack_25c = (undefined2)((ulonglong)local_308 >> 0x10);
          uStack_25a = (undefined2)((ulonglong)local_308 >> 0x20);
          uStack_258 = (undefined2)((ulonglong)local_308 >> 0x30);
          uStack_256 = (undefined4)uStack_300;
          uStack_252 = (undefined2)((ulonglong)uStack_300 >> 0x20);
          uStack_250 = (undefined2)((ulonglong)uStack_300 >> 0x30);
          local_24e = (undefined4)local_2f8;
          uStack_24a = (undefined2)((ulonglong)local_2f8 >> 0x20);
          uStack_248 = (undefined2)((ulonglong)local_2f8 >> 0x30);
          uStack_246 = (undefined4)uStack_2f0;
          uStack_242 = (undefined2)((ulonglong)uStack_2f0 >> 0x20);
          uStack_240 = (undefined2)((ulonglong)uStack_2f0 >> 0x30);
          local_2e8 = local_f0 + 0x62;
          (**(code **)(lVar4 + 0x30))
                    (local_170,
                     lVar10 + (*(longlong *)(lVar4 + 0x10) - 1U & 0xfffffffffffffff0) + 0x10,
                     &uStack_2e0,local_f0 + 0x62,lVar3,plVar13);
          if (local_170[0] != -1) {
            FUN_14032d83b(&local_230,lVar11,local_170);
            if (local_230 != -1) {
              uVar14 = CONCAT31(uStack_1ff,uStack_203._3_1_);
              goto LAB_14033ca80;
            }
          }
          lVar3 = param_2[1];
          uStack_2d0 = lVar3 + param_2[2] * 0x18;
          local_2e8._0_4_ = (undefined4)lVar3;
          local_2e8._4_4_ = (undefined4)((ulonglong)lVar3 >> 0x20);
          uStack_2d8 = (undefined4)*param_2;
          uStack_2d4 = (undefined4)((ulonglong)*param_2 >> 0x20);
          uStack_2e0 = (undefined4)local_2e8;
          uStack_2dc = local_2e8._4_4_;
          FUN_14030c834(&local_e8);
          if (*(longlong *)(lVar11 + 0x2f0) != -1) {
            FUN_1402db98e((undefined4 *)(lVar11 + 0x2f0));
          }
          *(undefined8 *)(lVar11 + 0x300) = local_d8;
          *(undefined4 *)(lVar11 + 0x2f0) = (undefined4)local_e8;
          *(undefined4 *)(lVar11 + 0x2f4) = local_e8._4_4_;
          *(undefined4 *)(lVar11 + 0x2f8) = (undefined4)uStack_e0;
          *(undefined4 *)(lVar11 + 0x2fc) = uStack_e0._4_4_;
          FUN_14032d23d(param_2 + 6,param_4);
          uVar5 = param_2[0x1c];
          uVar6 = param_2[0x18];
          uVar8 = param_2[0x19];
          uVar9 = param_2[0x1a];
          uStack_248 = (undefined2)uVar9;
          uStack_246 = (undefined4)((ulonglong)uVar9 >> 0x10);
          uStack_242 = (undefined2)((ulonglong)uVar9 >> 0x30);
          uStack_240 = (undefined2)param_2[0x1b];
          uStack_23e = (undefined6)((ulonglong)param_2[0x1b] >> 0x10);
          uStack_258 = (undefined2)uVar6;
          uStack_256 = (undefined4)((ulonglong)uVar6 >> 0x10);
          uStack_252 = (undefined2)((ulonglong)uVar6 >> 0x30);
          uStack_250 = (undefined2)uVar8;
          local_24e = (undefined4)((ulonglong)uVar8 >> 0x10);
          uStack_24a = (undefined2)((ulonglong)uVar8 >> 0x30);
          local_328 = param_2[0x33];
          uStack_320 = param_2[0x34];
          local_318 = param_2[0x35];
          uStack_310 = param_2[0x36];
          local_308 = param_2[0x37];
          uStack_300 = param_2[0x38];
          local_2f8 = param_2[0x39];
          uStack_2f0 = param_2[0x3a];
          uVar6 = param_2[0x1d];
          local_2e8._0_4_ = *(undefined4 *)(param_2 + 6);
          local_2e8._4_4_ = *(undefined4 *)((longlong)param_2 + 0x34);
          uStack_2e0 = *(undefined4 *)(param_2 + 7);
          uStack_2dc = *(undefined4 *)((longlong)param_2 + 0x3c);
          uStack_2d8 = *(undefined4 *)(param_2 + 8);
          uStack_2d4 = *(undefined4 *)((longlong)param_2 + 0x44);
          uStack_2d0._0_4_ = *(undefined4 *)(param_2 + 9);
          uStack_2d0._4_4_ = *(undefined4 *)((longlong)param_2 + 0x4c);
          uStack_2c8 = *(undefined4 *)(param_2 + 10);
          uStack_2c4 = *(undefined4 *)((longlong)param_2 + 0x54);
          uStack_2c0 = *(undefined4 *)(param_2 + 0xb);
          uStack_2bc = *(undefined4 *)((longlong)param_2 + 0x5c);
          uStack_2b8 = (undefined4)param_2[0xc];
          uStack_2b4 = (undefined4)((ulonglong)param_2[0xc] >> 0x20);
          FUN_140469a10(&local_e8,param_2 + 0x1e,0xa8);
          uVar1 = *(undefined2 *)(param_2 + 0x3b);
          uVar2 = *(undefined2 *)((longlong)param_2 + 0x1da);
          local_298 = param_2[0x10];
          uStack_290 = param_2[0x11];
          uStack_288 = *(undefined4 *)(param_2 + 0x12);
          uStack_284 = *(undefined4 *)((longlong)param_2 + 0x94);
          uStack_280 = (undefined2)*(undefined4 *)(param_2 + 0x13);
          local_27e = (undefined2)((uint)*(undefined4 *)(param_2 + 0x13) >> 0x10);
          uStack_27c = (undefined2)*(undefined4 *)((longlong)param_2 + 0x9c);
          uStack_27a = (undefined2)((uint)*(undefined4 *)((longlong)param_2 + 0x9c) >> 0x10);
          uStack_278 = (undefined2)*(undefined4 *)(param_2 + 0x14);
          uStack_276 = (undefined2)((uint)*(undefined4 *)(param_2 + 0x14) >> 0x10);
          uStack_274 = (undefined2)*(undefined4 *)((longlong)param_2 + 0xa4);
          uStack_272 = (undefined2)((uint)*(undefined4 *)((longlong)param_2 + 0xa4) >> 0x10);
          uStack_270 = (undefined2)*(undefined4 *)(param_2 + 0x15);
          local_26e = (undefined2)((uint)*(undefined4 *)(param_2 + 0x15) >> 0x10);
          uStack_26c = (undefined2)*(undefined4 *)((longlong)param_2 + 0xac);
          uStack_26a = (undefined2)((uint)*(undefined4 *)((longlong)param_2 + 0xac) >> 0x10);
          uStack_268 = (undefined2)*(undefined4 *)(param_2 + 0x16);
          uStack_266 = (undefined2)((uint)*(undefined4 *)(param_2 + 0x16) >> 0x10);
          uStack_264 = (undefined2)*(undefined4 *)((longlong)param_2 + 0xb4);
          uStack_262 = (undefined2)((uint)*(undefined4 *)((longlong)param_2 + 0xb4) >> 0x10);
          uStack_260 = (undefined2)*(undefined4 *)(param_2 + 0x17);
          local_25e = (undefined2)((uint)*(undefined4 *)(param_2 + 0x17) >> 0x10);
          uStack_25c = (undefined2)*(undefined4 *)((longlong)param_2 + 0xbc);
          uStack_25a = (undefined2)((uint)*(undefined4 *)((longlong)param_2 + 0xbc) >> 0x10);
          local_2a0 = param_2[0xf];
          local_2b0 = *(undefined4 *)(param_2 + 0xd);
          uStack_2ac = *(undefined4 *)((longlong)param_2 + 0x6c);
          uStack_2a8 = *(undefined4 *)(param_2 + 0xe);
          uStack_2a4 = *(undefined4 *)((longlong)param_2 + 0x74);
          lVar11 = FUN_140361f10(0,0x1b0);
          if (lVar11 == 0) {
            FUN_14046a644(8,0x1b0);
                    /* WARNING: Does not return */
            pcVar7 = (code *)invalidInstructionException();
            (*pcVar7)();
          }
          FUN_140469a10(lVar11,&local_2e8,0xb0);
          *(undefined8 *)(lVar11 + 0xb0) = uVar5;
          *(undefined8 *)(lVar11 + 0xb8) = uVar6;
          FUN_140469a10(lVar11 + 0xc0,&local_e8,0xa8);
          *(undefined4 *)(lVar11 + 0x168) = (undefined4)local_328;
          *(undefined4 *)(lVar11 + 0x16c) = local_328._4_4_;
          *(undefined4 *)(lVar11 + 0x170) = (undefined4)uStack_320;
          *(undefined4 *)(lVar11 + 0x174) = uStack_320._4_4_;
          *(undefined4 *)(lVar11 + 0x178) = (undefined4)local_318;
          *(undefined4 *)(lVar11 + 0x17c) = local_318._4_4_;
          *(undefined4 *)(lVar11 + 0x180) = (undefined4)uStack_310;
          *(undefined4 *)(lVar11 + 0x184) = uStack_310._4_4_;
          *(undefined4 *)(lVar11 + 0x188) = (undefined4)local_308;
          *(undefined4 *)(lVar11 + 0x18c) = local_308._4_4_;
          *(undefined4 *)(lVar11 + 400) = (undefined4)uStack_300;
          *(undefined4 *)(lVar11 + 0x194) = uStack_300._4_4_;
          *(undefined4 *)(lVar11 + 0x198) = (undefined4)local_2f8;
          *(undefined4 *)(lVar11 + 0x19c) = local_2f8._4_4_;
          *(undefined4 *)(lVar11 + 0x1a0) = (undefined4)uStack_2f0;
          *(undefined4 *)(lVar11 + 0x1a4) = uStack_2f0._4_4_;
          *(undefined2 *)(lVar11 + 0x1a8) = uVar1;
          *(undefined2 *)(lVar11 + 0x1aa) = uVar2;
          *(longlong *)(param_1 + 8) = lVar11;
          *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140554ed0;
          *param_1 = -1;
          FUN_140300b17(param_4);
          FUN_1400011d8(param_2[3],param_2[4],1,1);
          goto LAB_14033caa2;
        }
        FUN_14032d83b(&local_2e8,lVar11,local_1b0);
        if ((char)local_2e8 == -1) goto LAB_14033c8ee;
        local_22f = CONCAT13(local_2e8._4_1_,local_2e8._1_3_);
        uStack_22b = CONCAT13((undefined1)uStack_2e0,local_2e8._5_3_);
        uStack_227 = CONCAT13((undefined1)uStack_2dc,uStack_2e0._1_3_);
        uStack_223 = CONCAT13((undefined1)uStack_2d8,uStack_2dc._1_3_);
        local_21f = CONCAT13((undefined1)uStack_2d4,uStack_2d8._1_3_);
        uStack_21b = CONCAT13((undefined1)uStack_2d0,uStack_2d4._1_3_);
        uStack_217 = CONCAT13(uStack_2d0._4_1_,uStack_2d0._1_3_);
        uStack_213 = CONCAT13((undefined1)uStack_2c8,uStack_2d0._5_3_);
        local_20f = CONCAT13((undefined1)uStack_2c4,uStack_2c8._1_3_);
        uStack_20b = CONCAT13((undefined1)uStack_2c0,uStack_2c4._1_3_);
        uStack_207 = CONCAT13((undefined1)uStack_2bc,uStack_2c0._1_3_);
        uStack_203 = CONCAT13((undefined1)uStack_2b8,uStack_2bc._1_3_);
        uVar14 = uStack_2b8;
        uStack_1fc = uStack_2b4;
        uStack_1f8 = local_2b0;
        uStack_1f4 = uStack_2ac;
        local_230 = (char)local_2e8;
        local_2e8 = CONCAT44(local_2e8._4_4_,(undefined4)local_2e8);
LAB_14033ca80:
        *(undefined4 *)(param_1 + 0x30) = uVar14;
        *(undefined4 *)(param_1 + 0x34) = uStack_1fc;
        *(undefined4 *)(param_1 + 0x38) = uStack_1f8;
        *(undefined4 *)(param_1 + 0x3c) = uStack_1f4;
        *(undefined4 *)(param_1 + 0x21) = local_20f;
        *(undefined4 *)(param_1 + 0x25) = uStack_20b;
        *(undefined4 *)(param_1 + 0x29) = uStack_207;
        *(undefined4 *)(param_1 + 0x2d) = uStack_203;
        *(undefined4 *)(param_1 + 0x11) = local_21f;
        *(undefined4 *)(param_1 + 0x15) = uStack_21b;
        *(undefined4 *)(param_1 + 0x19) = uStack_217;
        *(undefined4 *)(param_1 + 0x1d) = uStack_213;
        *(undefined4 *)(param_1 + 1) = local_22f;
        *(undefined4 *)(param_1 + 5) = uStack_22b;
        *(undefined4 *)(param_1 + 9) = uStack_227;
        *(undefined4 *)(param_1 + 0xd) = uStack_223;
        *param_1 = local_230;
      }
      else {
        *param_1 = '\x0e';
      }
    }
  }
  FUN_140300b17(param_4);
  FUN_14033c64c(param_2);
LAB_14033caa2:
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


