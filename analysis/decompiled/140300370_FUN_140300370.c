// FUN_140300370 @ 140300370 size=219

undefined1 *
FUN_140300370(undefined1 *param_1,longlong param_2,undefined4 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,longlong param_7,ulonglong param_8)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 local_54 [12];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  FUN_14030045b(local_54,param_3,param_2 + 0x230);
  lVar3 = param_8 - 0x10;
  if (0xf < param_8) {
    puVar1 = (undefined4 *)(param_7 + lVar3);
    local_48 = *puVar1;
    uStack_44 = puVar1[1];
    uStack_40 = puVar1[2];
    uStack_3c = puVar1[3];
    lVar2 = *(longlong *)(param_2 + 0x210);
    if (DAT_1405c99b8 == 0) {
      FUN_14047b1b6();
    }
    lVar2 = FUN_1402f57cb(*(undefined8 *)(lVar2 + 0x10),param_2,local_54,param_5,param_6,&local_48,
                          param_7,lVar3,0);
    if (lVar2 != 0) {
      *(longlong *)(param_1 + 8) = param_7;
      *(longlong *)(param_1 + 0x10) = lVar3;
      *param_1 = 0xff;
      return param_1;
    }
  }
  *param_1 = 6;
  *(undefined8 *)(param_1 + 8) = 0;
  return param_1;
}


