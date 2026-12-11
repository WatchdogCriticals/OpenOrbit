// FUN_14034ba6e @ 14034ba6e size=277

void FUN_14034ba6e(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong local_8;
  
  lVar1 = *param_1;
  local_8 = lVar1 + 0x70;
  FUN_1400163c0(param_2,"CryptoProvider",0xe,"cipher_suites",0xd,lVar1 + 0x10,FUN_14034bcec,
                "kx_groups",9,lVar1 + 0x28,FUN_14034bb83,"signature_verification_algorithms",0x21,
                lVar1 + 0x40,FUN_140329e9c,"secure_random",0xd,lVar1 + 0x60,&LAB_140022f31,
                "key_provider",0xc,&local_8,&LAB_1402b8177);
  return;
}


