// FUN_140023103 @ 140023103 size=125

uint FUN_140023103(PUCHAR param_1,ulonglong param_2)

{
  BOOLEAN BVar1;
  uint uVar2;
  ulonglong uVar3;
  
  while( true ) {
    uVar3 = 0xffffffff;
    if (param_2 < 0xffffffff) {
      uVar3 = param_2;
    }
    uVar2 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,param_1,(ULONG)uVar3,2);
    if ((0xbfffffff < uVar2) && (BVar1 = SystemFunction036(param_1,(ULONG)uVar3), BVar1 == '\0'))
    break;
    param_1 = param_1 + uVar3;
    param_2 = param_2 - uVar3;
    if (param_2 == 0) {
      return 0;
    }
  }
  return uVar2 & 0x7fffffff;
}


