// rea decompile_all
// name: thunk_FUN_100244ffc
// address: 0x100245458
// body: available
// range: 0x100245458-0x10024545b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010024505c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void thunk_FUN_100244ffc(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  lVar2 = *param_2;
  lVar1 = param_2[1];
  FUN_100245084(lVar2,lVar1);
  thunk_FUN_10026ca0c(lVar2 + 0x20,*(undefined8 *)(lVar2 + 0x10));
  puVar3 = &DAT_100770158;
  FUN_1001be828(&DAT_100770158);
  puVar4 = puVar3;
  FUN_10023d974();
  CryptoKit::SymmetricKey::_init(param_1,puVar4,puVar3,puVar4);
  _swift_bridgeObjectRelease(lVar1);
  _swift_release(lVar2);
  return;
}

