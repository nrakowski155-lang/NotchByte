// rea decompile_all
// name: FUN_100577154
// address: 0x100577154
// body: available
// range: 0x100577154-0x1005771cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_100577154(undefined8 *param_1)

{
  void *pvVar1;
  undefined *puVar2;
  void *pvVar3;
  
  pvVar1 = _malloc(0x38);
  *param_1 = pvVar1;
  puVar2 = &DAT_10067fe30;
  _swift_getKeyPath();
  *(undefined **)((long)pvVar1 + 0x20) = puVar2;
  puVar2 = &DAT_10067fe58;
  _swift_getKeyPath();
  *(undefined **)((long)pvVar1 + 0x28) = puVar2;
  pvVar3 = pvVar1;
  Combine::Published::_modify_subscript();
  *(void **)((long)pvVar1 + 0x30) = pvVar3;
  return thunk_FUN_100577ca4;
}

