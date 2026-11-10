// rea decompile_all
// name: FUN_1004ead60
// address: 0x1004ead60
// body: available
// range: 0x1004ead60-0x1004eade3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004ead60(long param_1,ulong param_2)

{
  Calendar CVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined *local_58;
  undefined *puStack_50;
  undefined *local_48;
  undefined *puStack_40;
  undefined *local_38;
  undefined *puStack_30;
  long local_28;
  
  local_58 = &DAT_100679c00;
  puStack_50 = &DAT_100679c18;
  local_48 = &DAT_100679c00;
  puStack_40 = &DAT_100679c18;
  local_38 = &DAT_100679c18;
  puStack_30 = &DAT_100679c18;
  CVar1 = Foundation::Calendar::typeMetadataAccessor();
  if (param_2 < 0x40) {
    local_28 = *(long *)(CVar1.unknown + -8) + 0x40;
    _swift_initStructMetadata(param_1,0x100,7,&local_58,param_1 + 0x10);
    CVar1.unknown = (undefined *)0x0;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x3f;
  }
  auVar3._8_8_ = uVar2;
  auVar3._0_8_ = CVar1.unknown;
  return auVar3;
}

