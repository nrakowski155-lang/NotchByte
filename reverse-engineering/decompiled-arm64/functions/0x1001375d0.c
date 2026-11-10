// rea decompile_all
// name: FUN_1001375d0
// address: 0x1001375d0
// body: available
// range: 0x1001375d0-0x10013762f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10013762c to 0x100134de4 FUN_100134de4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001375d0(void)

{
  long lVar1;
  URL UVar2;
  ulong uVar3;
  long unaff_x20;
  
  lVar1 = 0;
  FUN_10013626c();
  uVar3 = (ulong)*(byte *)(*(long *)(lVar1 + -8) + 0x50);
  uVar3 = uVar3 + 0x10 & (uVar3 ^ 0xffffffffffffffff);
  lVar1 = *(long *)(*(long *)(lVar1 + -8) + 0x40);
  UVar2 = Foundation::URL::typeMetadataAccessor();
  FUN_100134de4(unaff_x20 + uVar3,
                unaff_x20 +
                (uVar3 + lVar1 + (ulong)*(byte *)(*(long *)(UVar2.unknown + -8) + 0x50) &
                ((ulong)*(byte *)(*(long *)(UVar2.unknown + -8) + 0x50) ^ 0xffffffffffffffff)));
  return;
}

