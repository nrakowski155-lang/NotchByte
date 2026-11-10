// rea decompile_all
// name: FUN_10057ef7c
// address: 0x10057ef7c
// body: available
// range: 0x10057ef7c-0x10057f027 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_10057ef7c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  Dictionary<undefined,undefined> DVar3;
  ID unaff_x20;
  undefined1 auVar4 [16];
  
  param_1[1] = unaff_x20;
  _objc_msgSend(unaff_x20,"typingAttributes");
  uVar1 = 0;
  FUN_100527cbc();
  param_1[2] = uVar1;
  puVar2 = &DAT_10077fd08;
  FUN_100002a04(&DAT_10077fd08,FUN_100527cbc,&TargetProtocolConformanceDescriptor_10067c8d4);
  param_1[3] = puVar2;
  DVar3 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
  *param_1 = DVar3.unknown;
  auVar4._8_8_ = param_1;
  auVar4._0_8_ = FUN_10057f028;
  return auVar4;
}

