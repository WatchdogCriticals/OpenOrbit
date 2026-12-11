// FUN_140336b8d @ 140336b8d size=406

void FUN_140336b8d(undefined2 *param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,byte param_6)

{
  void *_Buf2;
  size_t _Size;
  int iVar1;
  longlong lVar2;
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined2 local_48;
  
  if (param_5 == 0) {
    local_e8 = 0xffffffffffffffff;
  }
  else {
    FUN_1403de402(&local_e8,*(undefined8 *)(param_5 + 8),*(undefined8 *)(param_5 + 0x10));
  }
  if (*(longlong *)(param_2 + 0x2d8) != -1) {
    FUN_1400011d8(*(longlong *)(param_2 + 0x2d8),*(undefined8 *)(param_2 + 0x2e0),1,1);
  }
  *(undefined8 *)(param_2 + 0x2e8) = local_d8;
  *(undefined4 *)(param_2 + 0x2d8) = (undefined4)local_e8;
  *(undefined4 *)(param_2 + 0x2dc) = local_e8._4_4_;
  *(undefined4 *)(param_2 + 0x2e0) = uStack_e0;
  *(undefined4 *)(param_2 + 0x2e4) = uStack_dc;
  lVar2 = *(longlong *)(param_2 + 0x2d8);
  if ((param_6 & lVar2 != -1) == 0) {
    if ((param_4 == 0 || *(char *)(param_2 + 0x33d) == '\0') || lVar2 != -1) {
LAB_140336cce:
      *(undefined1 *)param_1 = 0xff;
    }
    else {
      local_48 = 4;
      local_e8 = 0x8000000000000000;
      uStack_e0 = 0x210001;
      FUN_1403007d8(param_2,&local_e8,*(char *)(param_2 + 0x49) == '\x02');
      *(undefined1 *)(param_2 + 0x339) = 1;
      *(undefined1 *)param_1 = 0x12;
    }
  }
  else {
    if (param_4 != 0) {
      _Buf2 = *(void **)(param_2 + 0x2e0);
      _Size = *(size_t *)(param_2 + 0x2e8);
      lVar2 = 0;
      do {
        if (*(size_t *)(param_3 + 0x10 + lVar2) == _Size) {
          iVar1 = memcmp(*(void **)(param_3 + 8 + lVar2),_Buf2,_Size);
          if (iVar1 == 0) goto LAB_140336cce;
        }
        lVar2 = lVar2 + 0x18;
      } while (param_4 * 0x18 != lVar2);
    }
    local_48 = 4;
    local_e8 = 0x8000000000000000;
    uStack_e0 = 0xd0001;
    FUN_1403007d8(param_2,&local_e8,*(char *)(param_2 + 0x49) == '\x02');
    *(undefined1 *)(param_2 + 0x339) = 1;
    *param_1 = 0x3509;
  }
  return;
}


