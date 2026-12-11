// FUN_1403c0b76 @ 1403c0b76 size=372

void FUN_1403c0b76(undefined8 *param_1)

{
  code *pcVar1;
  longlong lVar2;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  undefined2 local_40;
  longlong **local_38;
  longlong *local_30;
  longlong local_28;
  longlong local_20;
  
  local_50 = FUN_140361f10(0,0x80);
  if (local_50 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_30 = &local_58;
  local_58 = 0x80;
  local_48 = 0;
  FUN_14004d488(local_30,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_40 = 0x100;
  local_38 = &local_30;
  FUN_140082939(&local_40,"pattern",7,"brownfield",10);
  if (((local_40 & 1) == 0) && (local_40._1_1_ != '\0')) {
    FUN_14004d488(*local_38,"}","false");
  }
  lVar2 = local_50;
  if ((local_58 == -1) || (FUN_140353aac(&local_28), lVar2 = local_20, local_28 == 0)) {
    param_1[1] = lVar2;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  FUN_14035447a(&local_58);
  lVar2 = local_50;
  FUN_1400df438(param_1,
                "// Copyright 2019-2024 Tauri Programme within The Commons Conservancy\n// SPDX-License-Identifier: Apache-2.0\n// SPDX-License-Identifier: MIT\n\n;(function () {\n  function __tauriDeepFreeze(object) {\n    const props = Object.getOwnPropertyNames(object)\n\n    for (const prop of props) {\n      if (typeof object[prop] === \'object\') {\n        __tauriDeepFreeze(object[prop])\n      }\n    }\n\n    return Object.freeze(object)\n  }\n\n  Object.defineProperty(window.__TAURI_INTERNALS__, \'__TAURI_PATTERN__\', {\n    value: __tauriDeepFreeze(__TEMPLATE_pattern__)\n  })\n})()\n"
                ,0x22e,"__TEMPLATE_pattern__",0x14,local_50,local_48);
  FUN_1400011d8(local_58,lVar2,1,1);
  return;
}


