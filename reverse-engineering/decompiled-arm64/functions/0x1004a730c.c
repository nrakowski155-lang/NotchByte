// rea decompile_all
// name: FUN_1004a730c
// address: 0x1004a730c
// body: available
// range: 0x1004a730c-0x1004a7463 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1004a730c(ID param_1,ID param_2,class_t *param_3,undefined8 param_4,undefined8 param_5,
                  long param_6,class_t *param_7)

{
  ID IVar1;
  class_t *pcVar2;
  void *aBlock;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  long local_70;
  class_t *local_68;
  objc_super local_60;
  
  _objc_msgSend(param_1,"setAllowsImplicitAnimation:",1);
  _objc_msgSend(param_1,"setDuration:",0x3fd0000000000000);
  IVar1 = _objc_msgSend((ID)&_OBJC_CLASS___CAMediaTimingFunction,"functionWithName:",
                        *(undefined8 *)PTR__kCAMediaTimingFunctionEaseInEaseOut_1006ff158);
  _objc_msgSend(param_1,"setTimingFunction:",IVar1);
  pcVar2 = param_3;
  FUN_1004a6e50(param_3,1);
  aBlock = (void *)0x0;
  if (param_6 != 0) {
    local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_88 = 0x42000000;
    local_80 = FUN_1001ac5c0;
    puStack_78 = &DAT_10073e298;
    local_70 = param_6;
    local_68 = param_7;
    aBlock = __Block_copy(&local_90);
    pcVar2 = local_68;
    _swift_retain(param_7);
    _swift_release();
  }
  FUN_1004a7814();
  local_60.receiver = param_2;
  local_60.super_class = pcVar2;
  _objc_msgSendSuper2(&local_60,
                      "transitionFromViewController:toViewController:options:completionHandler:",
                      param_4,param_3,param_5,aBlock);
  __Block_release(aBlock);
  return;
}

