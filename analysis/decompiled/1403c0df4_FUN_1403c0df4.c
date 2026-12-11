// FUN_1403c0df4 @ 1403c0df4 size=150

void FUN_1403c0df4(undefined8 *param_1,undefined8 param_2)

{
  longlong local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  FUN_1403bd437(&local_30,param_2,0);
  if (local_30 == 0) {
    param_1[1] = local_28;
    *param_1 = 0xffffffffffffffff;
  }
  else {
    FUN_14035447a(&local_30);
    FUN_1400df438(param_1,
                  "// Copyright 2019-2024 Tauri Programme within The Commons Conservancy\n// SPDX-License-Identifier: Apache-2.0\n// SPDX-License-Identifier: MIT\n\n/**\n * @typedef {{callback: string, error: string, data: *}} IsolationPayload - a valid isolation payload\n */\n\n;(function () {\n  /**\n   * @type {string}\n   */\n  const pattern = window.__TAURI_INTERNALS__.__TAURI_PATTERN__.pattern\n\n  /**\n   * @type {string}\n   */\n  const isolationOrigin = __TEMPLATE_isolation_origin__\n\n  /**\n   * @type {{queue: object[], ready: boolean, frame: HTMLElement | null}}\n   */\n  const isolation = Object.create(null)\n  isolation.queue = []\n  isolation.ready = false\n  isolation.frame = null\n\n  /**\n   * Detects if a message event is a valid isolation message.\n   *\n   * @param {MessageEvent<object>} event - a message event that is expected to be an isolation message\n   * @return {boolean} - if the event was a valid isolation message\n   */\n  function isIsolationMessage(event) {\n    if (\n      typeof event.data === \'object\'\n      && typeof event.data.payload === \'object\'\n    ) {\n      const keys = Object.keys(event.data.payload || {})\n      return (\n        keys.length > 0\n        && keys.every(\n          (key) => key === \'contentType\' || key === \'nonce\' || key === \'payload\'\n        )\n      )\n    }\n    return false\n  }\n\n  /**\n   * Detects if data is able to transform into an isolation payload.\n   *\n   * @param {object} data - object that is expected to contain at least a callback and error identifier\n   * @return {boolean} - if the data is able to transform into an isolation payload\n   */\n  function isIsolationPayload(data) {\n    return (\n      typeof data === \'object\'\n      && \'callback\' in data\n      && \'error\' in data\n      && !isIsolationMessage(data)\n    )\n  }\n\n  /**\n   * Sends a properly formatted message to the isolation frame.\n   *\n   * @param {IsolationPayload} data - data that has been validated to be an isolation payload\n   */\n  function sendIsolationMessage(data) {\n    // set the frame dom element if it\'s not been set before\n    if (!isolatio..." /* TRUNCATED STRING LITERAL */
                  ,0x16c8,"__TEMPLATE_isolation_origin__",0x1d,local_28,local_20);
    FUN_1400011d8(local_30,local_28,1,1);
  }
  return;
}


