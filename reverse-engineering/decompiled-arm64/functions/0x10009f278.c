// rea decompile_all
// name: FUN_10009f278
// address: 0x10009f278
// body: available
// range: 0x10009f278-0x10009f2db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10009f2d8 to 0x10009e15c FUN_10009e15c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10009f278(undefined8 param_1,undefined8 param_2)

{
  Calendar CVar1;
  ulong uVar2;
  long unaff_x20;
  
  CVar1 = Foundation::Calendar::typeMetadataAccessor();
  uVar2 = (ulong)*(byte *)(*(long *)(CVar1.unknown + -8) + 0x50);
  uVar2 = uVar2 + 0x50 & (uVar2 ^ 0xffffffffffffffff);
  FUN_10009e15c(param_1,*(undefined8 *)
                         (unaff_x20 +
                         (*(long *)(*(long *)(CVar1.unknown + -8) + 0x40) + uVar2 + 7 &
                         0xfffffffffffffff8)),param_2,unaff_x20 + 0x10,unaff_x20 + uVar2);
  return;
}

