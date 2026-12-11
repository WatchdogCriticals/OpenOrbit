// FUN_140076a56 @ 140076a56 size=399

void FUN_140076a56(undefined8 *param_1,int *param_2,undefined8 param_3,ulonglong param_4,
                  undefined8 param_5,undefined8 param_6)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined6 uVar3;
  char cVar4;
  undefined1 uVar5;
  undefined2 local_1f0;
  undefined2 uStack_1ee;
  undefined4 uStack_1ec;
  undefined2 uStack_1e8;
  undefined6 uStack_1e6;
  undefined2 uStack_1e0;
  undefined2 uStack_1de;
  undefined4 uStack_1dc;
  undefined8 uStack_1d8;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined8 local_118;
  undefined1 local_110;
  byte local_10f;
  undefined1 local_10e [214];
  
  if (*param_2 == -1) {
    local_110 = (undefined1)param_2[2];
    param_4 = (ulonglong)*(byte *)((longlong)param_2 + 9);
    local_118 = 0xffffffffffffffff;
  }
  else {
    FUN_140469a10(&local_118,param_2,0xe0);
    FUN_14002dca9(&local_1f0,param_3,param_4);
    uVar3 = uStack_1e6;
    if (CONCAT22(uStack_1ee,local_1f0) == 1) {
      FUN_140076be5(param_2);
      local_118 = 0xffffffffffffffff;
      local_110 = 4;
    }
    else {
      lVar1 = CONCAT62(uStack_1e6,uStack_1e8);
      param_4 = CONCAT44(uStack_1dc,CONCAT22(uStack_1de,uStack_1e0));
      uVar2 = CONCAT44(uStack_1cc,local_1d0);
      FUN_14003037b(&local_1f0,param_5,param_6);
      if ((char)local_1d0 == '\x02') {
        uVar5 = 5;
        if (lVar1 != 0) {
          (**(code **)(lVar1 + 0x20))(uVar2,param_4,uStack_1d8);
        }
      }
      else {
        uStack_1ee = (undefined2)uVar3;
        uStack_1ec = (undefined4)((uint6)uVar3 >> 0x10);
        uStack_1e6 = (undefined6)(param_4 >> 0x10);
        uStack_1e0 = (undefined2)uStack_1d8;
        uStack_1de = (undefined2)((ulonglong)uStack_1d8 >> 0x10);
        uStack_1dc = (undefined4)((ulonglong)uStack_1d8 >> 0x20);
        cVar4 = FUN_140030bb8(&local_118);
        uVar5 = 6;
        if (cVar4 != '\x02') {
          param_4 = (ulonglong)local_10f;
          FUN_140469a10(&local_1f0,local_10e,0xd6);
          goto LAB_140076b8c;
        }
      }
      FUN_140076be5(&local_118);
      local_118 = 0xffffffffffffffff;
      local_110 = uVar5;
    }
  }
LAB_140076b8c:
  *param_1 = local_118;
  *(undefined1 *)(param_1 + 1) = local_110;
  *(char *)((longlong)param_1 + 9) = (char)param_4;
  FUN_140469a10((longlong)param_1 + 10,&local_1f0,0xd6);
  return;
}


