// FUN_140459d48 @ 140459d48 size=94

undefined8 FUN_140459d48(LPCWSTR param_1,undefined8 param_2)

{
  char cVar1;
  DWORD DVar2;
  LPWSTR lpBuffer;
  undefined8 uVar3;
  
  DVar2 = GetEnvironmentVariableW(param_1,(LPWSTR)0x0,0);
  if (DVar2 != 0) {
    cVar1 = FUN_140458b22(param_2,DVar2);
    if (cVar1 != '\0') {
      lpBuffer = (LPWSTR)FUN_140458dd2(param_2);
      DVar2 = GetEnvironmentVariableW(param_1,lpBuffer,DVar2);
      uVar3 = FUN_140458c82(param_2,DVar2);
      return uVar3;
    }
  }
  return 0;
}


