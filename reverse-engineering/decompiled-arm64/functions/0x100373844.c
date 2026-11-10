// rea decompile_all
// name: FUN_100373844
// address: 0x100373844
// body: available
// range: 0x100373844-0x1003738bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100373844(code *param_1,ulong param_2)

{
  byte bVar1;
  undefined *puVar2;
  long unaff_x21;
  code *local_28;
  
  (*param_1)();
  if (((unaff_x21 == 0) && ((param_2 & 1) != 0)) &&
     (local_28 = param_1,
     bVar1 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0),
     (bVar1 & 1) != 0)) {
    puVar2 = &DAT_100774520;
    FUN_1001be828(&DAT_100774520);
    _swift_willThrowTypedImpl
              (&local_28,puVar2,
               PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0);
  }
  return;
}

