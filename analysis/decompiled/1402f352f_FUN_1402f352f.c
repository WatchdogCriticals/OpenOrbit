// FUN_1402f352f @ 1402f352f size=569

void FUN_1402f352f(longlong *param_1,undefined8 param_2,longlong param_3,longlong *param_4)

{
  byte bVar1;
  undefined8 *puVar2;
  size_t _Size;
  int iVar3;
  byte *pbVar4;
  void *_Buf1;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  size_t sVar8;
  void *_Buf2;
  longlong lVar9;
  longlong lVar10;
  byte bVar11;
  longlong lVar12;
  undefined *puVar13;
  longlong local_70;
  ulonglong local_68;
  ulonglong local_60;
  undefined8 local_58;
  longlong local_50;
  longlong local_48;
  
  local_48 = 0;
  puVar2 = (undefined8 *)*param_4;
  lVar5 = param_4[1];
  bVar11 = *(byte *)((longlong)param_4 + 9);
  uVar7 = CONCAT71((int7)((ulonglong)param_2 >> 8),0x30);
  local_58 = param_2;
  local_50 = param_3;
  local_70 = FUN_1402f0a7e();
  if (local_70 == 0) {
LAB_1402f35c7:
    puVar13 = &DAT_14054dbea;
    lVar12 = 0xf;
  }
  else {
    local_60 = 0;
    _Buf2 = (void *)*puVar2;
    _Size = puVar2[1];
    local_68 = uVar7;
    pbVar4 = (byte *)FUN_1402f0b5b();
    if (uVar7 != 1 || pbVar4 == (byte *)0x0) goto LAB_1402f35c7;
    bVar1 = *pbVar4;
    lVar12 = 0x13;
    if (bVar1 < 2) {
      sVar8 = CONCAT71((int7)(uVar7 >> 8),0x30);
      _Buf1 = (void *)FUN_1402f0a7e(&local_70);
      if (_Buf1 == (void *)0x0) goto LAB_1402f35c7;
      puVar13 = &DAT_14054dbdc;
      lVar12 = 0xe;
      if ((sVar8 == _Size) && (iVar3 = memcmp(_Buf1,_Buf2,_Size), iVar3 == 0)) {
        if ((bVar1 & 1) == 0) {
          bVar11 = 2;
          lVar12 = 0x13;
          puVar13 = &DAT_14054dc2a;
          if ((char)lVar5 != '\x02') goto LAB_1402f3656;
        }
        else {
          lVar12 = 0x13;
          puVar13 = &DAT_14054dc2a;
          if ((char)lVar5 != '\0') {
LAB_1402f3656:
            lVar9 = CONCAT71((int7)((ulonglong)_Buf2 >> 8),4);
            lVar5 = FUN_1402f0a7e(&local_70);
            if (lVar5 == 0) {
              lVar12 = 0xf;
              puVar13 = &DAT_14054dbea;
            }
            else {
              puVar13 = &DAT_14054dbea;
              lVar10 = lVar9;
              if ((local_60 < local_68) && (*(char *)(local_70 + local_60) == -0x60)) {
                lVar10 = CONCAT71((int7)((ulonglong)lVar9 >> 8),0xa0);
                lVar12 = FUN_1402f0a7e(&local_70);
                if (lVar12 == 0) goto LAB_1402f35c7;
              }
              if (bVar11 == 2) {
                lVar6 = 0;
              }
              else {
                if (local_60 == local_68) {
                  puVar13 = &DAT_14054dc18;
                  lVar12 = 0x12;
                  goto LAB_1402f35cd;
                }
                if ((((bVar11 & 1) == 0) || (local_68 <= local_60)) ||
                   (*(char *)(local_70 + local_60) != -0x5f)) {
                  lVar10 = CONCAT71((int7)((ulonglong)lVar10 >> 8),0x81);
                  lVar6 = FUN_1402f30cb(&local_70);
                }
                else {
                  lVar6 = FUN_1402f30fa(&local_70);
                }
                if (lVar6 == 0) goto LAB_1402f35c7;
              }
              lVar12 = 0xf;
              if (local_60 == local_68) {
                if (local_48 == local_50) {
                  *param_1 = lVar5;
                  param_1[1] = lVar9;
                  param_1[2] = lVar6;
                  param_1[3] = lVar10;
                  return;
                }
                param_1[1] = (longlong)&DAT_14054dbea;
                param_1[2] = 0xf;
                goto LAB_1402f35d5;
              }
            }
          }
        }
      }
    }
    else {
      puVar13 = &DAT_14054dc2a;
    }
  }
LAB_1402f35cd:
  param_1[1] = (longlong)puVar13;
  param_1[2] = lVar12;
LAB_1402f35d5:
  *param_1 = 0;
  return;
}


