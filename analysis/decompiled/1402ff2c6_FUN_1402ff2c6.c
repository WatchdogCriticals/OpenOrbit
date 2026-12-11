// FUN_1402ff2c6 @ 1402ff2c6 size=393

undefined2 *
FUN_1402ff2c6(undefined2 *param_1,ulonglong param_2,longlong *param_3,ulonglong param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined2 uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  byte bVar10;
  int local_60;
  undefined1 local_5c;
  undefined4 local_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  uint local_40;
  
  uVar5 = param_3[1];
  if (uVar5 < 0x10) {
    *(undefined1 *)param_1 = 6;
  }
  else {
    uVar7 = (uint)(param_4 >> 0x18);
    uVar6 = (uint)(param_4 >> 8);
    uStack_54 = (uint)(byte)(param_4 >> 0x38) | ((uint)(param_4 >> 0x20) & 0xff0000) >> 8 |
                uVar7 & 0xff0000 | uVar6 & 0xff000000;
    uStack_50 = uVar7 & 0xff | uVar6 & 0xff00 | (uint)(((param_4 & 0xff00) << 0x28) >> 0x20) |
                (uint)((param_4 << 0x38) >> 0x20);
    lVar9 = *param_3;
    local_58 = 0;
    lVar8 = 0;
    do {
      *(byte *)((longlong)&local_58 + lVar8) =
           *(byte *)((longlong)&local_58 + lVar8) ^ *(byte *)(param_2 + 0x220 + lVar8);
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0xc);
    local_40 = uStack_50;
    local_48 = CONCAT44(uStack_54,local_58);
    puVar2 = (undefined4 *)(lVar9 + -0x10 + uVar5);
    local_58 = *puVar2;
    uStack_54 = puVar2[1];
    uStack_50 = puVar2[2];
    uStack_4c = puVar2[3];
    local_60 = ((uint)uVar5 & 0xff00) * 0x10000 + 0x30317;
    local_5c = (undefined1)uVar5;
    lVar8 = *(longlong *)(param_2 + 0x210);
    if (DAT_1405c99b8 == 0) {
      FUN_14047b1b6();
    }
    lVar9 = FUN_1402f57cb(*(undefined8 *)(lVar8 + 0x10),param_2,&local_48,&local_60,5,&local_58,
                          lVar9,uVar5 - 0x10,0);
    if (lVar9 == 0) {
      *(undefined1 *)param_1 = 6;
      *(undefined8 *)(param_1 + 4) = 0;
    }
    else {
      if (uVar5 <= param_2) {
        param_2 = param_3[1];
      }
      if (param_2 < 0x4002) {
        do {
          if (param_2 == 0) {
            *param_1 = 0x1809;
            return param_1;
          }
          cVar3 = *(char *)(*param_3 + -1 + param_2);
          param_2 = param_2 - 1;
        } while (cVar3 == '\0');
        bVar1 = cVar3 - 0x14;
        bVar10 = 5;
        if ((bVar1 < 5) && (bVar10 = bVar1, bVar1 == 0)) {
          *param_1 = 0x1709;
        }
        else {
          uVar4 = *(undefined2 *)((longlong)param_3 + 0x14);
          *(longlong *)(param_1 + 4) = *param_3;
          *(ulonglong *)(param_1 + 8) = param_2;
          *(byte *)(param_1 + 0xc) = bVar10;
          *(char *)((longlong)param_1 + 0x19) = cVar3;
          param_1[0xd] = 5;
          param_1[0xe] = uVar4;
          *(undefined1 *)param_1 = 0xff;
        }
      }
      else {
        *(undefined1 *)param_1 = 0x11;
      }
    }
  }
  return param_1;
}


