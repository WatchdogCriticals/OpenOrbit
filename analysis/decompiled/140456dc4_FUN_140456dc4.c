// FUN_140456dc4 @ 140456dc4 size=116

void FUN_140456dc4(uint param_1,char param_2,undefined8 param_3)

{
  undefined *puVar1;
  
  if (param_2 != '\0') {
    FUN_140458bb6(param_3,
                  L"Software\\Microsoft\\EdgeUpdate\\Clients\\{56EB18F8-B008-4CBD-B6D2-8C97FE7E9062}"
                 );
    return;
  }
  if (param_1 < 5) {
    puVar1 = (&PTR_u__F3017226_FE2A_4295_8BDF_00C3A9A_1405b6998)[param_1];
    FUN_140458b22(param_3,0x50);
    FUN_140458be8(param_3,L"Software\\Microsoft\\EdgeUpdate\\ClientState\\",0x2a);
    FUN_140458cdc(param_3,puVar1,0x26);
    return;
  }
  return;
}


