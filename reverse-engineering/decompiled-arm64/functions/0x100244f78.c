// rea decompile_all
// name: FUN_100244f78
// address: 0x100244f78
// body: available
// range: 0x100244f78-0x100244ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100244fd0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100244f78(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  
  FUN_100245084();
  thunk_FUN_10026ca0c(param_2 + 0x20,*(undefined8 *)(param_2 + 0x10));
  puVar1 = &DAT_100770158;
  FUN_1001be828(&DAT_100770158);
  puVar2 = puVar1;
  FUN_10023d974();
  CryptoKit::SymmetricKey::_init(param_1,puVar2,puVar1,puVar2);
  _swift_bridgeObjectRelease(param_3);
  _swift_release(param_2);
  return;
}

