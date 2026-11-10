// rea decompile_all
// name: FUN_10014f960
// address: 0x10014f960
// body: available
// range: 0x10014f960-0x10014f9f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10014f960(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  
  puVar1 = &DAT_1007694f0;
  FUN_100002a04(&DAT_1007694f0,FUN_10014eb74,&TargetProtocolConformanceDescriptor_100620de8);
  *(undefined **)(param_1 + 8) = puVar1;
  puVar1 = &DAT_1007694f8;
  FUN_100002a04(&DAT_1007694f8,FUN_10014eb74,&TargetProtocolConformanceDescriptor_100620dc0);
  *(undefined **)(param_1 + 0x10) = puVar1;
  puVar1 = &DAT_100769500;
  FUN_100002a04(&DAT_100769500,FUN_10014eb74,&TargetProtocolConformanceDescriptor_100620e10);
  *(undefined **)(param_1 + 0x18) = puVar1;
  puVar2 = &DAT_1007685e0;
  FUN_100002a04(&DAT_1007685e0,FUN_10014eb74,&TargetProtocolConformanceDescriptor_100620e94);
  *(undefined8 **)(param_1 + 0x20) = puVar2;
  return;
}

