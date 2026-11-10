// rea decompile_all
// name: FUN_1004b31fc
// address: 0x1004b31fc
// body: available
// range: 0x1004b31fc-0x1004b3267 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1004b31fc(Date param_1)

{
  NSDate *pNVar1;
  undefined8 uVar2;
  undefined8 unaff_x20;
  undefined1 auVar3 [16];
  
  *(undefined8 *)(param_1.unknown + 8) = unaff_x20;
  pNVar1 = Foundation::Date::_bridgeToObjectiveC(param_1);
  uVar2 = 0xd00000000000001d;
  FUN_1004b2f2c(0xd00000000000001d,0x80000001005c3bc0,pNVar1);
  *(undefined8 *)param_1.unknown = uVar2;
  auVar3._8_8_ = param_1.unknown;
  auVar3._0_8_ = FUN_1004b3268;
  return auVar3;
}

