// rea decompile_all
// name: FUN_10013f0c4
// address: 0x10013f0c4
// body: available
// range: 0x10013f0c4-0x10013f113 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10013f110 to 0x10013ccec FUN_10013ccec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10013f0c4(void)

{
  undefined8 *puVar1;
  URL UVar2;
  ulong uVar3;
  long unaff_x20;
  
  UVar2 = Foundation::URL::typeMetadataAccessor();
  uVar3 = (ulong)*(byte *)(*(long *)(UVar2.unknown + -8) + 0x50);
  uVar3 = uVar3 + 0x130 & (uVar3 ^ 0xffffffffffffffff);
  puVar1 = (undefined8 *)
           (unaff_x20 +
           (*(long *)(*(long *)(UVar2.unknown + -8) + 0x40) + uVar3 + 7 & 0xfffffffffffffff8));
  FUN_10013ccec(*(undefined8 *)(unaff_x20 + 0x10),unaff_x20 + 0x18,
                *(undefined8 *)(unaff_x20 + 0x128),unaff_x20 + uVar3,*puVar1,puVar1[1]);
  return;
}

