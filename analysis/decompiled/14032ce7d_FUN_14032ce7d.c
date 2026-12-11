// FUN_14032ce7d @ 14032ce7d size=175

void FUN_14032ce7d(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong local_8;
  
  lVar1 = *(longlong *)*param_1;
  local_8 = lVar1 + 0x28;
  FUN_140016170(param_2,"CertifiedKey",0xc,"cert",4,lVar1 + 0x10,FUN_14032d09c,"key",3,lVar1 + 0x40,
                &LAB_14032d07f,"ocsp",4,&local_8,FUN_14032cf2c);
  return;
}


