// rea decompile_all
// name: FUN_100168888
// address: 0x100168888
// body: available
// range: 0x100168888-0x1001688eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100168888(undefined8 param_1,byte *param_2)

{
  ToggleStyleConfiguration_conflict TVar1;
  code *pcVar2;
  long unaff_x20;
  undefined1 auStack_40 [32];
  
  pcVar2 = (code *)auStack_40;
  TVar1 = SwiftUI::ToggleStyleConfiguration::typeMetadataAccessor();
  SwiftUI::ToggleStyleConfiguration::modify_isOn
            ((ToggleStyleConfiguration *)
             (unaff_x20 +
             ((ulong)*(byte *)(*(long *)(TVar1.unknown + -8) + 0x50) + 0x10 &
             ((ulong)*(byte *)(*(long *)(TVar1.unknown + -8) + 0x50) ^ 0xffffffffffffffff))),
             SUB81(auStack_40,0));
  *param_2 = (*param_2 ^ 0xff) & 1;
  (*pcVar2)(auStack_40,0);
  return;
}

