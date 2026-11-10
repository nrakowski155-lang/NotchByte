// rea decompile_all
// name: FUN_100110fc4
// address: 0x100110fc4
// body: available
// range: 0x100110fc4-0x1001110d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100111078 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100110fc4(__int64 *param_1,long param_2)

{
  undefined *puVar1;
  __int64 _Var2;
  long extraout_x8;
  long unaff_x21;
  long lVar3;
  
  puVar1 = &DAT_100767290;
  FUN_1000025c4();
  lVar3 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  FUN_100111834();
  Swift::Decoder::_container();
  if (unaff_x21 == 0) {
    _Var2 = Swift::KeyedDecodingContainer::_decode(puVar1,puVar1);
    (**(code **)(lVar3 + 8))
              (&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
    FUN_100009f08(param_2);
    *param_1 = _Var2;
  }
  else {
    FUN_100009f08(param_2);
  }
  return;
}

