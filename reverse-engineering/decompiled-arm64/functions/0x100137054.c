// rea decompile_all
// name: FUN_100137054
// address: 0x100137054
// body: available
// range: 0x100137054-0x1001370f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100137054(long param_1,ulong param_2)

{
  long lVar1;
  undefined *local_78;
  undefined *puStack_70;
  undefined *local_68;
  undefined *puStack_60;
  undefined *local_58;
  undefined *puStack_50;
  undefined *local_48;
  undefined *puStack_40;
  undefined *local_38;
  long local_30;
  undefined *puStack_28;
  
  local_78 = &DAT_10061fda8;
  puStack_70 = &DAT_10061fda8;
  local_68 = &DAT_10061fdc0;
  puStack_60 = &DAT_10061fdc0;
  local_58 = &DAT_10061fdd8;
  puStack_50 = &DAT_10061fdd8;
  local_48 = &DAT_10061fdc0;
  puStack_40 = &DAT_10061fdf0;
  local_38 = &DAT_10061fdf0;
  lVar1 = 0x13f;
  FUN_10002a910();
  if (param_2 < 0x40) {
    local_30 = *(long *)(lVar1 + -8) + 0x40;
    puStack_28 = &DAT_10061fe08;
    _swift_initStructMetadata(param_1,0x100,0xb,&local_78,param_1 + 0x10);
  }
  return;
}

