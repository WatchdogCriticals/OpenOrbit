// FUN_140315787 @ 140315787 size=314

void FUN_140315787(undefined8 *param_1,undefined8 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  byte local_48;
  undefined1 local_47;
  undefined1 uStack_46;
  byte bStack_45;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined2 uStack_3a;
  undefined6 uStack_38;
  undefined2 local_32;
  
  FUN_140318e48(&local_48);
  uVar3 = uStack_44;
  if (local_48 == 0xff) {
    uVar1 = CONCAT11(bStack_45,uStack_46);
    FUN_140312e1b(&local_48,param_2);
    if (local_48 == 0xff) {
      uVar2 = CONCAT22(uStack_42,uStack_44);
      FUN_140312e1b(&local_48,param_2);
      if ((ulonglong)local_48 == 0xff) {
        uVar7 = (ulonglong)CONCAT22(uStack_42,uStack_44);
        lVar5 = FUN_140312e79();
        if (lVar5 != 0) {
          *param_1 = 0xffffffffffffffff;
          param_1[1] = lVar5;
          param_1[2] = uVar7;
          *(undefined2 *)(param_1 + 3) = uVar1;
          *(undefined2 *)((longlong)param_1 + 0x1a) = uVar3;
          *(undefined4 *)((longlong)param_1 + 0x1c) = uVar2;
          return;
        }
        uVar4 = 0xb;
        uVar6 = 0;
      }
      else {
        uVar7 = CONCAT26(uStack_3a,uStack_40);
        uVar6 = CONCAT26(local_32,uStack_38);
        uVar4 = CONCAT44(CONCAT22(uStack_42,uStack_44),
                         (uint)bStack_45 << 0x18 | (uint)CONCAT11(uStack_46,local_47) << 8) |
                (ulonglong)local_48;
      }
      param_1[1] = uVar4;
      param_1[2] = uVar7;
      param_1[3] = uVar6;
    }
    else {
      *(byte *)((longlong)param_1 + 0xb) = bStack_45;
      *(ushort *)((longlong)param_1 + 9) = CONCAT11(uStack_46,local_47);
      param_1[2] = CONCAT26(uStack_3a,uStack_40);
      param_1[3] = CONCAT26(local_32,uStack_38);
      *(byte *)(param_1 + 1) = local_48;
      *(uint *)((longlong)param_1 + 0xc) = CONCAT22(uStack_42,uStack_44);
    }
  }
  else {
    *(ulonglong *)((longlong)param_1 + 0xe) = CONCAT62(uStack_40,uStack_42);
    *(ulonglong *)((longlong)param_1 + 0x16) = CONCAT62(uStack_38,uStack_3a);
    *(undefined2 *)((longlong)param_1 + 0x1e) = local_32;
    *(byte *)(param_1 + 1) = local_48;
    *(undefined1 *)((longlong)param_1 + 9) = local_47;
    *(uint *)((longlong)param_1 + 10) = CONCAT22(uStack_44,CONCAT11(bStack_45,uStack_46));
  }
  *param_1 = 0xfffffffffffffffe;
  return;
}


