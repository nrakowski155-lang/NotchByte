// rea decompile_all
// name: FUN_1000d513c
// address: 0x1000d513c
// body: available
// range: 0x1000d513c-0x1000d51ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d513c(long param_1,ulong param_2)

{
  long lVar1;
  ObservationRegistrar OVar2;
  undefined *local_70;
  undefined *puStack_68;
  long local_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  undefined *local_40;
  long local_38;
  
  local_70 = &DAT_10061a130;
  puStack_68 = &DAT_10061a148;
  lVar1 = 0x13f;
  FUN_1000d51f0();
  if (param_2 < 0x40) {
    local_60 = *(long *)(lVar1 + -8) + 0x40;
    puStack_58 = &DAT_10061a148;
    local_50 = &DAT_10061a130;
    puStack_48 = &DAT_10061a148;
    local_40 = &DAT_10061a160;
    OVar2 = Observation::ObservationRegistrar::typeMetadataAccessor();
    if (param_2 < 0x40) {
      local_38 = *(long *)(OVar2.unknown + -8) + 0x40;
      _swift_updateClassMetadata2(param_1,0x100,8,&local_70,param_1 + 0x50);
    }
  }
  return;
}

