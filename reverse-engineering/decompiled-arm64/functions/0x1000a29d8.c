// rea decompile_all
// name: FUN_1000a29d8
// address: 0x1000a29d8
// body: available
// range: 0x1000a29d8-0x1000a2b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000a29d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  ID param_5,undefined1 param_6,undefined8 param_7,undefined8 param_8)

{
  ID IVar1;
  undefined *puVar2;
  void *aBlock;
  undefined8 uVar3;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  code *local_80;
  undefined *local_78;
  
  uVar3 = param_1;
  IVar1 = _objc_msgSend(param_5,"windowNumber");
  _objc_msgSend(param_5,"backingScaleFactor");
  puVar2 = &DAT_10070ae20;
  _swift_allocObject(&DAT_10070ae20,0x60,7);
  *(ID *)(puVar2 + 0x10) = IVar1;
  *(undefined8 *)(puVar2 + 0x18) = param_1;
  *(undefined8 *)(puVar2 + 0x20) = param_2;
  *(undefined8 *)(puVar2 + 0x28) = param_3;
  *(undefined8 *)(puVar2 + 0x30) = param_4;
  *(undefined8 *)(puVar2 + 0x38) = uVar3;
  puVar2[0x40] = param_6;
  *(ID *)(puVar2 + 0x48) = param_5;
  *(undefined8 *)(puVar2 + 0x50) = param_7;
  *(undefined8 *)(puVar2 + 0x58) = param_8;
  local_80 = FUN_1000a39fc;
  local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_98 = 0x42000000;
  local_90 = thunk_FUN_1000a3204;
  puStack_88 = &DAT_10070ae38;
  local_78 = puVar2;
  aBlock = __Block_copy(&local_a0);
  puVar2 = local_78;
  FUN_100009df4(param_7,param_8);
  _swift_release(puVar2);
  SCShareableContent::getCurrentProcessShareableContentWithCompletionHandler_
            ((ID)&_OBJC_CLASS___SCShareableContent,
             "getCurrentProcessShareableContentWithCompletionHandler:",aBlock);
  __Block_release(aBlock);
  return;
}

