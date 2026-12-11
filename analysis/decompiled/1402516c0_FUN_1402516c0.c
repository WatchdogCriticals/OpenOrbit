// FUN_1402516c0 @ 1402516c0 size=1613

void FUN_1402516c0(undefined8 *param_1,char *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  char cVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 *unaff_RSI;
  undefined8 *******pppppppuVar11;
  undefined8 uVar12;
  undefined8 *******pppppppuVar13;
  bool bVar14;
  bool bVar15;
  undefined1 local_5c9;
  undefined8 *local_5c8;
  undefined1 *local_5c0;
  undefined8 local_5b8;
  undefined8 local_5b0;
  undefined1 *local_5a8;
  undefined8 local_5a0 [36];
  undefined8 *******local_480;
  undefined1 *local_478;
  undefined1 local_470 [264];
  byte *local_368;
  byte *local_360;
  byte *local_358;
  longlong lStack_350;
  undefined8 *******local_260;
  undefined1 *local_258;
  undefined1 local_250 [264];
  undefined1 local_148 [264];
  
  if (*param_2 == '\x14') {
    lVar3 = *(longlong *)(param_2 + 0x18);
    if (lVar3 == 0) {
      local_5a8 = (undefined1 *)FUN_140487eb4(0,&PTR_DAT_1404f0388,&DAT_1405669e0);
    }
    else {
      lVar4 = *(longlong *)(param_2 + 0x10);
      FUN_1402558ee(&local_5b0,lVar4);
      local_478 = local_5a8;
      pppppppuVar11 = local_5b0;
      if (local_5b0 != (undefined8 *******)0xfffffffffffffffd) {
        FUN_140469a10(local_148,local_5a0,0x108);
        FUN_140469a10(&local_368,local_148,0x108);
        FUN_140469a10(local_470,&local_368,0x108);
        local_480 = pppppppuVar11;
        if (lVar3 == 1) {
          puVar8 = (undefined1 *)FUN_140487eb4(1,&PTR_DAT_1404f0388,&DAT_1405669e0);
        }
        else {
          FUN_1402547aa(&local_5b0,lVar4 + 0x20);
          puVar8 = local_5a8;
          if (local_5b0 != (undefined8 *******)0xfffffffffffffffe) {
            FUN_140469a10(param_1 + 3,&local_480,0x118);
            *param_1 = local_5b0;
            param_1[1] = local_5a8;
            param_1[2] = local_5a0[0];
            FUN_140469a10(&local_5b0,param_1,0x130);
            if (lVar3 == 2) {
              return;
            }
            local_480 = (undefined8 *******)0x2;
            uVar7 = FUN_140487eb4((lVar3 + 0x7fffffffffffffeU & 0x7ffffffffffffff) + 2,&local_480,
                                  &DAT_14053fe38);
            param_1[1] = uVar7;
            *param_1 = 0xfffffffffffffffe;
            FUN_140250143(&local_5b0);
            return;
          }
        }
        param_1[1] = puVar8;
        *param_1 = 0xfffffffffffffffe;
        if (pppppppuVar11 == (undefined8 *******)0xfffffffffffffffe ||
            (longlong)pppppppuVar11 < -0x7fffffffffffffee) {
          return;
        }
        pppppppuVar11 = &local_480;
        goto LAB_140251b8f;
      }
    }
    param_1[1] = local_5a8;
  }
  else {
    if (*param_2 == '\x15') {
      pbVar9 = *(byte **)(param_2 + 0x10);
      pbVar10 = pbVar9 + *(longlong *)(param_2 + 0x18) * 0x40;
      local_358 = (byte *)0x0;
      lStack_350 = 0;
      local_260 = (undefined8 *******)0xfffffffffffffffd;
      local_360 = pbVar10;
      if (*(longlong *)(param_2 + 0x18) == 0) {
        pppppppuVar11 = (undefined8 *******)0xfffffffffffffffe;
      }
      else {
        pppppppuVar11 = (undefined8 *******)0xfffffffffffffffe;
        pppppppuVar13 = (undefined8 *******)0xfffffffffffffffd;
        local_5c8 = param_1;
        do {
          pbVar1 = pbVar9 + 0x40;
          pbVar2 = pbVar9 + 0x20;
          lStack_350 = lStack_350 + 1;
          local_368 = pbVar1;
          local_358 = pbVar2;
          switch(*pbVar9) {
          case 1:
            bVar14 = pbVar9[1] == 1;
            bVar15 = pbVar9[1] == 0;
            break;
          default:
            local_5a8 = (undefined1 *)FUN_1404738f1(pbVar9,&local_5c9,&DAT_1404f0c28);
            local_5b0 = (undefined8 *******)CONCAT71(local_5b0._1_7_,1);
            goto LAB_1402517e9;
          case 4:
            bVar14 = *(longlong *)(pbVar9 + 8) == 1;
            bVar15 = *(longlong *)(pbVar9 + 8) == 0;
            break;
          case 0xc:
            uVar7 = *(undefined8 *)(pbVar9 + 0x10);
            uVar12 = *(undefined8 *)(pbVar9 + 0x18);
            goto LAB_1402517e1;
          case 0xd:
            uVar7 = *(undefined8 *)(pbVar9 + 8);
            uVar12 = *(undefined8 *)(pbVar9 + 0x10);
LAB_1402517e1:
            FUN_140258de5(&local_5b0,uVar7,uVar12);
            goto LAB_1402517e9;
          case 0xe:
            uVar7 = *(undefined8 *)(pbVar9 + 0x10);
            uVar12 = *(undefined8 *)(pbVar9 + 0x18);
            goto LAB_1402517a7;
          case 0xf:
            uVar7 = *(undefined8 *)(pbVar9 + 8);
            uVar12 = *(undefined8 *)(pbVar9 + 0x10);
LAB_1402517a7:
            FUN_140258e0d(&local_5b0,uVar7,uVar12);
            goto LAB_1402517e9;
          }
          cVar6 = '\x02' - bVar14;
          if (bVar15) {
            cVar6 = '\0';
          }
          local_5b0 = (undefined8 *******)((ulonglong)CONCAT61(local_5b0._2_6_,cVar6) << 8);
LAB_1402517e9:
          if ((char)local_5b0 == '\x01') {
            puVar8 = local_5a8;
LAB_140251a11:
            local_5c8[1] = puVar8;
            *local_5c8 = 0xfffffffffffffffe;
LAB_140251b32:
            unaff_RSI = local_5c0;
            goto LAB_140251b37;
          }
          pbVar9 = pbVar1;
          if (local_5b0._1_1_ == '\0') {
            if (pppppppuVar13 != (undefined8 *******)0xfffffffffffffffd) {
              local_480 = (undefined8 *******)0x1404ef9d1;
              local_478 = (undefined1 *)0x4;
              local_5b0 = &local_480;
              local_5a8 = &LAB_1402fc805;
              puVar8 = (undefined1 *)FUN_14047d4e4(&DAT_140567f73);
              goto LAB_140251a11;
            }
            local_358 = (byte *)0x0;
            FUN_1402558ee(&local_5b0,pbVar2);
            puVar8 = local_5a8;
            pppppppuVar13 = local_5b0;
            if (local_5b0 != (undefined8 *******)0xfffffffffffffffd) {
              FUN_140469a10(&local_480,local_5a0,0x108);
              local_260 = pppppppuVar13;
              local_258 = puVar8;
              FUN_140469a10(local_250,&local_480,0x108);
              goto LAB_1402518dc;
            }
            local_5c8[1] = local_5a8;
            *local_5c8 = 0xfffffffffffffffe;
            pppppppuVar13 = (undefined8 *******)0xfffffffffffffffd;
            goto LAB_140251b32;
          }
          if (local_5b0._1_1_ == '\x01') {
            if (pppppppuVar11 != (undefined8 *******)0xfffffffffffffffe) {
              local_480 = (undefined8 *******)0x1404ed327;
              local_478 = (undefined1 *)0x4;
              local_5b0 = &local_480;
              local_5a8 = &LAB_1402fc805;
              uVar7 = FUN_14047d4e4(&DAT_140567f73);
              local_5c8[1] = uVar7;
              *local_5c8 = 0xfffffffffffffffe;
              unaff_RSI = local_5c0;
              goto LAB_140251b3d;
            }
            FUN_14025476f(&local_5b0,&local_368);
            if (local_5b0 == (undefined8 *******)0xfffffffffffffffe) {
              local_5c8[1] = local_5a8;
              *local_5c8 = 0xfffffffffffffffe;
              goto LAB_140251b62;
            }
            local_5c0 = local_5a8;
            local_5b8 = local_5a0[0];
            pbVar10 = local_360;
            pppppppuVar11 = local_5b0;
            pbVar9 = local_368;
          }
          else {
            local_358 = (byte *)0x0;
          }
LAB_1402518dc:
          puVar5 = local_5c8;
        } while (pbVar9 != pbVar10);
        if (pppppppuVar13 != (undefined8 *******)0xfffffffffffffffd) {
          pppppppuVar13 = (undefined8 *******)0xffffffffffffffff;
          if (pppppppuVar11 != (undefined8 *******)0xfffffffffffffffe) {
            pppppppuVar13 = pppppppuVar11;
          }
          FUN_140469a10(local_5c8 + 3,&local_260,0x118);
          *puVar5 = pppppppuVar13;
          puVar5[1] = local_5c0;
          puVar5[2] = local_5b8;
          return;
        }
        unaff_RSI = local_5c0;
        param_1 = local_5c8;
      }
      local_5b0 = &local_480;
      local_480 = (undefined8 *******)0x1404ef9d1;
      local_478 = (undefined1 *)0x4;
      local_5a8 = &LAB_1402fc805;
      uVar7 = FUN_14047d4e4(&DAT_140567f20);
      param_1[1] = uVar7;
      *param_1 = 0xfffffffffffffffe;
      pppppppuVar13 = (undefined8 *******)0xfffffffffffffffd;
LAB_140251b37:
      if (pppppppuVar11 != (undefined8 *******)0xfffffffffffffffe) {
LAB_140251b3d:
        if (pppppppuVar11 != (undefined8 *******)0xffffffffffffffff) {
          FUN_1400011d8(pppppppuVar11,unaff_RSI,1,1);
          pppppppuVar13 = local_260;
        }
      }
LAB_140251b62:
      if (pppppppuVar13 == (undefined8 *******)0xfffffffffffffffd) {
        return;
      }
      if (pppppppuVar13 == (undefined8 *******)0xfffffffffffffffe ||
          (longlong)pppppppuVar13 < -0x7fffffffffffffee) {
        return;
      }
      pppppppuVar11 = &local_260;
LAB_140251b8f:
      FUN_1402502bc(pppppppuVar11);
      return;
    }
    uVar7 = FUN_1404738f1(param_2,&local_5c9,&DAT_1404f0a68);
    param_1[1] = uVar7;
  }
  *param_1 = 0xfffffffffffffffe;
  return;
}


