// rea decompile_all
// name: FUN_10048b7c4
// address: 0x10048b7c4
// body: available
// range: 0x10048b7c4-0x10048b81f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048b7c4(ulong param_1,long *param_2)

{
  long lVar1;
  undefined8 local_40;
  undefined8 uStack_38;
  long *local_30;
  long **pplStack_28;
  
  if ((param_1 & 1) != 0) {
    lVar1 = *param_2;
    pplStack_28 = &local_30;
    local_30 = param_2;
    _swift_retain(param_2);
    uStack_38 = *(undefined8 *)(lVar1 + 0x70);
    local_40 = *(undefined8 *)(lVar1 + 0x78);
    FUN_1004850c8(&pplStack_28,1,&uStack_38,&local_40);
    _swift_release(local_30);
  }
  return;
}

