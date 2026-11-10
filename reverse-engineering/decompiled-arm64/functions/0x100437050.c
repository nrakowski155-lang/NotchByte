// rea decompile_all
// name: thunk_FUN_100437054
// address: 0x100437050
// body: available
// range: 0x100437050-0x100437053 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 thunk_FUN_100437054(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uStack_38;
  
  uVar1 = 0;
  FUN_1004314d0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  uStack_38 = uVar1;
  FUN_100455ed4(*param_1,*(undefined1 *)(param_1 + 1),(*(byte *)(param_1 + 7) ^ 0xff) & 1,&uStack_38
                ,param_1);
  uVar1 = uStack_38;
  FUN_100266cbc(param_1);
  return uVar1;
}

