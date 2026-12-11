// FUN_1400a616b @ 1400a616b size=482

bool FUN_1400a616b(longlong param_1,longlong param_2)

{
  void *_Buf2;
  size_t sVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  char cVar7;
  size_t sVar8;
  size_t sVar9;
  bool bVar10;
  void *local_e0;
  size_t local_d8;
  char local_d0;
  void *local_c8;
  size_t local_c0;
  char local_b8;
  void *local_b0;
  size_t local_a8;
  char local_a0;
  void *local_98;
  size_t local_90;
  char local_88;
  ulonglong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  ulonglong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  cVar3 = *(char *)(param_1 + 0x31);
  sVar8 = 0;
  if (*(char *)(param_1 + 0x30) != '\0') {
    cVar3 = '\0';
  }
  cVar7 = *(char *)(param_2 + 0x31);
  if (*(char *)(param_2 + 0x30) != '\0') {
    cVar7 = '\0';
  }
  if ((cVar3 == '\0') || (cVar7 == '\0')) {
    pvVar5 = (void *)FUN_14004c6cb(param_1);
    sVar9 = sVar8;
    pvVar6 = (void *)FUN_14004c6cb(param_2);
    if ((sVar8 == sVar9) && (iVar4 = memcmp(pvVar5,pvVar6,sVar8), iVar4 == 0)) {
      local_58 = param_1 + 0x30;
      local_78 = param_2 + 0x30;
      local_50 = *(longlong *)(param_1 + 0x18);
      local_60 = *(ulonglong *)(param_1 + 0x10) ^ 0x8000000000000000;
      if (-1 < (longlong)*(ulonglong *)(param_1 + 0x10)) {
        local_60 = 1;
      }
      local_48 = *(longlong *)(param_1 + 0x20) * 0x20 + local_50;
      local_80 = *(ulonglong *)(param_2 + 0x10) ^ 0x8000000000000000;
      if (-1 < (longlong)*(ulonglong *)(param_2 + 0x10)) {
        local_80 = 1;
      }
      local_70 = *(longlong *)(param_2 + 0x18);
      local_68 = *(longlong *)(param_2 + 0x20) * 0x20 + local_70;
      do {
        FUN_14004c518(&local_b0,&local_60);
        cVar7 = local_88;
        sVar9 = local_90;
        pvVar6 = local_98;
        cVar3 = local_a0;
        sVar8 = local_a8;
        pvVar5 = local_b0;
        if (local_a0 == '\x02') {
          FUN_14004c518(&local_e0,&local_80);
          bVar10 = local_d0 == '\x02';
          goto LAB_1400a61da;
        }
        FUN_14004c518(&local_e0,&local_80);
        cVar2 = local_b8;
        sVar1 = local_c0;
        _Buf2 = local_c8;
      } while ((((local_d0 != '\x02') && (cVar3 == local_d0)) && (sVar8 == local_d8)) &&
              (((iVar4 = memcmp(pvVar5,local_e0,sVar8), iVar4 == 0 && (cVar7 == cVar2)) &&
               ((sVar9 == sVar1 && (iVar4 = memcmp(pvVar6,_Buf2,sVar9), iVar4 == 0))))));
    }
    bVar10 = false;
  }
  else {
    bVar10 = cVar3 == cVar7;
  }
LAB_1400a61da:
  return bVar10;
}


