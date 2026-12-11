// FUN_14003443a @ 14003443a size=181

void FUN_14003443a(longlong param_1,char *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
  ulonglong local_58 [2];
  longlong local_48;
  undefined8 local_40;
  
  local_58[0] = (ulonglong)((uint)(*(longlong *)(param_1 + 0x28) == 0) * 2);
  local_40 = 0;
  pcVar4 = param_2;
  local_48 = param_1;
  while( true ) {
    lVar1 = FUN_14002980d(local_58);
    if (lVar1 == 0) break;
    pcVar3 = pcVar4;
    uVar2 = FUN_140034013(lVar1);
    FUN_1400344ef(param_2,uVar2,pcVar3);
    FUN_140054c47(param_2,": ",
                  "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\serde_json-1.0.154\\src\\value\\ser.rs"
                 );
    FUN_140054c47(param_2,*(longlong *)(pcVar4 + 8),
                  *(longlong *)(pcVar4 + 0x10) + *(longlong *)(pcVar4 + 8));
    pcVar4 = "\r\n";
    FUN_140054c47(param_2,"\r\n","current header name");
  }
  return;
}


