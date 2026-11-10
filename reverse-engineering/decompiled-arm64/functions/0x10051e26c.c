// rea decompile_all
// name: FUN_10051e26c
// address: 0x10051e26c
// body: available
// range: 0x10051e26c-0x10051e32b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x00010051e2e8) */

undefined8 FUN_10051e26c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined1 auStack_60 [32];
  
  _objc_allocWithZone(&_OBJC_CLASS___NSMutableAttributedString);
  FUN_10008645c(param_2,param_3);
  _swift_bridgeObjectRetain(param_4);
  uVar1 = param_2;
  FUN_10051facc(param_2,param_3,param_4,0);
  FUN_1000863a4(param_2,param_3);
  _swift_beginAccess(param_1 + 0x10,auStack_60,1,0);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  return 0;
}

